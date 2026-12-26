class Extended_PreStart_EventHandlers {
    class ADDON {
        init = QUOTE(call COMPILE_FILE(XEH_preStart));
    };
};

class Extended_PreInit_EventHandlers {
    class ADDON {
        init = QUOTE(call COMPILE_FILE(XEH_preInit));
    };
};
class Extended_PostInit_EventHandlers {
    class ADDON {
        init = QUOTE(call COMPILE_FILE(XEH_postInit));
    };
};

class Extended_Init_EventHandlers {
    class shto_vn_m101_pallet_base {
        class ADDON {
            init = QUOTE(call FUNC(initPallet));
        };
    };
    class shto_vn_m101_container_base {
        class ADDON {
            init = QUOTE(call FUNC(initContainer));
        };
    };
};

class Extended_DisplayLoad_EventHandlers {
    class RscDisplayMission {
        ADDON = QUOTE(call COMPILE_FILE(XEH_missionDisplayLoad));
    };
};
