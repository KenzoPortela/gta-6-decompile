#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/physics/physics_140165640.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1401945d0.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/script/script_140447ca0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed5b0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/control/control_1406fd570.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140947c80.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/control/control_140c1de80.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/peds/peds_140e80f50.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/scene/scene_140ec8750.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/control/control_1410354f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4270.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134940.h"
#include "americas/src/sub_story/game/scene/scene_141196f10.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/scene/scene_141859c20.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/network/network_14191d480.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/text/text_141beb230.h"
#include "americas/src/sub_story/game/system/system_141cf3980.h"
#include "americas/src/sub_story/game/audio/audio_141e75b80.h"
#include "americas/src/sub_story/game/audio/audio_141e75c30.h"
#include "americas/src/sub_story/game/audio/audio_141f72d00.h"
#include "americas/src/sub_story/game/audio/audio_1420b33d0.h"
#include "americas/src/sub_story/game/scene/scene_1420b3450.h"
#include "americas/src/sub_story/game/scene/scene_1420b3cb0.h"
#include "americas/src/sub_story/game/scene/scene_1420b3df0.h"
#include "americas/src/sub_story/game/stats/stats_1420b3f60.h"
#include "americas/src/sub_story/game/audio/audio_142447240.h"
#include "americas/src/sub_story/game/scene/scene_142450f30.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_14304d080.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/scene/scene_1439c3c00.h"
#include "americas/src/sub_story/game/scene/scene_14411ed30.h"
#include "americas/src/sub_story/game/scene/scene_14411f090.h"
#include "americas/src/sub_story/game/scene/scene_14411f0a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f0f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f170.h"
#include "americas/src/sub_story/game/scene/scene_14411f1a0.h"
#include "americas/src/sub_story/game/scene/scene_14411f1b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f2c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f320.h"
#include "americas/src/sub_story/game/scene/scene_14411f330.h"
#include "americas/src/sub_story/game/scene/scene_14411f770.h"
#include "americas/src/sub_story/game/scene/scene_14411fb70.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/scene/scene_14412e650.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9d10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff6600.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14572ef80.h"
#include "americas/src/sub_story/game/stats/stats_1457d4460.h"
#include "americas/src/sub_story/game/network/network_14587bfd0.h"
#include "americas/src/sub_story/game/network/network_14589e7e0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/stats/stats_145b96d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfaa80.h"
#include "americas/src/sub_story/game/task/ai_145c537a0.h"
#include "americas/src/sub_story/game/animation/animation_145ceef70.h"
#include "americas/src/sub_story/game/network/network_145ded7b0.h"
#include "americas/src/sub_story/game/network/network_145ded880.h"

int16_t sub_144131270(void *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;

    if (a2 >= *(uint16_u *)&g_149e8d7c8) {
        v1 = a2;
    } else {
        v1 = a3;
        v2 = ((char *)(a1)) + v1;
        *(uint8_t *)(((char *)(v2)) + 740) = 1;
        *(uint8_t *)(((char *)(v2)) + 744) = a4;
    }
    return v1;
}

int32_t sub_1441312a0(int32_t a1)
{
    if (a1 < -99825948) {
        if (a1 > -1274431332) {
            if (a1 > -760010873) {
                if (__builtin_expect(!!(a1 < -529362000), 0)) {
                    if (a1 < -687001340) {
                        if (a1 == -760010872) {
                            return 16;
                        }
                        if (a1 != -694540036) {
                            return 0xffffffff;
                        }
                        return 12;
                    }
                    if (a1 == -687001340 || a1 == -644731082) {
                        return 16;
                    }
                    if (__builtin_expect(!!(a1 == -589385255), 0)) {
                        return 12;
                    }
                    return 0xffffffff;
                }
                if (__builtin_expect(!!(a1 > -230541490), 0)) {
                    if (a1 == -230541489) {
                        return 9;
                    }
                    if (a1 == -204117356 || a1 == -166893524) {
                        return 16;
                    }
                    return 0xffffffff;
                }
                if (a1 == -529362000) {
                    return 8;
                }
                if (a1 == -510179816) {
                    return 16;
                }
                if (a1 == -502590681) {
                    return 17;
                }
                return 0xffffffff;
            }
            if (a1 < -1001126800) {
                if (a1 < -1160644493) {
                    if (a1 == -1274431331) {
                        return 17;
                    }
                    if (a1 == -1247777537) {
                        return 16;
                    }
                    return 0xffffffff;
                }
                if (a1 == -1160644493) {
                    return 0;
                }
                if (a1 == -1121780632 || a1 == -1079607029) {
                    return 16;
                }
                return 0xffffffff;
            }
            if (a1 <= -888828378) {
                if (a1 == -1001126800) {
                    return 12;
                }
                if (a1 == -978451197) {
                    return 3;
                }
                if (a1 == -932999975) {
                    return 16;
                }
                return 0xffffffff;
            }
            if (a1 == -888828377) {
                return 12;
            }
            if (a1 == -776131327) {
                return 4;
            }
            if (a1 == -769972748) {
                return 16;
            }
            return 0xffffffff;
        }
        if (a1 > -1718995658) {
            if (a1 >= -1351644736) {
                if (a1 > -1322236453) {
                    if (a1 == -1322236452) {
                        return 19;
                    }
                    if (__builtin_expect(!!(a1 == -1320200422), 0)) {
                        return 12;
                    }
                    if (__builtin_expect(!!(a1 == -1285899645), 1)) {
                        return 16;
                    }
                    return 0xffffffff;
                }
                if (a1 == -1351644736) {
                    return 1;
                }
                if (a1 == -1345440909 || a1 == -1328610877) {
                    return 3;
                }
                return 0xffffffff;
            }
            if (a1 < -1533297341) {
                if (a1 == -1718995657) {
                    return 16;
                }
                if (a1 == -1643137105) {
                    return 7;
                }
                return 0xffffffff;
            }
            if (a1 == -1533297341) {
                return 12;
            }
            if (a1 == -1521672858) {
                return 10;
            }
            if (a1 != -1483791894) {
                return 0xffffffff;
            }
            return 11;
        }
        if (a1 >= -1957357363) {
            if (a1 > -1773984230) {
                if (a1 == -1773984229 || a1 == -1744360125 || a1 == -1737905556) {
                    return 12;
                }
                return 0xffffffff;
            }
            if (a1 == -1957357363) {
                return 16;
            }
            if (a1 == -1927554666) {
                return 20;
            }
            if (a1 == -1901816094) {
                return 12;
            }
            return 0xffffffff;
        }
        if (a1 < -2040296964) {
            if (a1 == -2127307239) {
                return 7;
            }
            if (a1 == -2116888386) {
                return 16;
            }
            return 0xffffffff;
        }
        if (a1 == -2040296964) {
            return 12;
        }
        if (a1 == -2013149337) {
            return 0;
        }
        if (a1 == -1979642473) {
            return 12;
        }
        return 0xffffffff;
    }
    if (a1 >= 911114022) {
        if (a1 < 1388995076) {
            if (a1 < 1053014839) {
                if (a1 < 916153681) {
                    if (a1 != 911114022) {
                        if (a1 == 914679792) {
                            return 12;
                        }
                        return 0xffffffff;
                    }
                } else {
                    if (a1 == 916153681) {
                        return 12;
                    }
                    if (a1 != 978115465) {
                        if (a1 == 985100597) {
                            return 12;
                        }
                        return 0xffffffff;
                    }
                }
                return 5;
            }
            if (a1 > 1213239300) {
                if (a1 == 1213239301) {
                    return 16;
                }
                if (a1 == 1247285734) {
                    return 12;
                }
                if (a1 == 1335352971) {
                    return 20;
                }
                return 0xffffffff;
            }
            if (a1 == 1053014839) {
                return 0;
            }
            if (a1 == 1061060065) {
                return 16;
            }
            if (a1 == 1105581729) {
                return 8;
            }
            return 0xffffffff;
        }
        if (a1 > 1753370169) {
            if (a1 > 1977945186) {
                if (a1 == 1977945187) {
                    return 16;
                }
                if (a1 == 2055681129) {
                    return 20;
                }
                if (a1 != 2123544980) {
                    return 0xffffffff;
                }
                return 0;
            }
            if (a1 == 1753370170) {
                return 12;
            }
            if (a1 == 1762955652) {
                return 20;
            }
            if (a1 == 1957030063) {
                return 16;
            }
            return 0xffffffff;
        }
        if (a1 > 1716472833) {
            if (a1 == 1716472834) {
                return 16;
            }
            if (a1 == 1720084572) {
                return 7;
            }
            if (a1 == 1747753876) {
                return 12;
            }
            return 0xffffffff;
        }
        if (a1 == 1388995076) {
            return 0;
        }
        if (a1 == 1594195302) {
            return 20;
        }
        if (a1 == 1594456065) {
            return 2;
        }
        return 0xffffffff;
    }
    if (a1 > 434253482) {
        if (a1 < 725592405) {
            if (a1 < 537934897) {
                if (a1 == 434253483) {
                    return 12;
                }
                if (a1 != 474742913) {
                    return 0xffffffff;
                }
                return 18;
            }
            if (a1 == 537934897) {
                return 16;
            }
            if (a1 == 560661042) {
                return 20;
            }
            if (a1 == 695881403) {
                return 12;
            }
            return 0xffffffff;
        }
        if (a1 <= 862184824) {
            if (__builtin_expect(!!(a1 == 725592405), 1)) {
                return 9;
            }
            if (a1 == 857010754) {
                return 2;
            }
            if (a1 == 858912215) {
                return 12;
            }
            return 0xffffffff;
        }
        if (a1 == 862184825) {
            return 14;
        }
        if (a1 == 872440230) {
            return 3;
        }
        if (a1 != 885341815) {
            return 0xffffffff;
        }
        return 21;
    }
    if (a1 < 43374840) {
        if (a1 < -63145418) {
            if (a1 == -99825948) {
                return 10;
            }
            if (a1 != -77464651) {
                return 0xffffffff;
            }
            return 15;
        }
        if (a1 == -63145418) {
            return 16;
        }
        if (a1 == 1576291) {
            return 14;
        }
        if (a1 == 32874048) {
            return 13;
        }
        return 0xffffffff;
    }
    if (a1 > 86943993) {
        if (a1 == 86943994) {
            return 13;
        }
        if (a1 == 144346144) {
            return 12;
        }
        if (a1 == 238950426) {
            return 3;
        }
        return 0xffffffff;
    }
    if (a1 == 43374840) {
        return 18;
    }
    if (a1 == 73822072) {
        return 16;
    }
    if (a1 == 86508855) {
        return 12;
    }
    return 0xffffffff;
}

int32_t sub_144131900(int32_t a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (a1 > -77464652) {
        if (__builtin_expect(!!(a1 > 885341814), 0)) {
            if (a1 < 1343588259) {
                if (a1 > 1079470074) {
                    if (a1 == 1079470075) {
                        return 6;
                    }
                    if (a1 == 1105581729) {
                        return 8;
                    }
                    if (a1 == 1335352971) {
                        return 9;
                    }
                    return 0xffffffff;
                }
                if (__builtin_expect(!!(a1 == 885341815), 1)) {
                    return 21;
                }
                if (a1 == 911114022) {
                    return 9;
                }
                if (a1 == 1053014839) {
                    return a2 ^ 1;
                }
                return 0xffffffff;
            }
            if (a1 < 1720084572) {
                if (a1 == 1343588259) {
                    return 6;
                }
                if (a1 == 1388995076) {
                    return 0;
                }
                if (a1 == 1594195302) {
                    return 20;
                }
                return 0xffffffff;
            }
            if (a1 > 2055681128) {
                if (a1 == 2055681129) {
                    return 20;
                }
                if (a1 != 2123544980) {
                    return 0xffffffff;
                }
                return a2 ^ 1;
            }
            if (a1 == 1720084572) {
                return 7;
            }
            if (a1 == 1762955652) {
                return 20;
            }
            return 0xffffffff;
        }
        if (a1 < 560661042) {
            if (a1 > 86943993) {
                if (a1 == 86943994) {
                    v1 = 14;
                    v2 = a2;
                    return v1 - v2;
                }
                if (a1 == 238950426) {
                    return 3;
                }
                if (a1 == 288426415) {
                    return 6;
                }
                return 0xffffffff;
            }
            if (a1 == -77464651) {
                return 15;
            }
            if (a1 == 43374840) {
                return 18;
            }
            if (a1 == 73822072) {
                return 16;
            }
            return 0xffffffff;
        }
        if (a1 < 857010754) {
            if (a1 == 560661042) {
                return 20;
            }
            if (a1 == 583773412) {
                return 6;
            }
            if (a1 != 725592405) {
                return 0xffffffff;
            }
            return 9;
        }
        if (__builtin_expect(!!(a1 <= 862184824), 0)) {
            if (a1 == 857010754) {
                return 9;
            }
            if (a1 == 858912215) {
                return 12;
            }
            return 0xffffffff;
        }
        if (a1 == 862184825) {
            return 14;
        }
        if (a1 != 872440230) {
            return 0xffffffff;
        }
        return 3;
    }
    if (a1 > -1285899646) {
        if (a1 < -776131327) {
            if (a1 > -1109466317) {
                if (a1 == -1109466316) {
                    return 6;
                }
                if (__builtin_expect(!!(a1 == -978451197), 1)) {
                    v1 = 4;
                    v2 = a2;
                    return v1 - v2;
                }
                if (a1 == -888828377) {
                    return 12;
                }
                return 0xffffffff;
            }
            if (a1 == -1285899645) {
                return (uint32_t)a2 ^ 0x11;
            }
            if (a1 == -1274431331) {
                v1 = 18;
                v2 = a2;
                return v1 - v2;
            }
            if (a1 == -1160644493) {
                return 0;
            }
            return 0xffffffff;
        }
        if (a1 < -529362000) {
            if (a1 == -776131327) {
                return 5;
            }
            if (a1 == -687001340) {
                return (uint32_t)a2 ^ 0x11;
            }
            if (a1 != -589385255) {
                return 0xffffffff;
            }
            return (uint32_t)a2 ^ 0xd;
        }
        if (a1 > -204117357) {
            if (a1 == -204117356) {
                return 16;
            }
            if (a1 != -99825948) {
                return 0xffffffff;
            }
            return 10;
        }
        if (a1 == -529362000) {
            return 8;
        }
        if (a1 == -230541489) {
            return 9;
        }
        return 0xffffffff;
    }
    if (a1 < -1521672858) {
        if (a1 > -1927554667) {
            if (a1 == -1927554666) {
                return 20;
            }
            if (a1 == -1643137105) {
                return 7;
            }
            if (a1 == -1533297341) {
                return (uint32_t)a2 ^ 0xd;
            }
            return 0xffffffff;
        }
        if (a1 == -2127307239) {
            return 7;
        }
        if (a1 == -2116888386) {
            return 16;
        }
        if (a1 == -2013149337) {
            return 0;
        }
        return 0xffffffff;
    }
    if (a1 < -1345440909) {
        if (a1 == -1521672858) {
            return 10;
        }
        if (a1 == -1483791894) {
            return 11;
        }
        if (__builtin_expect(!!(a1 != -1351644736), 0)) {
            return 0xffffffff;
        }
        return 2;
    }
    if (a1 <= -1322236453) {
        if (a1 == -1345440909) {
            v1 = 4;
            v2 = a2;
            return v1 - v2;
        }
        if (a1 == -1328610877) {
            return 3;
        }
        return 0xffffffff;
    }
    if (a1 == -1322236452) {
        return 19;
    }
    if (a1 != -1320200422) {
        return 0xffffffff;
    }
    return 12;
}

int32_t sub_144131d10(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 < 188685892), 1)) {
        if (__builtin_expect(!!(a1 < -1468084279), 0)) {
            if (a1 == -2074919087) {
                return 8;
            }
            if (a1 != -1538681432) {
                return 0xffffffff;
            }
            return 7;
        }
        if (a1 == -1468084279) {
            return 3;
        }
        if (__builtin_expect(!!(a1 != -674841891), 1)) {
            if (__builtin_expect(!!(a1 != -552661349), 0)) {
                return 0xffffffff;
            }
            return 9;
        }
        v1 = 10;
    } else {
        if (a1 > 1613305284) {
            if (__builtin_expect(!!(a1 == 1613305285), 0)) {
                return 5;
            }
            if (a1 == 1678747304) {
                return 2;
            }
            if (__builtin_expect(!!(a1 != 2044190614), 0)) {
                return 0xffffffff;
            }
            return 6;
        }
        if (a1 == 188685892) {
            return 1;
        }
        if (a1 != 1137363611) {
            if (a1 != 1267137964) {
                return 0xffffffff;
            }
            return 4;
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_144131dd0(uint16_t a1, uint32_t a2)
{
    return ((uint32_t)a1 >> (a2 & 0x1f)) & 1;
}

void sub_144131de0(uint32_t a1)
{
    struct s_144131de0_32 *v1;
    struct s_144131de0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t v5;
    uint8_t local_20[24];

    if (__builtin_expect(!!((uint8_t)sub_144e72530(a1) == 0), 1)) {
        return;
    }
    v1 = (struct s_144131de0_32 *)sub_144dd30b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144131de0_33 *)v1->f0x2a8_64;
    if (v2 == NULL) {
        v3 = 5;
    } else {
        v3 = v2->f0x10_8;
    }
    v4 = sub_140115aa0(sub_14572ef80(v3), 0x5bc50578) * 9;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0xffffffff00000000;
    *(uint32_u *)&local_20[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_20)), ((v4 >> 11) ^ v4) * 0x8001);
    if (*(uint64_u *)local_20 != 0) {
        v5 = *(uint128_u *)local_20;
        *(uint64_u *)&g_1499f9f10 = *(uint64_u *)&local_20[16];
        *(uint128_u *)&g_1499f9f00 = v5;
    }
    return;
}

int8_t sub_144131e90(uint32_t a1, uint32_t a2)
{
    return a1 + 1000 > a2;
}

void sub_144131ea0(struct s_144131ea0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v32, v35, v38, v39, v52, v54, v74, v81, v84, v85, v94, v96, v102, v110, v111, v115,
        v118, v119, v120, v125, v129, v130, v133, v136, v137, v138, v140, v143, v144, v145, v148, v149,
        v150, v153, v154, v158, v161, v162, v166, v169, v170, v171, v172, v175, v176, v177, v180, v181,
        v183, v186, v187, v196, v201, v209, v211, v217, v221, v224, v229, v234, v244, v248, v254, v255,
        v258, v259, v261, v267;
    struct s_144131ea0_34 *v3;
    struct s_144131ea0_32 *v4, *v44, *v63, *v76, *v163, *v202;
    uint64_t v5, v6, v10, v14, v23, v43, v48, v55, v61, v66, v69, v70, v71, v72, v73, v75, v78, v82, v100,
        v101, v112, v121, v122, v123, v126, v127, v128, v131, v134, v135, v141, v142, v146, v147, v151,
        v152, v155, v156, v159, v160, v167, v168, v173, v174, v178, v179, v184, v185, v197, v198, v199,
        v200, v204, v205, v206, v207, v208, v210, v214, v215, v218, v219, v220, v222, v223, v225, v226,
        v230, v231, v235, v236, v245, v246, v247, v251, v253, v256, v257, v262, v263, v271, v272, v274,
        v275;
    struct s_1452cda60_0 *v7;
    struct s_1452cda60_1 *v8;
    uint128_t v9, v13, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v47,
        v50, v51, v67, v86, v87, v88, v91, v92, v93, v105, v106, v107, v109, v189, v190, v191, v192, v194,
        v195, v216, v228, v232, v237, v238, v239, v242, v243;
    struct s_144131ea0_36 *v11;
    struct s_144131ea0_38 *v12;
    uint16_t v15;
    struct s_144131ea0_40 *v33;
    uint8_t v34, v68, v79, v80, v83, v98, v99, v104, v188, v227, v249, v250, v269, v270;
    struct s_144131ea0_42 *v36;
    struct s_144131ea0_41 *v37;
    void *v40, *v42, *v113, *v233, *v260, *v264, *v266;
    struct s_144131ea0_43 *v41;
    struct s_144dd9d10_0 *v45;
    struct s_140943880_0 *v46;
    struct s_140851520_1 *v49;
    struct s_144131ea0_45 *v53;
    float v56, v59, v65, v89, v90, v108, v193, v212, v240, v241, v265, v268, v273;
    bool v57, v114, v116, v213;
    struct s_1420b33d0_0 *v58;
    struct s_144131ea0_47 *v60;
    struct s_144e40a00_0 *v62;
    struct s_144131ea0_48 *v64;
    struct s_144131ea0_50 *v77;
    struct s_144131ea0_58 *v95;
    struct s_144131ea0_53 *v97;
    struct s_144131ea0_54 *v103;
    struct s_1403454d0_1 *v117;
    struct s_1451fcd90_0 *v124, *v132, *v139, *v157, *v165, *v182, *v252;
    struct s_144133aa0_0 *v164;
    struct s_144131ea0_60 *v203;
    struct s_1452e2b10_0 *v276;
    uint8_t local_568[72];
    uint8_t local_520[16];
    uint8_t local_510[104];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[32];
    uint8_t local_428[24];
    uint8_t local_410[680];
    uint8_t local_de[23];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_144131ea0_34 *)sub_144da10f0(v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 440) != 0), 0)) {
            return;
        }
    }
    v4 = (struct s_144131ea0_32 *)a1->f0x40_64;
    *(uint64_u *)&local_510[8] = a3;
    v5 = a6;
    v6 = sub_144da3240(v4);
    *(ptr_u *)local_458 = local_520;
    *(ptr_u *)&local_458[8] = (void *)sub_144133a40;
    *(uint64_u *)local_520 = v6;
    *(ptr_u *)&local_458[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_458[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_458)));
    v7 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v8 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
    sub_1452cda60(v7, v8, 1, 1);
    sub_141196f10(a1);
    sub_140c1df80(a1, v1);
    v9 = *(uint128_t *)a2;
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v10 + 8) == (uint16_t)(v5 >> 16)) {
        v11 = ((struct s_144131ea0_36 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            v12 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v14 = v5 >> 32;
                if ((((uint16_t)(v5 >> 32) == 0xfffe) | (v12->f0x10_8 != 6)) != 0) {
                    v13 = 0;
                } else {
                    v15 = (uint16_t)sub_1403dc2f0(v11, v14);
                    if (__builtin_expect(!!(v15 == 0xffff || v15 >= v12->f0x9a_16), 0)) {
                        v13 = 0;
                    } else {
                        v13 = *(uint128_t *)(v12->f0x78_64 + ((uint32_t)v15 << 6) + 48);
                    }
                }
            }
            v16 = *(uint128_t *)(((char *)((void *)v11)) + 128);
            v17 = (uint32_t)v13;
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v16);
            v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
            v22 = v_fround_rtz32x4(v_fmul32x4(v19, v21));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = ((uint128_t)v23 << 64) | v23;
            v25 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v24, 0, 1, 2, 4);
            v26 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 112), 4, 5, 6, 3), v_shuffle32x4(v13, v13, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 96), 4, 5, 6, 3), v_shuffle32x4(v13, v13, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v11)) + 80), v25)));
            v27 = v_shuffle32x4(v26, v24, 0, 1, 2, 4);
            v28 = v_fround_rtz32x4(v_fmul32x4(v27, v21));
            v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v25), 0, 1, 2, 7);
            v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
        }
    }
    v32 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v33 = (struct s_144131ea0_40 *)sub_1450f21c0(v32);
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v34 = (uint8_t)sub_144ead4e0(v33->f0x8_64, ((void *)(v33->f0x28_64)));
    }
    v35 = a4 & 0x1ffff;
    *(uint32_u *)&local_510[24] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v35 == 0x1ffff) {
        v36 = NULL;
    } else {
        v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a4 >> 17) & 0x1f) << 3))));
        if (v37 == NULL) {
            v36 = NULL;
        } else {
            v38 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v35 << 2));
            if (((v38 >> 17) & 0x3ff) != a4 >> 22) {
                v36 = NULL;
            } else {
                v39 = v37->f0x30_32;
                if ((v38 & v39) != v39) {
                    v36 = NULL;
                } else {
                    v40 = (void *)v37->f0x0_64;
                    if (v40 == NULL) {
                        v36 = NULL;
                    } else {
                        v36 = ((struct s_1400016d0_33 *)(((char *)(v40)) + v35 * v37->f0x8_32));
                        if (v36->f0x30_8 != 2) {
                            *(uint32_u *)&local_510[24] = 0;
                        } else {
                            v41 = (struct s_144131ea0_43 *)sub_14506c3d0(v36->f0x9c_32);
                            if (v41 == NULL) {
                                *(uint32_u *)&local_510[24] = 0;
                            } else if ((v41->f0x120_8 & 1) == 0) {
                                *(uint32_u *)&local_510[24] = 0;
                            } else {
                                v42 = (void *)v41->f0x0_64;
                                *(uint32_u *)&local_510[24] = 0;
                                v43 = VTCALL(v42, 20)(v41, 0);
                                if (v43 != 0) goto L_b28;
                            }
                        }
                    }
                }
            }
        }
    }
    v44 = (struct s_144131ea0_32 *)a1->f0x40_64;
    v45 = (struct s_144dd9d10_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v44, 44)(v44))), 0x2d898a9);
    if (v45 == NULL) {
        v43 = 0;
    } else {
        v43 = sub_144dd9d10(v45, 0);
    }
L_b28:
    v46 = ((struct s_140003a10_33 *)(*(ptr_u *)&local_510[8]));
    *(uint64_u *)&local_510[64] = v43;
    v47 = sub_140943880(v46);
    v48 = sub_1420b3450(v5);
    if ((uint32_t)v48 > 12) {
        return;
    }
    v49 = (struct s_140851520_1 *)v33->f0x28_64;
    if (v49 == NULL) {
        v50 = 0;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v51);
        sub_140851520(local_458, v49, v5, (uint32_t)(uint16_t)v51 | 0x10000);
        v50 = *(uint128_t *)local_458;
    }
    v52 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v53 = (struct s_144131ea0_45 *)sub_144e63d10(v52);
    if (v53 != NULL) {
        v54 = v53->f0x688_32;
        v55 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v54 << 4);
        if (*(uint16_u *)(v55 + 8) != (uint16_t)(v54 >> 16)) {
            v56 = v53->f0x648_f32;
            v57 = f32_unordered(v56, -1000000.0f);
            if (!f32_lessgreater(v56, -1000000.0f) && !v57) {
                *(uint64_u *)&local_510[72] = 0;
                *(uint64_u *)&local_510[56] = 0;
                v58 = NULL;
                goto L_b46;
            }
            v58 = NULL;
        } else {
            v59 = v53->f0x648_f32;
            if (v59 == -1000000.0f) goto L_b39;
            v60 = ((struct s_144131ea0_47 *)(*(ptr_u *)v55));
            if (v60 == NULL || (v60->f0x154_8 & 1) == 0) {
                v58 = NULL;
            } else {
                v58 = (struct s_1420b33d0_0 *)v60->f0x48_64;
            }
        }
        v61 = sub_1420b33d0(v58);
        *(uint64_u *)&local_510[72] = v61;
        *(uint64_u *)&local_510[56] = (__clobbered_rcx & 0xffffffffffffff00) | ((v58 == NULL) | ((uint8_t)v61 ^ 1));
        goto L_b46;
    }
L_b39:
    *(uint64_u *)&local_510[72] = 0;
    *(uint64_u *)&local_510[56] = 0;
    v58 = NULL;
L_b46:
    if (*(uint8_t *)&local_510[24] == 0) {
        v62 = (struct s_144e40a00_0 *)sub_1450bb780(v36->f0x9c_32);
        if (v62 != NULL) {
            sub_144e40a00(v62, &local_468);
            v50 = v_fsub32x4(v50, local_468);
        }
    }
    v63 = (struct s_144131ea0_32 *)a1->f0x40_64;
    v64 = (struct s_144131ea0_48 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v63, 44)(v63))), 0xcadd9676);
    if (v64 == NULL || (*(uint8_t *)(v64->f0x48_64 + 30) & 8) == 0) {
        v65 = 0.0f;
    } else {
        v65 = as_f32(v64->f0x6f0_32);
    }
    if (v65 >= *(float_u *)(g_1499fa398 + ((uint64_t)*(uint8_t *)&g_1499fa3a4 << 2))) {
        return;
    }
    if (*(uint8_t *)&local_510[24] == 0 && (void *)v58 != v36 && v36->f0x30_8 == 4) {
        if ((uint8_t)sub_144ff6600(v36->f0x9c_32) != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_458)));
            v66 = *(uint64_u *)&local_510[64];
            if (v66 != 0) {
                *(uint64_u *)&local_410[672] = v66;
            } else {
                *(uint8_t *)&local_de[22] = 0;
            }
            *(uint128_t *)local_458 = v9;
            sub_145c537a0(a1, v36, ((struct s_14544bea0_1 *)(local_458)), (uint32_t)v48);
            a1->f0x88_32 = v1;
            sub_140c1deb0(((struct s_14018e5b0_0 *)(a1)));
            sub_144de1380(local_de);
            return;
        }
        *(uint64_u *)local_458 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_458[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_458[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_458[24] = 0xff7fffffff7fffff;
        sub_140ea3660(v36, local_458);
        v67 = *(uint128_t *)local_458;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v67, *(uint128_u *)&local_458[16])) & 7) == 0), 0)) {
            if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2)) - a1->f0xdc_f32 > 0.3f), 0)) {
                return;
            }
        }
    }
    if ((uint8_t)sub_140ec8750(a1, 0) == 0) {
        v68 = 0;
    } else {
        v69 = sub_140ec8750(a1, f32_to_i32_trunc(*(float_u *)(g_1499fa138 + ((uint64_t)*(uint8_t *)&g_1499fa144 << 2))));
        v68 = (uint8_t)v69 ^ 1;
    }
    v70 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v71 = *(uint64_u *)&g_1499f9ef8;
    *(uint64_u *)&local_510[96] = v70;
    *(uint64_u *)&local_510[88] = v71;
    v72 = sub_140fe9ed0(((struct class_1462e68f0 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), v1);
    v73 = sub_1410354f0(((struct class_1465fb480 *)(a1->f0x40_64)));
    v74 = a1->f0x84_32;
    *(uint8_t *)&local_510[22] = v73;
    *(uint8_t *)&local_510[23] = (uint8_t)sub_140fe9e40(v74, v1);
    v75 = sub_140fe9fd0(a1, v1);
    v76 = (struct s_144131ea0_32 *)a1->f0x40_64;
    *(uint8_t *)&local_568[67] = v75;
    v77 = (struct s_144131ea0_50 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v76, 44)(v76))), 0x8d9c7e3f);
    if (v77 == NULL) {
        *(uint32_u *)&local_510[84] = 0;
    } else {
        *(uint32_u *)&local_510[84] = (uint32_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v77->f0x8a_8);
    }
    v78 = sub_140ec8710(a1->f0xc4_32, v1);
    v79 = *(uint8_t *)&local_568[67];
    *(uint8_t *)&local_520[11] = v78;
    if (v79 == 0) {
        if ((uint32_t)v48 - 11 >= 2) {
            if ((uint32_t)v48 - 9 > 1) goto L_b69;
        }
        if (a1->f0xc8_32 < 3) {
            return;
        }
    }
L_b69:
    v80 = *(uint8_t *)&local_510[24];
    *(uint32_u *)&local_510[36] = v1;
    if (v80 == 0) {
        if (v36->f0x30_8 == 2) {
            if ((v36->f0xfa_8 & 0xfe) != 12) {
                v81 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                v82 = sub_144dd7510(v81);
                if ((((uint64_t)v36 != v82) | v34) == 0) {
                    return;
                }
                if ((uint64_t)v36 != v82) {
                    v83 = (uint8_t)sub_144133a70(a1->f0x70_32, v1);
                    *(uint8_t *)&local_568[68] = v83;
                    if (__builtin_expect(!!((v34 | v83) == 0), 1)) {
                        v84 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        if ((uint8_t)sub_144e67180(v84) == 0) {
                            return;
                        }
                        if ((uint8_t)sub_144e67180(v36->f0x9c_32) == 0) {
                            return;
                        }
                        v85 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        sub_144fbe900(((void *)(sub_1450bb780(v85))), local_458);
                        v86 = *(uint128_t *)local_458;
                        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        sub_144fbe900(((void *)(sub_1450bb780(v36->f0x9c_32))), local_458);
                        v89 = *(float_u *)(g_1499fa288 + ((uint64_t)*(uint8_t *)&g_1499fa294 << 2));
                        v90 = v89 * v89;
                        if (v90 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))) {
                            v91 = *(uint128_t *)local_458;
                            v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                            if (v90 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))) {
                                return;
                            }
                        }
                        v94 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        v95 = (struct s_144131ea0_58 *)sub_144dd7540(v94);
                        if (v95 != NULL) {
                            if (__builtin_expect(!!((uint8_t)sub_145234ca0(v95, 0) != 0 || (v95->f0x12_8 & 0x20) != 0), 0)) {
                                return;
                            }
                        }
                        v96 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        v97 = (struct s_144131ea0_53 *)sub_144e63d10(v96);
                        if (v97 != NULL) {
                            if ((uint8_t)sub_14529bf40(v97->f0x688_64) != 0) {
                                return;
                            }
                        }
                    }
                    if (__builtin_expect(!!(*(uint8_t *)&local_568[68] == 0), 1)) {
                        v98 = a1->f0x68_8 & 2;
                        v99 = *(uint64_u *)&local_510[56];
                        *(uint32_u *)&local_568[68] = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        if (((v99 ^ 1) | (v98 == 0)) == 0) {
                            if (v36->f0x30_8 != 2) {
                                v100 = 0;
                            } else {
                                v100 = sub_144eb36c0(v36->f0x9c_32, 0);
                            }
                            if (v1 - a1->f0x74_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa168 + ((uint64_t)*(uint8_t *)&g_1499fa174 << 2)))) {
                                ((void (*)(FD_ANYARGS))sub_145bfaa80)(a1, v5, (uint8_t)v100, v36, *(uint64_u *)&local_510[64],   &v101);
                                v102 = (v101 & 0xffffffffffffff00) | 1;
                                *(uint32_u *)&local_520[12] = v102;
                                *(uint32_u *)&local_568[68] = v102;
                                goto L_b98;
                            }
                        }
                        *(uint32_u *)&local_520[12] = 0;
                        goto L_b98;
                    }
                }
            } else if (v34 == 0) {
                return;
            }
            *(uint32_u *)&local_520[12] = 0;
            *(uint32_u *)&local_568[68] = 0;
        L_b98:
            if (v36->f0x30_8 != 2) goto L_b75;
            if ((uint8_t)sub_14093f1f0(a7) == 0) goto L_b75;
            v103 = (struct s_144131ea0_54 *)sub_1450572a0(v36->f0x9c_32);
            if (v103 == NULL || (v103->f0x10_8 & 4) == 0) goto L_b75;
            v104 = a1->f0x68_8;
            if ((v104 & 4) != 0) {
                sub_140c1deb0(((struct s_14018e5b0_0 *)(a1)));
                return;
            }
            a1->f0x68_8 = v104 | 4;
            goto L_b75;
        }
    }
    *(uint32_u *)&local_568[68] = 0;
    *(uint32_u *)&local_520[12] = 0;
L_b75:
    v105 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = as_f32(rsqrtss((uint32_t)v107));
    v109 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v107)), 0, 32) & insert128(v107, as_u32(f32_fma(f32_fma(-0.5f, v108 * v108 * as_f32((uint32_t)v107), 0.5f), v108, v108) * as_f32((uint32_t)v107)), 0, 32);
    if ((*(uint8_t *)&local_568[67] & ((uint8_t)*(uint64_u *)&local_510[72] | *(uint8_t *)&local_510[56])) != 0 || (*(uint8_t *)&local_568[68] != 0 && (a1->f0x68_8 & 2) == 0) || ((a1->f0x9c_8 & 4) != 0 && a1->f0xc8_32 >= a1->f0xa4_32)) {
        v110 = 0xffffffff;
    } else {
        v110 = (uint32_t)1 << ((uint8_t)v48 & 0x1f);
    }
    v111 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v112 = sub_144e238f0(v111);
    *(uint64_u *)&local_510[40] = (uint32_t)v48;
    v113 = ((char *)((void *)a1)) + 228;
    *(ptr_u *)&local_510[48] = v113;
    v114 = v68 == 0;
    v115 = (v114 ? v110 : ((uint32_t)v48 > 6 ? v110 : ((uint8_t)v112 == 0 ? v110 : ((uint32_t)v48 - 5 < 2 ? v110 : 0xffffffff)))) & a1->f0xa0_32;
    if (((uint8_t)v72 | (sub_144da31b0(((struct s_140837590_37 *)(v113))) != 0) | (v115 == 0)) == 0) {
        v116 = f32_unordered(v65, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v65, 0.0f)), 0)) {
            v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
            v118 = *(uint32_u *)&local_510[36];
        } else if (v116) {
            v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
            v118 = *(uint32_u *)&local_510[36];
        } else {
            v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
            if (__builtin_expect(!!((a1->f0x68_8 & 1) != 0), 0)) {
                v118 = *(uint32_u *)&local_510[36];
            } else {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_458)));
                v119 = *(uint32_u *)&local_510[36];
                v120 = *(uint32_u *)&local_428[20];
                if (__builtin_expect(!!(v120 == 0), 1)) {
                    sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x80f3c3e, v47, 1);
                } else {
                    v121 = (uint64_t)local_410;
                    v122 = (uint64_t)v120 << 3;
                    while (*(uint32_u *)v121 != 0x80f3c3e) {
                        if (v122 == 8) {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x80f3c3e, v47, 1);
                            goto L_b105;
                        }
                        v121 = v121 + 8;
                        v122 = v122 - 8;
                    }
                    *(uint32_u *)(v121 + 4) = v47;
                }
            L_b105:
                v123 = *(uint64_u *)&local_510[64];
                if (v123 == 0) {
                    *(uint8_t *)&local_de[22] = 0;
                } else {
                    *(uint64_u *)&local_410[672] = v123;
                }
                *(uint128_t *)local_458 = v9;
                *(uint64_u *)local_510 = 0xffffffffffffffff;
                if (!v114) {
                    if (__builtin_expect(!!((a1->f0x9c_8 & 1) == 0), 1)) {
                        if (__builtin_expect(!!(*(uint64_u *)&local_510[96] == *(uint64_u *)&local_510[88]), 0)) {
                            v124 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                            v125 = (uint32_t)sub_1451fcdb0(v124);
                            if (v125 == 0) {
                                *(uint64_u *)local_520 = 0xffffffffffffffff;
                                v126 = *(uint64_u *)local_520;
                                *(uint64_u *)&g_1499f9ef8 = 0;
                            } else if (v124 == NULL) {
                                *(uint64_u *)local_520 = 0xffffffffffffffff;
                                v126 = *(uint64_u *)local_520;
                                *(uint64_u *)&g_1499f9ef8 = 0;
                            } else {
                                v127 = 0;
                                v128 = v125 - 1;
                                do {
                                    v129 = (uint32_t)(v127 + v128) >> 1;
                                    v130 = (uint32_t)sub_1451fcd90(v124, v129);
                                    if (!(v130 < 0xbe789c14)) {
                                        if (v130 == 0xbe789c14) {
                                            sub_145213f90(((struct s_140196350_32 *)(local_520)), v124, a1->f0xfc_32, v129);
                                            v131 = *(uint64_u *)local_520;
                                            *(uint64_u *)&g_1499f9ef8 = 0;
                                            *(uint64_u *)local_510 = v131;
                                            goto L_b228;
                                        }
                                        v128 = v129 - 1;
                                    } else {
                                        v127 = v129 + 1;
                                    }
                                } while ((int32_t)v127 <= (int32_t)v128);
                                *(uint64_u *)local_520 = 0xffffffffffffffff;
                                v126 = *(uint64_u *)local_520;
                                *(uint64_u *)&g_1499f9ef8 = 0;
                            }
                            *(uint64_u *)local_510 = v126;
                        } else {
                            if (*(uint8_t *)&local_510[23] == 0) {
                                if (*(uint8_t *)&local_510[22] == 0) {
                                    if (*(uint8_t *)&local_568[67] == 0) {
                                        if (__builtin_expect(!!(*(uint8_t *)&local_568[68] != 0), 1)) {
                                            v132 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                                            v133 = (uint32_t)sub_1451fcdb0(v132);
                                            if (v133 == 0 || v132 == NULL) goto L_b196;
                                            v134 = 0;
                                            v135 = v133 - 1;
                                            for (;;) {
                                                v136 = (uint32_t)(v134 + v135) >> 1;
                                                v137 = (uint32_t)sub_1451fcd90(v132, v136);
                                                if (v137 < 0x18eb07d7) {
                                                    v134 = v136 + 1;
                                                } else {
                                                    if (v137 == 0x18eb07d7) {
                                                        v138 = v136;
                                                        goto L_b225;
                                                    }
                                                    v135 = v136 - 1;
                                                }
                                                if ((int32_t)v134 > (int32_t)v135) goto L_b196;
                                            }
                                        }
                                    } else {
                                        v139 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                                        v140 = (uint32_t)sub_1451fcdb0(v139);
                                        if (v140 == 0) {
                                            *(uint64_u *)local_520 = 0xffffffffffffffff;
                                        } else if (v139 == NULL) {
                                            *(uint64_u *)local_520 = 0xffffffffffffffff;
                                        } else {
                                            v141 = 0;
                                            v142 = v140 - 1;
                                            do {
                                                v143 = (uint32_t)(v141 + v142) >> 1;
                                                v144 = (uint32_t)sub_1451fcd90(v139, v143);
                                                if (v144 < 0x469619d1) {
                                                    v141 = v143 + 1;
                                                } else {
                                                    if (v144 == 0x469619d1) {
                                                        sub_145213f90(((struct s_140196350_32 *)(local_520)), v139, a1->f0xfc_32, v143);
                                                        goto L_b369;
                                                    }
                                                    v142 = v143 - 1;
                                                }
                                            } while ((int32_t)v141 <= (int32_t)v142);
                                            *(uint64_u *)local_520 = 0xffffffffffffffff;
                                        }
                                    L_b369:
                                        *(uint64_u *)local_510 = *(uint64_u *)local_520;
                                        a1->f0xb0_32 = v119;
                                        v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                                    }
                                    a1->f0x9c_8 = a1->f0x9c_8 | 1;
                                    goto L_b230;
                                }
                                v132 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                                v145 = (uint32_t)sub_1451fcdb0(v132);
                                if (v145 == 0 || v132 == NULL) goto L_b196;
                                v146 = 0;
                                v147 = v145 - 1;
                                for (;;) {
                                    v148 = (uint32_t)(v146 + v147) >> 1;
                                    v149 = (uint32_t)sub_1451fcd90(v132, v148);
                                    if (!(v149 < 0x353fe8bb)) {
                                        if (v149 == 0x353fe8bb) {
                                            v138 = v148;
                                            break;
                                        }
                                        v147 = v148 - 1;
                                    } else {
                                        v146 = v148 + 1;
                                    }
                                    if ((int32_t)v146 > (int32_t)v147) goto L_b196;
                                }
                            } else {
                                v132 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                                v150 = (uint32_t)sub_1451fcdb0(v132);
                                if (v150 == 0 || v132 == NULL) goto L_b196;
                                v151 = 0;
                                v152 = v150 - 1;
                                for (;;) {
                                    v153 = (uint32_t)(v151 + v152) >> 1;
                                    v154 = (uint32_t)sub_1451fcd90(v132, v153);
                                    if (__builtin_expect(!!(v154 < 0xdfb0a32d), 0)) {
                                        v151 = v153 + 1;
                                    } else {
                                        if (__builtin_expect(!!(v154 == 0xdfb0a32d), 1)) {
                                            v138 = v153;
                                            break;
                                        }
                                        v152 = v153 - 1;
                                    }
                                    if ((int32_t)v151 > (int32_t)v152) goto L_b196;
                                }
                            }
                        L_b225:
                            sub_145213f90(((struct s_140196350_32 *)(local_520)), v132, a1->f0xfc_32, v138);
                            v155 = *(uint64_u *)local_520;
                            *(uint64_u *)local_510 = v155;
                            goto L_b228;
                        L_b196:
                            *(uint64_u *)local_520 = 0xffffffffffffffff;
                            v156 = *(uint64_u *)local_520;
                            *(uint64_u *)local_510 = v156;
                        }
                    L_b228:
                        v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                        a1->f0x9c_8 = a1->f0x9c_8 | 1;
                        goto L_b230;
                    }
                }
                if (__builtin_expect(!!(*(uint8_t *)&local_520[11] == 0), 0)) {
                    if (*(uint8_t *)&local_568[67] == 0) {
                        if (*(uint8_t *)&local_568[68] == 0) {
                            if (*(uint8_t *)&local_510[84] == 0) goto L_b230;
                            v157 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                            v158 = (uint32_t)sub_1451fcdb0(v157);
                            if (v158 == 0) {
                                *(uint64_u *)local_520 = 0xffffffffffffffff;
                            } else if (v157 == NULL) {
                                *(uint64_u *)local_520 = 0xffffffffffffffff;
                            } else {
                                v159 = 0;
                                v160 = v158 - 1;
                                do {
                                    v161 = (uint32_t)(v159 + v160) >> 1;
                                    v162 = (uint32_t)sub_1451fcd90(v157, v161);
                                    if (!(v162 < 0xf7027171)) {
                                        if (v162 == 0xf7027171) {
                                            sub_145213f90(((struct s_140196350_32 *)(local_520)), v157, a1->f0xfc_32, v161);
                                            goto L_b203;
                                        }
                                        v160 = v161 - 1;
                                    } else {
                                        v159 = v161 + 1;
                                    }
                                } while ((int32_t)v159 <= (int32_t)v160);
                                *(uint64_u *)local_520 = 0xffffffffffffffff;
                            }
                        L_b203:
                            *(uint64_u *)local_510 = *(uint64_u *)local_520;
                            v163 = (struct s_144131ea0_32 *)a1->f0x40_64;
                            v164 = (struct s_144133aa0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v163, 44)(v163))), 0x8d9c7e3f);
                            v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                            if (v164 == NULL) goto L_b230;
                            sub_144133aa0(v164);
                            goto L_b230;
                        }
                        v165 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                        v166 = (uint32_t)sub_1451fcdb0(v165);
                        if (v166 == 0 || v165 == NULL) goto L_b151;
                        v167 = 0;
                        v168 = v166 - 1;
                        for (;;) {
                            v169 = (uint32_t)(v167 + v168) >> 1;
                            v170 = (uint32_t)sub_1451fcd90(v165, v169);
                            if (!(v170 < 0x1dc1abec)) {
                                if (v170 == 0x1dc1abec) {
                                    v171 = v169;
                                    break;
                                }
                                v168 = v169 - 1;
                            } else {
                                v167 = v169 + 1;
                            }
                            if ((int32_t)v167 > (int32_t)v168) goto L_b151;
                        }
                    } else {
                        v165 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                        v172 = (uint32_t)sub_1451fcdb0(v165);
                        if (v172 == 0 || v165 == NULL) goto L_b151;
                        v173 = 0;
                        v174 = v172 - 1;
                        for (;;) {
                            v175 = (uint32_t)(v173 + v174) >> 1;
                            v176 = (uint32_t)sub_1451fcd90(v165, v175);
                            if (!(v176 < 0x64808421)) {
                                if (v176 == 0x64808421) {
                                    v171 = v175;
                                    break;
                                }
                                v174 = v175 - 1;
                            } else {
                                v173 = v175 + 1;
                            }
                            if ((int32_t)v173 > (int32_t)v174) goto L_b151;
                        }
                    }
                } else {
                    v165 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                    v177 = (uint32_t)sub_1451fcdb0(v165);
                    if (v177 == 0 || v165 == NULL) goto L_b151;
                    v178 = 0;
                    v179 = v177 - 1;
                    for (;;) {
                        v180 = (uint32_t)(v178 + v179) >> 1;
                        v181 = (uint32_t)sub_1451fcd90(v165, v180);
                        if (v181 < 0x70ddfe82) {
                            v178 = v180 + 1;
                        } else {
                            if (v181 == 0x70ddfe82) {
                                v171 = v180;
                                break;
                            }
                            v179 = v180 - 1;
                        }
                        if ((int32_t)v178 > (int32_t)v179) goto L_b151;
                    }
                }
                sub_145213f90(((struct s_140196350_32 *)(local_520)), v165, a1->f0xfc_32, v171);
                v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                *(uint64_u *)local_510 = *(uint64_u *)local_520;
                goto L_b230;
            L_b151:
                *(uint64_u *)local_520 = 0xffffffffffffffff;
                v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                *(uint64_u *)local_510 = *(uint64_u *)local_520;
            L_b230:
                sub_145213ee0(((struct s_140196350_32 *)(local_510)), ((struct s_140196350_32 *)(local_520)));
                if (*(uint32_u *)local_520 - 1 >= 0xfffffffd) {
                    v182 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
                    v183 = (uint32_t)sub_1451fcdb0(v182);
                    if (v183 == 0) {
                        *(uint64_u *)local_520 = 0xffffffffffffffff;
                        v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                        *(uint64_u *)local_510 = *(uint64_u *)local_520;
                    } else if (v182 == NULL) {
                        *(uint64_u *)local_520 = 0xffffffffffffffff;
                        v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                        *(uint64_u *)local_510 = *(uint64_u *)local_520;
                    } else {
                        v184 = 0;
                        v185 = v183 - 1;
                        do {
                            v186 = (uint32_t)(v184 + v185) >> 1;
                            v187 = (uint32_t)sub_1451fcd90(v182, v186);
                            if (v187 < 0x4a536e3b) {
                                v184 = v186 + 1;
                            } else {
                                if (v187 == 0x4a536e3b) {
                                    sub_145213f90(((struct s_140196350_32 *)(local_520)), v182, a1->f0xfc_32, v186);
                                    v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                                    *(uint64_u *)local_510 = *(uint64_u *)local_520;
                                    goto L_b242;
                                }
                                v185 = v186 - 1;
                            }
                        } while ((int32_t)v184 <= (int32_t)v185);
                        *(uint64_u *)local_520 = 0xffffffffffffffff;
                        v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
                        *(uint64_u *)local_510 = *(uint64_u *)local_520;
                    }
                }
            L_b242:
                sub_145213ee0(((struct s_140196350_32 *)(local_510)), ((struct s_140196350_32 *)(local_520)));
                if (*(uint32_u *)local_520 - 1 <= 0xfffffffc) {
                    if (*(uint8_t *)&local_568[68] != 0) {
                        v188 = *(uint8_t *)&local_510[24];
                        a1->f0x70_32 = v119;
                        if (v188 == 0 && v36->f0x30_8 == 2) {
                            sub_144faf080(v36, &local_478, 0);
                            v189 = local_478;
                            v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                            v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                            v193 = as_f32(rsqrtss((uint32_t)v192));
                            v194 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v192)), 0, 32) & insert128(v192, as_u32(f32_fma(f32_fma(-0.5f, v193 * v193 * as_f32((uint32_t)v192), 0.5f), v193, v193) * as_f32((uint32_t)v192)), 0, 32);
                            ((void (*)(FD_ANYARGS))sub_1409a44e0)(v36,   &v195);
                            v196 = *(uint32_u *)&local_428[20];
                            if (v196 != 0) {
                                v197 = (uint64_t)v196 << 3;
                                v198 = (uint64_t)local_410;
                                v199 = v197;
                                do {
                                    if (*(uint32_u *)v198 == 0xe31d2f0a) {
                                        *(uint32_u *)(v198 + 4) = v194;
                                        v200 = (uint64_t)local_410;
                                        goto L_b253;
                                    }
                                    v198 = v198 + 8;
                                    v199 = v199 - 8;
                                } while (v199 != 0);
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0xe31d2f0a, v194, 1);
                            v201 = *(uint32_u *)&local_428[20];
                            if (v201 == 0) {
                                sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x1136f646, v195, 1);
                                goto L_b257;
                            }
                            v200 = (uint64_t)local_410;
                            v197 = (uint64_t)v201 << 3;
                        L_b253:
                            while (*(uint32_u *)v200 != 0x1136f646) {
                                if (v197 == 8) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x1136f646, v195, 1);
                                    goto L_b257;
                                }
                                v200 = v200 + 8;
                                v197 = v197 - 8;
                            }
                            *(uint32_u *)(v200 + 4) = v195;
                        }
                    }
                L_b257:
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)local_510, ((struct s_140094bc0_1 *)(*(uint64_u *)&local_510[48])), ((uint64_t)(local_458)), 1);
                    sub_1420b3cb0(((struct s_14018e5b0_0 *)(a1)), ((uint64_t)(local_458)));
                    a1->f0x68_8 = a1->f0x68_8 | 1;
                    v202 = (struct s_144131ea0_32 *)a1->f0x40_64;
                    v203 = (struct s_144131ea0_60 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v202, 44)(v202))), 0xf48be66a);
                    if (v203 == NULL) {
                        v204 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
                    } else {
                        v204 = (uint32_t)sub_1401945d0(v203->f0x368_64);
                    }
                    ((void (*)(FD_ANYARGS))sub_141e75c30)(a1, v204, local_458, 0xffffffff,   &v205);
                    *(uint32_u *)&local_520[12] = (v205 & 0xffffffffffffff00) | 1;
                }
                sub_144de1380(local_de);
                v118 = v119;
            }
        }
    } else {
        v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
        v118 = *(uint32_u *)&local_510[36];
    }
    v206 = sub_144da31b0(((struct s_140837590_37 *)(*(uint64_u *)&local_510[48])));
    if (((*(uint32_u *)&local_510[40] == 0) | *(uint8_t *)&local_568[68] | (v206 == 0)) == 1) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_458)));
        v207 = *(uint64_u *)&local_510[64];
        if (v207 == 0) {
            *(uint8_t *)&local_de[22] = 0;
        } else {
            *(uint64_u *)&local_410[672] = v207;
        }
        v208 = *(uint8_t *)&g_1499fa1a4;
        *(uint128_t *)local_458 = v9;
        v209 = v118 - a1->f0x74_32;
        if (!(v209 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa198 + (v208 << 2))))) {
            v212 = *(float_u *)(g_1499fa1c8 + ((uint64_t)*(uint8_t *)&g_1499fa1d4 << 2));
            v213 = f32_unordered(v212, 0.0f);
            if (f32_lessgreater(v212, 0.0f) || v213) {
                v214 = *(uint8_t *)&g_1499fa1c4;
                *(uint32_u *)&local_510[48] = 0;
                v211 = f32_to_i32_trunc(*(float_u *)(g_1499fa1b8 + (v214 << 2)));
            } else {
                v215 = (uint64_t)g_1499fa1a8;
                v211 = f32_to_i32_trunc(*(float_u *)(g_1499fa1a8 + ((uint64_t)*(uint8_t *)&g_1499fa1b4 << 2)) * 100.0f);
                *(uint32_u *)&local_510[48] = (v215 & 0xffffffffffffff00) | 1;
            }
        } else {
            a1->f0x98_16 = 0;
            v210 = v209;
            v211 = 0;
            *(uint32_u *)&local_510[48] = (v210 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144133ab0(a1) != 0) {
            v216 = 0x3f800000;
        } else {
            v216 = 0;
        }
        v217 = *(uint32_u *)&local_428[20];
        if (v217 != 0) {
            v218 = (uint64_t)v217 << 3;
            v219 = (uint64_t)local_410;
            v220 = v218;
            do {
                if (__builtin_expect(!!(*(uint32_u *)v219 == 0x867a9423), 0)) {
                    *(uint32_u *)(v219 + 4) = v216;
                    goto L_b282;
                }
                v219 = v219 + 8;
                v220 = v220 - 8;
            } while (v220 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x867a9423, v216, 1);
        v221 = *(uint32_u *)&local_428[20];
        if (v221 != 0) {
            v218 = (uint64_t)v221 << 3;
        L_b282:
            v222 = 0;
            do {
                v223 = (uint64_t)local_568 + v222;
                if (__builtin_expect(!!(*(uint32_u *)(v223 + 344) == 0xf23344e9), 0)) {
                    *(uint32_u *)(v223 + 348) = v109;
                    goto L_b288;
                }
                v222 = v222 + 8;
            } while (v218 != v222);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0xf23344e9, v109, 1);
        v224 = *(uint32_u *)&local_428[20];
        if (v224 != 0) {
            v218 = (uint64_t)v224 << 3;
        L_b288:
            v225 = 0;
            do {
                v226 = (uint64_t)local_568 + v225;
                if (*(uint32_u *)(v226 + 344) != 0x80f3c3e) goto continue_144133393;
                v227 = *(uint8_t *)&local_568[68];
                *(uint32_u *)(v226 + 348) = v47;
                if (v227 != 0) {
                    v228 = 0x3f800000;
                    goto L_b299;
                }
                v228 = 0;
                goto L_b299;
            continue_144133393:
                v225 = v225 + 8;
            } while (v218 != v225);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x80f3c3e, v47, 1);
        v229 = *(uint32_u *)&local_428[20];
        if (*(uint8_t *)&local_568[68] != 0) {
            v228 = 0x3f800000;
        } else {
            v228 = 0;
        }
        if (v229 != 0) {
            v218 = (uint64_t)v229 << 3;
        L_b299:
            v230 = 0;
            do {
                v231 = (uint64_t)local_568 + v230;
                if (*(uint32_u *)(v231 + 344) == 0xc35f4ee9) {
                    *(uint32_u *)(v231 + 348) = v228;
                    v232 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)a1->f0x98_16 + 1)), 0, 32);
                    v233 = ((char *)((void *)a1)) + 152;
                    goto L_b305;
                }
                v230 = v230 + 8;
            } while (v218 != v230);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0xc35f4ee9, v228, 1);
        v234 = *(uint32_u *)&local_428[20];
        v232 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)a1->f0x98_16 + 1)), 0, 32);
        if (v234 == 0) {
            v233 = ((char *)((void *)a1)) + 152;
            sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x9639c830, v232, 1);
            goto L_b310;
        }
        v218 = (uint64_t)v234 << 3;
        v233 = ((char *)((void *)a1)) + 152;
    L_b305:
        v235 = (uint64_t)local_410;
        while (*(uint32_u *)v235 != 0x9639c830) {
            if (v218 == 8) {
                sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x9639c830, v232, 1);
                goto L_b310;
            }
            v235 = v235 + 8;
            v218 = v218 - 8;
        }
        *(uint32_u *)(v235 + 4) = v232;
    L_b310:
        if (*(uint8_t *)&local_510[24] != 0 || v36->f0x30_8 != 2) {
            v236 = (uint64_t)local_410;
        } else {
            *(uint32_u *)&local_510[24] = v211;
            sub_144faf080(v36, &local_488, 0);
            v237 = local_488;
            v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
            v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
            v240 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7)));
            v241 = as_f32(rsqrtss(as_u32(v240)));
            v242 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v240), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v241 * v241 * v240, -0.5f, 0.5f), v241, v241) * v240), 0, 32);
            ((void (*)(FD_ANYARGS))sub_1409a44e0)(v36,   &v243);
            v244 = *(uint32_u *)&local_428[20];
            if (v244 != 0) {
                v245 = (uint64_t)v244 << 3;
                v246 = (uint64_t)local_410;
                v247 = v245;
                do {
                    if (*(uint32_u *)v246 == 0xe31d2f0a) {
                        v211 = *(uint32_u *)&local_510[24];
                        *(uint32_u *)(v246 + 4) = v242;
                        v236 = (uint64_t)local_410;
                        v118 = v118;
                        goto L_b320;
                    }
                    v246 = v246 + 8;
                    v247 = v247 - 8;
                } while (v247 != 0);
            }
            sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0xe31d2f0a, v242, 1);
            v248 = *(uint32_u *)&local_428[20];
            v118 = v118;
            v211 = *(uint32_u *)&local_510[24];
            if (v248 == 0) {
                v236 = (uint64_t)local_410;
                sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x1136f646, v243, 1);
                goto L_b324;
            }
            v236 = (uint64_t)local_410;
            v245 = (uint64_t)v248 << 3;
        L_b320:
            while (*(uint32_u *)v236 != 0x1136f646) {
                v236 = v236 + 8;
                if (v245 == 8) {
                    sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x1136f646, v243, 1);
                    goto L_b324;
                }
                v245 = v245 - 8;
            }
            *(uint32_u *)(v236 + 4) = v243;
        }
    L_b324:
        if (*(uint8_t *)&local_510[48] == 0) {
            sub_140f28830(((struct s_140091650_0 *)(local_428)), v211);
        } else {
            sub_140639000(((struct s_140091650_0 *)(local_428)), insert128(__clobbered_xmm3, as_u64((double)(int32_t)v211), 0, 64));
        }
        if (((uint8_t)*(uint64_u *)&local_510[72] | *(uint8_t *)&local_568[68]) != 1) {
            v249 = 0;
        } else {
            v249 = v118 - a1->f0x74_32 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa178 + ((uint64_t)*(uint8_t *)&g_1499fa184 << 2)));
        }
        if (*(uint8_t *)&local_510[56] == 0) {
            v250 = v118 - a1->f0x74_32 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa168 + ((uint64_t)*(uint8_t *)&g_1499fa174 << 2)));
        } else {
            v250 = 0;
        }
        if ((((uint8_t)sub_144131dd0(a1->f0x6a_16, *(uint64_u *)&local_510[40]) | v249) & 1) == 0 && v250 == 0) {
            v251 = *(uint32_u *)&local_510[40];
            v252 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
            *(ptr_u *)&local_510[24] = v233;
            v253 = v251 << 2;
            v254 = *(uint32_u *)(g_1499fa460 + v253);
            v255 = (uint32_t)sub_1451fcdb0(v252);
            if (__builtin_expect(!!(v255 == 0), 0)) {
                *(uint64_u *)local_510 = 0xffffffffffffffff;
            } else if (v252 == NULL) {
                *(uint64_u *)local_510 = 0xffffffffffffffff;
            } else {
                v256 = 0;
                v257 = v255 - 1;
                do {
                    v258 = (uint32_t)(v256 + v257) >> 1;
                    v259 = (uint32_t)sub_1451fcd90(v252, v258);
                    if (v259 < v254) {
                        v256 = v258 + 1;
                    } else {
                        if (v259 <= v254) {
                            sub_145213f90(((struct s_140196350_32 *)(local_510)), v252, a1->f0xfc_32, v258);
                            goto L_b348;
                        }
                        v257 = v258 - 1;
                    }
                } while ((int32_t)v256 <= (int32_t)v257);
                *(uint64_u *)local_510 = 0xffffffffffffffff;
            }
        L_b348:
            v260 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
            v261 = *(uint32_u *)(g_1499fa420 + v253);
            v262 = VCALL(v260, 81)(v260);
            v117 = ((struct s_1403454d0_1 *)(*(ptr_u *)&local_510[8]));
            if (__builtin_expect(!!((uint8_t)v262 == 0), 0)) {
                v263 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v260, 21)(v260, __noarg, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_520)), v261);
                if (*(uint8_t *)local_520 == 0) {
                    v263 = 0xffffffff;
                } else {
                    v263 = *(uint32_u *)&local_520[4];
                }
            }
            v264 = ((char *)((void *)a1)) + 104;
            sub_141e75b80(((struct s_14018e5b0_0 *)(a1)), ((struct s_140196350_32 *)(local_510)), ((struct s_14544bea0_1 *)(local_458)), v263);
            local_498 = v_shuffle32x4(v9, (uint128_t)a1->f0xdc_32, 0, 1, 4, 3);
            v265 = as_f32((uint32_t)sub_1452db830(&local_498));
            a1->f0xd8_f32 = v265;
            if (v265 > 0.0f) {
                sub_1420b3df0(a1, *(uint64_u *)&local_510[40], ((struct s_14544bea0_1 *)(local_458)));
            }
            sub_140c1e1b0(((struct s_14002e160_33 *)(v264)), *(uint64_u *)&local_510[40], 1);
            v266 = *(ptr_u *)&local_510[24];
            *(uint16_u *)v266 = *(uint16_u *)v266 + 1;
            sub_144de1380(local_de);
            v118 = *(uint32_u *)&local_510[36];
            goto L_b354;
        }
        sub_144de1380(local_de);
    }
    if (*(uint8_t *)&local_520[12] == 0) {
        sub_140c1deb0(((struct s_14018e5b0_0 *)(a1)));
        return;
    }
L_b354:
    v267 = *(uint32_u *)&local_510[40];
    a1->f0x74_32 = v118;
    if (v267 != 0) {
        v118 = a1->f0x78_32;
    }
    v268 = as_f32(a5);
    a1->f0x78_32 = v118;
    if (v117 != NULL) {
        v269 = *(uint8_t *)&local_520[11];
        v270 = *(uint8_t *)&local_568[67];
        v271 = *(uint64_u *)&local_510[64];
        v272 = *(uint64_u *)&local_510[40];
        local_4a8 = v9;
        sub_140345430(((struct s_14018e5b0_0 *)(a1)), v117, v272, &local_4a8, v270, v269, (uint32_t)v109, v271);
    }
    if (v268 >= *(float_u *)(g_1499fa248 + ((uint64_t)*(uint8_t *)&g_1499fa254 << 2))) {
        v273 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fa020)), v268));
        if (v273 >= 1.0f) {
            sub_144133ae0(a1, v5, *(uint64_u *)&local_510[64]);
        } else {
            v274 = *(uint64_u *)&g_14ab7ef38;
            v275 = (uint64_t)(uint32_t)v274 * 0x5cdcfaa7 + (v274 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v275;
            if (v273 > (float)(int32_t)((uint32_t)v275 & 0x7fffff) * 1.1920929e-7f) {
                sub_144133ae0(a1, v5, *(uint64_u *)&local_510[64]);
            }
        }
    }
    if (*(uint8_t *)&local_568[68] == 0) {
        sub_140c1deb0(((struct s_14018e5b0_0 *)(a1)));
        return;
    }
    if ((uint8_t)sub_14191d480(a1) == 0) {
        sub_140c1deb0(((struct s_14018e5b0_0 *)(a1)));
        return;
    }
    sub_142aa7000(local_458);
    *(uint32_u *)&local_458[16] = 0x41f80000;
    *(uint32_u *)&local_458[28] = 17;
    sub_140a60cd0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), ((struct s_140a60cd0_1 *)(local_458)));
    v276 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_458[8]));
    if (v276 == NULL) {
        sub_140c1deb0(((struct s_14018e5b0_0 *)(a1)));
        return;
    }
    sub_1452e2b10(v276, *(uint16_u *)local_458);
    sub_140c1deb0(((struct s_14018e5b0_0 *)(a1)));
    return;
}

struct s_1410c4270_0 *sub_144133a40(void *a1)
{
    struct s_1410c4270_0 *v1;

    v1 = (struct s_1410c4270_0 *)sub_144f62f60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1402e9420_0 *)(sub_1410c4270(v1)));
}

int8_t sub_144133a70(uint32_t a1, uint32_t a2)
{
    if (a1 == 0) {
        return 0;
    }
    return a2 - a1 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa278 + ((uint64_t)*(uint8_t *)&g_1499fa284 << 2)));
}

void sub_144133aa0(struct s_144133aa0_0 *a1)
{
    a1->f0x8a_8 = 0;
    return;
}

int32_t sub_144133ab0(struct s_144133cc0_0 *a1)
{
    float v1;
    bool v2;

    v1 = *(float_u *)(g_1499fa3f8 + ((uint64_t)*(uint8_t *)&g_1499fa404 << 2));
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        return sub_144133cc0(a1, *(uint32_u *)&g_14abbef40);
    }
    return 0;
}

void sub_144133ae0(struct s_144133ae0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v7, v10, v13, v14, v15;
    uint64_t v2, v5, v8, v11, v12;
    void *v4;
    struct s_1451fcd90_0 *v9;
    uint64_t local_3e0;
    uint8_t local_3d8[752];
    uint8_t local_5e[29];

    v1 = *(uint32_u *)&g_14abbef40;
    sub_140c1df80(a1, v1);
    if ((uint8_t)sub_140fe9e40(a1->f0x84_32, v1) != 0) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0xffff;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0xffff;
        } else {
            v5 = a2 >> 32;
            if ((uint16_t)(a2 >> 32) == 0xfffe) {
                v3 = 0xfffe;
            } else {
                v3 = (uint16_t)sub_1403dc2f0(v4, v5);
            }
        }
    }
    if (!((a1->f0xa8_32 >> (v3 & 0x1f)) & 1)) {
        v6 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_144e23920(v6) == 0 && a1->f0xb0_32 + 1000 <= v1) {
            v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if ((uint8_t)sub_144da28f0(v7) != 0) goto L_b9;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
        if (a3 != 0) {
            *(uint64_u *)&local_3d8[744] = a3;
        } else {
            *(uint8_t *)&local_5e[22] = 0;
        }
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
        v8 = sub_145ded7b0(a2);
        v9 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_1499f9f48));
        v10 = (uint32_t)sub_1451fcdb0(v9);
        if (__builtin_expect(!!(v10 != 0 && v9 != NULL), 0)) {
            v11 = 0;
            v12 = v10 - 1;
            do {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = (uint32_t)sub_1451fcd90(v9, v13);
                if (v14 < (uint32_t)v8) {
                    v11 = v13 + 1;
                } else {
                    if (v14 <= (uint32_t)v8) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v9, *(uint32_u *)&g_1499f9f54, v13);
                        goto L_144133c88;
                    }
                    v12 = v13 - 1;
                }
            } while ((int32_t)v11 <= (int32_t)v12);
        }
        local_3e0 = 0xffffffffffffffff;
    L_144133c88:
        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, 0, ((uint64_t)(local_3d8)), 1);
        sub_144de1380(local_5e);
    }
L_b9:
    v15 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e23920(v15) != 0) {
        a1->f0xa8_32 = a1->f0xa8_32 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    return;
}

int8_t sub_144133cc0(struct s_144133cc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v9;
    uint32_t v3, v4, v6, v7, v8;

    v1 = sub_145ceef70(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))));
    v2 = sub_1410354f0(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((uint8_t)v1 == 0 || (uint8_t)v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e23920(v3) != 0) {
        v4 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v5 = sub_1404cb600(v4);
        if ((uint32_t)v5 != 0) {
            v6 = f32_to_i32_trunc(*(float_u *)(g_1499fa138 + ((uint64_t)*(uint8_t *)&g_1499fa144 << 2)));
            return a2 - (uint32_t)v5 < v6;
        }
    }
    v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e71090(v7) != 0) {
        v8 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v9 = sub_144f3aef0(v8);
        if (v9 != 0) {
            v5 = sub_14068e100(((void *)(v9 + 1232)), 33);
            v6 = f32_to_i32_trunc(*(float_u *)(g_1499fa138 + ((uint64_t)*(uint8_t *)&g_1499fa144 << 2)));
            return a2 - (uint32_t)v5 < v6;
        }
    }
    return 0;
}

uint64_t sub_144133da0(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_144133da0_32 *v4;
    struct s_144133da0_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4cfccf7c);
    }
    v4 = ((struct s_144133da0_32 *)(*(ptr_u *)v1));
    if (v4 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4cfccf7c);
    }
    v5 = ((struct s_144133da0_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4cfccf7c);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x4cfccf7c);
        }
        v5 = ((struct s_144133da0_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v5 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x4cfccf7c);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v3->vt->vf13(v3, v2, 0x4cfccf7c);
}

uint64_t sub_144133e60(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_144133e60_32 *v4;
    struct s_144133e60_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4d03e6f8);
    }
    v4 = ((struct s_144133e60_32 *)(*(ptr_u *)v1));
    if (v4 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4d03e6f8);
    }
    v5 = ((struct s_144133e60_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x4d03e6f8);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x4d03e6f8);
        }
        v5 = ((struct s_144133e60_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v5 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x4d03e6f8);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v3->vt->vf13(v3, v2, 0x4d03e6f8);
}

uint64_t sub_144133f20(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_144133f20_32 *v4;
    struct s_144133f20_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x72f4f40);
    }
    v4 = ((struct s_144133f20_32 *)(*(ptr_u *)v1));
    if (v4 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x72f4f40);
    }
    v5 = ((struct s_144133f20_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        v2 = 0;
        v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        return v3->vt->vf13(v3, v2, 0x72f4f40);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x72f4f40);
        }
        v5 = ((struct s_144133f20_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v5 == NULL) {
            v2 = 0;
            v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            return v3->vt->vf13(v3, v2, 0x72f4f40);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    return v3->vt->vf13(v3, v2, 0x72f4f40);
}

void sub_144133fe0(struct s_144133fe0_0 *a1)
{
    struct s_1450bc1b0_1 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint64_t local_3e0;
    uint8_t local_3d8[890];
    uint8_t local_5e[46];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v1 = (struct s_1450bc1b0_1 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = (struct s_1451fcd90_0 *)a1->f0xf0_64;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0) {
        if (v2 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (__builtin_expect(!!(v7 < 0xc5bb669d), 0)) {
                    v4 = v6 + 1;
                } else {
                    if (__builtin_expect(!!(v7 == 0xc5bb669d), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v2, a1->f0xfc_32, v6);
                        goto L_14413407a;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_14413407a:
    sub_141beb230(a1, local_3e0, v1, ((uint64_t)(local_3d8)), 1, 1);
    sub_144de1380(local_5e);
    return;
}

int8_t sub_1441340c0(struct s_1441340c0_0 *a1)
{
    struct s_1452cda60_0 *v1;
    struct s_1452cda60_1 *v2;

    a1->f0xc4_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1452cda60_0 *)a1->f0x48_64;
    v2 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
    return sub_1452cda60(v1, v2, 1, 1);
}

void *sub_144134100(struct s_144134100_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144123d40(sub_144dd30b0(a1->f0x9c_32));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(VCALL(v1, 1)(v1)));
}

void sub_144134130(struct s_144134130_0 *a1, struct s_1441342f0_1 *a2, struct s_1441345c0_1 *a3, struct s_144134610_1 *a4, uint64_t a5)
{
    struct s_144134130_33 *v1;
    void *v2;
    struct s_144134130_32 *v3;
    uint32_t v4, v5, v6, v7;

    v1 = (struct s_144134130_33 *)a5;
    if (a1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v3 = (struct s_144134130_32 *)sub_144123d40(v2);
    if (v3 != NULL) {
        v3->f0xa8_32 = v1->f0x10_32;
        sub_144134290(((struct s_140061300_0 *)(v3)), v1->f0x18_32);
        v3->f0x84_32 = v1->f0x1c_32;
        v3->f0xa4_32 = v1->f0x20_32;
        sub_1441342a0(((struct s_1441342a0_0 *)(v3)), v1->f0x24_32);
        *(uint128_t *)(((char *)((void *)v3)) + 288) = *(uint128_t *)v1;
        v4 = v1->f0x28_32;
        v5 = v3->f0xf0_32;
        v3->f0xdc_32 = v4;
        v3->f0xe0_32 = v3->f0xdc_32;
        v3->f0x98_32 = v1->f0x14_32;
        v6 = v1->f0x2c_32;
        v3->f0xf4_32 = v5;
        v3->f0xf0_32 = v6;
        sub_1441342f0(((struct s_1441342f0_0 *)(v3)), a2);
        sub_1441345c0(((struct s_144134680_0 *)(v3)), a3);
        v3->f0xe8_32 = v3->f0xe4_32;
        v7 = v1->f0x30_32;
        v3->f0xe4_32 = v7;
        v3->f0xa0_32 = v7;
        sub_144134610(((struct s_140069d60_32 *)(v3)), a4);
        v3->f0x8c_32 = v1->f0x34_32;
        v3->f0x149_8 = v1->f0x38_8;
    }
    return;
}

void sub_144134290(struct s_144134290_0 *a1, float a2)
{
    a1->f0x94_32 = as_u32(a2);
    return;
}

void sub_1441342a0(struct s_1441342a0_0 *a1, float a2)
{
    uint32_t v1;
    float v2;

    v1 = *(uint32_u *)&g_14abbef40 - a1->f0x138_32;
    if (v1 > 1999) {
        v2 = a2;
    } else {
        v2 = a2 * 0.0005f * (float)(int32_t)v1;
    }
    a1->f0xb0_32 = (uint128_t)as_u32(a1->f0xac_f32 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a1->f0xac_f32 = v2;
    return;
}

void sub_1441342f0(struct s_1441342f0_0 *a1, struct s_1441342f0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7;
    uint8_t v8, v10, v11;
    struct s_1441342f0_32 *v9;
    int32_t v12, v14, v17, v18;
    struct s_1451fcd90_0 *v13;
    uint64_t v15, v16;
    struct s_1441342f0_33 *v19;
    struct s_1441342f0_34 *v20;
    struct s_1452cda60_1 *v21;
    uint64_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint32_t local_3f8;
    uint8_t local_7e[38];

    if (a2 != NULL) {
        if ((uint8_t)sub_144e67180(a2->f0x9c_32) != 0) {
            v1 = ((char *)((void *)a2)) + 112;
            local_428 = *(uint128_t *)v1;
            sub_144dc3790(&local_428, &local_408);
            *(uint128_t *)(((char *)((void *)a1)) + 272) = local_408;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_418);
            v2 = local_418;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) * 10.0f;
            a1->f0xbc_f32 = v7;
            v8 = a1->f0x148_8;
            v9 = (struct s_1441342f0_32 *)sub_144dd1230(a2->f0x9c_32);
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v10 = 0;
            } else {
                v10 = v9->f0x10_8;
            }
            v11 = v10 & 1;
            if (__builtin_expect(!!(v8 != v11), 0)) {
                v12 = *(uint32_u *)(g_1499fa4d8 + ((uint64_t)(v11 ^ 1) << 2));
                if (v12 != 0) {
                    v13 = (struct s_1451fcd90_0 *)a1->f0x68_64;
                    v14 = (uint32_t)sub_1451fcdb0(v13);
                    if (__builtin_expect(!!(v14 != 0 && v13 != NULL), 1)) {
                        v15 = 0;
                        v16 = v14 - 1;
                        do {
                            v17 = (uint32_t)(v15 + v16) >> 1;
                            v18 = (uint32_t)sub_1451fcd90(v13, v17);
                            if (v18 < v12) {
                                v15 = v17 + 1;
                            } else {
                                if (v18 <= v12) {
                                    sub_145213f90(((struct s_140196350_32 *)(&local_440)), v13, a1->f0x74_32, v17);
                                    goto L_b19;
                                }
                                v16 = v17 - 1;
                            }
                        } while ((int32_t)v15 <= (int32_t)v16);
                    }
                    local_440 = 0xffffffffffffffff;
                L_b19:
                    sub_145213ee0(((struct s_140196350_32 *)(&local_440)), ((struct s_140196350_32 *)(&local_3f8)));
                    if (local_3f8 - 1 <= 0xfffffffc) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(&local_3f8)));
                        sub_14544b920(((struct s_1402232b0_2 *)(&local_3f8)), 0xde238e7, v7, 1);
                        sub_14544b920(((struct s_1402232b0_2 *)(&local_3f8)), 0x6e86aef3, a1->f0x90_32, 1);
                        local_438 = *(uint128_t *)v1;
                        sub_144dc3790(&local_438, &local_3f8);
                        sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(&local_3f8)));
                        if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_440, 0, ((uint64_t)(&local_3f8)), 1) != 0) {
                            v19 = (struct s_1441342f0_33 *)a1->f0x48_64;
                            v20 = (struct s_1441342f0_34 *)v19->f0x8_64;
                            if (v20 != NULL && (v20->f0x4_8 & 1) == 0) {
                                v21 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                                sub_1452cda60(v19, v21, 1, 1);
                            }
                        }
                        sub_144de1380(local_7e);
                    }
                }
                a1->f0x13c_32 = *(uint32_u *)&g_14abbef40;
            }
            a1->f0x148_8 = v11;
            if (v11 == 0) {
                return;
            }
            a1->f0x140_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0xbc_32 = 0;
    return;
}

void sub_1441345c0(struct s_144134680_0 *a1, struct s_1441345c0_1 *a2)
{
    struct s_1441345c0_32 *v1;
    struct s_1441345c0_33 *v2;

    if (a2 != NULL) {
        v1 = (struct s_1441345c0_32 *)sub_1453c0100(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1441345c0_33 *)v1->f0x18_64;
            sub_144134680(a1, v2->f0xa4_32, v2->f0xa8_32, v2->f0xa0_32); return;
        }
    }
    return;
}

void sub_144134610(struct s_144134610_0 *a1, struct s_144134610_1 *a2)
{
    uint32_t v1;
    struct s_144134610_32 *v2;
    struct s_144134610_33 *v3;
    struct s_144134610_34 *v4;

    a1->f0x88_32 = 0;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144134610_32 *)sub_144dd1230(v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        v3 = (struct s_144134610_33 *)sub_144dd30b0(v1);
        if (v3 != NULL) {
            v4 = (struct s_144134610_34 *)v3->f0x2a8_64;
            if (v4 != NULL) {
                a1->f0x88_32 = v4->f0x14_32;
            }
        }
    }
    return;
}

void sub_144134680(struct s_144134680_0 *a1, float a2, float a3, uint128_t a4)
{
    bool v1;
    float v2;
    struct s_1451fcd90_0 *v3;
    int32_t v4, v5, v8, v9;
    uint64_t v6, v7;
    struct s_144134680_32 *v10;
    struct s_144134680_33 *v11;
    struct s_1452cda60_1 *v12;
    uint64_t local_400;
    uint8_t local_3f8[890];
    uint8_t local_7e[29];

    a1->f0xd4_32 = as_u32(a2);
    a1->f0xd8_f32 = a3;
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 384))) == 0) {
        a1->f0xd0_32 = a4;
        return;
    }
    v1 = f32_unordered(a3, as_f32((uint32_t)a4));
    if (f32_lessgreater(a3, as_f32((uint32_t)a4)) || v1) {
        a1->f0xd0_32 = a4;
        return;
    }
    v2 = a1->f0xd0_f32;
    if (v2 == a3) {
        a1->f0xd0_32 = a4;
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 0x80;
    sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(local_3f8)));
    v3 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v4 = *(uint32_u *)&g_1499fa4e0;
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (v5 != 0 && v3 != NULL) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < v4) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v4) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_400)), v3, a1->f0x74_32, v8);
                    goto L_14413477d;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_400 = 0xffffffffffffffff;
L_14413477d:
    if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_400, 0, ((uint64_t)(local_3f8)), 1) != 0) {
        v10 = (struct s_144134680_32 *)a1->f0x48_64;
        v11 = (struct s_144134680_33 *)v10->f0x8_64;
        if (v11 != NULL && (v11->f0x4_8 & 1) == 0) {
            v12 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v10, v12, 1, 1);
        }
    }
    sub_144de1380(local_7e);
    a1->f0xd0_32 = a4;
    return;
}

void sub_144134810(struct s_144134810_0 *a1)
{
    void *v1;
    struct s_144134850_0 *v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v2 = (struct s_144134850_0 *)sub_144123d40(v1);
    if (v2 == NULL) {
        return;
    }
    sub_144134850(v2); return;
}

void sub_144134850(struct s_144134850_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;

    a1->f0x1a8_8 = 1;
    v1 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    a1->f0x147_8 = 0;
    return;
}

void sub_1441348c0(struct s_1441348c0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1441348c0_32 *v2, *v11;
    struct s_1441348c0_33 *v3, *v12;
    struct s_1451fcd90_0 *v4;
    uint32_t v5, v6, v9, v10;
    uint64_t v7, v8;
    struct s_1452cda60_1 *v13;
    uint64_t local_3e0;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 384)));
    if (v1 == NULL) {
        return;
    }
    sub_1409519a0(v1, 1, 0x7585d45d);
    v2 = (struct s_1441348c0_32 *)a1->f0x48_64;
    v3 = (struct s_1441348c0_33 *)v2->f0x8_64;
    if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
        sub_1452cda10(((void *)(a1->f0x40_64)));
        sub_140835bc0(v2);
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(local_3d8)));
    v4 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v5 = *(uint32_u *)(a1->f0x147_8 != 0 ? (uint64_t)&g_1499fa534 : (uint64_t)&g_1499fa4e0);
    v6 = (uint32_t)sub_1451fcdb0(v4);
    if (__builtin_expect(!!(v6 != 0 && v4 != NULL), 1)) {
        v7 = 0;
        v8 = v6 - 1;
        do {
            v9 = (uint32_t)(v7 + v8) >> 1;
            v10 = (uint32_t)sub_1451fcd90(v4, v9);
            if (v10 < v5) {
                v7 = v9 + 1;
            } else {
                if (v10 <= v5) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v4, a1->f0x74_32, v9);
                    goto L_1441349b8;
                }
                v8 = v9 - 1;
            }
        } while ((int32_t)v7 <= (int32_t)v8);
    }
    local_3e0 = 0xffffffffffffffff;
L_1441349b8:
    if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, 0, ((uint64_t)(local_3d8)), 1) != 0) {
        v11 = (struct s_1441348c0_32 *)a1->f0x48_64;
        v12 = (struct s_1441348c0_33 *)v11->f0x8_64;
        if (v12 != NULL && (v12->f0x4_8 & 1) == 0) {
            v13 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v11, v13, 1, 1);
        }
    }
    sub_144de1380(local_5e);
    return;
}

__regs_t sub_144134a30(struct s_144134a30_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140447ca0_0 *v2;
    uint128_t v3;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v2 = (struct s_140447ca0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144123d40)(v1,   &v3);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v3);
    }
    if (__builtin_expect(!!(a2 == 2), 0)) {
        return __tailcall(sub_140447ca0(v2));
    }
    if (a2 == 0) {
        return __tailcall(sub_14304d4b0(((struct s_14304d4b0_0 *)(v2))));
    }
    return __regs(  (uint64_t)v2,   v3);
}

__regs_t sub_144134a90(struct s_144134a90_0 *a1, uint32_t a2)
{
    struct s_144134ae0_0 *v1;
    uint128_t v2;

    v1 = (struct s_144134ae0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144123d40)(sub_144dd30b0(a1->f0x9c_32),   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    if (__builtin_expect(!!(a2 == 2), 0)) {
        return __tailcall(sub_144134b10(v1));
    }
    if (a2 == 0) {
        return __tailcall(sub_144134ae0(v1));
    }
    return __regs(  (uint64_t)v1,   v2);
}

void sub_144134ae0(struct s_144134ae0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x145_8 == 0), 1)) {
        a1->f0x145_8 = 1;
        a1->f0x134_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x1aa_8 = 1;
    }
    return;
}

void sub_144134b10(struct s_144134b10_0 *a1)
{
    a1->f0x145_8 = 0;
    return;
}

void sub_144134b20(struct s_144134b20_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    struct s_144134b80_0 *v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v2 = (struct s_144134b80_0 *)sub_144123d40(v1);
    if (v2 == NULL) {
        return;
    }
    if (a2 == 2) {
        sub_144134cb0(v2, a3); return;
    }
    if (a2 == 0) {
        sub_144134b80(v2); return;
    }
    return;
}

void sub_144134b80(struct s_144134b80_0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5;
    struct s_144134b80_32 *v8;
    struct s_144134b80_33 *v9;
    struct s_1452cda60_1 *v10;
    uint64_t local_3e0;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    a1->f0x146_8 = 0;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(local_3d8)));
    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = *(uint32_u *)&g_1499fa4cc;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        if (v1 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v1, v6);
                if (__builtin_expect(!!(v7 < v2), 0)) {
                    v4 = v6 + 1;
                } else {
                    if (__builtin_expect(!!(v7 <= v2), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v1, a1->f0x74_32, v6);
                        goto L_144134c21;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_144134c21:
    if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, 0, ((uint64_t)(local_3d8)), 1) != 0) {
        v8 = (struct s_144134b80_32 *)a1->f0x48_64;
        v9 = (struct s_144134b80_33 *)v8->f0x8_64;
        if (v9 != NULL && (v9->f0x4_8 & 1) == 0) {
            v10 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v8, v10, 1, 1);
        }
    }
    a1->f0x1ab_8 = 1;
    a1->f0x130_32 = *(uint32_u *)&g_14abbef40;
    sub_144de1380(local_5e);
    return;
}

void sub_144134cb0(struct s_144134cb0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_1409519a0_0 *v2;
    struct s_144134cb0_32 *v3, *v12;
    struct s_144134cb0_33 *v4, *v13;
    struct s_1451fcd90_0 *v5;
    uint32_t v6, v7, v10, v11;
    uint64_t v8, v9;
    struct s_1452cda60_1 *v14;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_5e[38];

    v1 = ((char *)((void *)a1)) + 400;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        v3 = (struct s_144134cb0_32 *)a1->f0x48_64;
        v4 = (struct s_144134cb0_33 *)v3->f0x8_64;
        if (v4 != NULL && (v4->f0x4_8 & 1) == 0) {
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v3);
        }
    }
    if (a2 != 0) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x130_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa584 + ((uint64_t)*(uint8_t *)&g_1499fa590 << 2)))) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
    local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(&local_3d8)));
    v5 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v6 = *(uint32_u *)&g_1499fa4c4;
    v7 = (uint32_t)sub_1451fcdb0(v5);
    if (__builtin_expect(!!(v7 != 0 && v5 != NULL), 1)) {
        v8 = 0;
        v9 = v7 - 1;
        do {
            v10 = (uint32_t)(v8 + v9) >> 1;
            v11 = (uint32_t)sub_1451fcd90(v5, v10);
            if (v11 < v6) {
                v8 = v10 + 1;
            } else {
                if (v11 <= v6) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v5, a1->f0x74_32, v10);
                    goto L_144134dcf;
                }
                v9 = v10 - 1;
            }
        } while ((int32_t)v8 <= (int32_t)v9);
    }
    local_3e0 = 0xffffffffffffffff;
L_144134dcf:
    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(&local_3d8)), 1);
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        v12 = (struct s_144134cb0_32 *)a1->f0x48_64;
        v13 = (struct s_144134cb0_33 *)v12->f0x8_64;
        if (v13 != NULL && (v13->f0x4_8 & 1) == 0) {
            v14 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v12, v14, 0, 1);
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_144134e50(struct s_144134e50_0 *a1)
{
    struct s_144134e80_0 *v1;

    v1 = (struct s_144134e80_0 *)sub_144123d40(sub_144dd30b0(a1->f0x9c_32));
    if (v1 == NULL) {
        return;
    }
    sub_144134e80(v1); return;
}

void sub_144134e80(struct s_144134e80_0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5;
    struct s_144134e80_32 *v8;
    struct s_144134e80_33 *v9;
    struct s_1452cda60_1 *v10;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_5e[46];

    if (a1->f0x146_8 != 0) {
        sub_1441348c0(a1);
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
    local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(&local_3d8)));
    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = *(uint32_u *)&g_1499fa4d0;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        if (v1 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v1, v6);
                if (__builtin_expect(!!(v7 < v2), 0)) {
                    v4 = v6 + 1;
                } else {
                    if (__builtin_expect(!!(v7 <= v2), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v1, a1->f0x74_32, v6);
                        goto L_144134f2c;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_144134f2c:
    if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, 0, ((uint64_t)(&local_3d8)), 1) != 0) {
        v8 = (struct s_144134e80_32 *)a1->f0x48_64;
        v9 = (struct s_144134e80_33 *)v8->f0x8_64;
        if (v9 != NULL && (v9->f0x4_8 & 1) == 0) {
            v10 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v8, v10, 1, 1);
        }
    }
    a1->f0x146_8 = 1;
    a1->f0x140_32 = *(uint32_u *)&g_14abbef40;
    sub_144de1380(local_5e);
    sub_1441348c0(a1);
    return;
}

void sub_144134fc0(struct s_144134fc0_0 *a1)
{
    void *v1;
    struct s_144135000_0 *v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v2 = (struct s_144135000_0 *)sub_144123d40(v1);
    if (v2 == NULL) {
        return;
    }
    sub_144135000(v2); return;
}

void sub_144135000(struct s_144135000_0 *a1)
{
    struct s_144135000_33 *v1;
    uint8_t v2;
    struct s_1451fcd90_0 *v3, *v13;
    uint32_t v4, v5, v8, v9, v12, v14, v17, v18;
    uint64_t v6, v7, v15, v16;
    struct s_144135000_32 *v10, *v19;
    struct s_1452cda60_1 *v11;
    struct s_1452cda60_1 *v20;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_5e[29];

    v1 = ((struct s_140194750_34 *)(*(ptr_u *)(a1->f0x48_64 + 8)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4_8 & 1) == 0;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
    local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(&local_3d8)));
    v3 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v4 = *(uint32_u *)&g_1499fa500;
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (__builtin_expect(!!(v5 != 0 && v3 != NULL), 1)) {
        v6 = 0;
        v7 = v5 - 1;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_1451fcd90(v3, v8);
            if (v9 < v4) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v4) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v3, a1->f0x74_32, v8);
                    goto L_1441350bb;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    local_3e0 = 0xffffffffffffffff;
L_1441350bb:
    if (((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, 0, ((uint64_t)(&local_3d8)), 1) & v2) == 1) {
        v10 = (struct s_144135000_32 *)a1->f0x48_64;
        v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
        sub_1452cda60(v10, v11, 1, 1);
    }
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    v12 = *(uint32_u *)&g_1499fa4fc;
    v13 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v14 = (uint32_t)sub_1451fcdb0(v13);
    if (__builtin_expect(!!(v14 != 0 && v13 != NULL), 1)) {
        v15 = 0;
        v16 = v14 - 1;
        do {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = (uint32_t)sub_1451fcd90(v13, v17);
            if (v18 < v12) {
                v15 = v17 + 1;
            } else {
                if (v18 <= v12) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e8)), v13, a1->f0x74_32, v17);
                    goto L_144135171;
                }
                v16 = v17 - 1;
            }
        } while ((int32_t)v15 <= (int32_t)v16);
    }
    local_3e8 = 0xffffffffffffffff;
L_144135171:
    if ((v2 & (uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e8, 0, ((uint64_t)(&local_3d8)), 1)) == 1) {
        v19 = (struct s_144135000_32 *)a1->f0x48_64;
        v20 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
        sub_1452cda60(v19, v20, 1, 1);
    }
    sub_144de1380(local_5e);
    return;
}

__regs_t sub_1441351e0(struct s_1441351e0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_144135250_0 *v2;
    uint128_t v3;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v2 = (struct s_144135250_0 *)((uint64_t (*)(FD_ANYARGS))sub_144123d40)(v1,   &v3);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v3);
    }
    sub_144135250(v2);
    if (a2 > 1) {
        sub_144135390(((struct s_140e06560_0 *)(v2)));
        return __tailcall(sub_144135250(v2));
    }
    return __tailcall(sub_144135370(((struct s_140e06560_0 *)(v2))));
}

void sub_144135250(struct s_144135250_0 *a1)
{
    struct s_1450bc1b0_1 *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    struct s_144135250_32 *v9;
    struct s_144135250_33 *v10;
    struct s_1452cda60_1 *v11;
    uint64_t local_3e0;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    v1 = (struct s_1450bc1b0_1 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v3 = *(uint32_u *)&g_1499fa51c;
    v4 = (uint32_t)sub_1451fcdb0(v2);
    if (v4 != 0) {
        if (v2 != NULL) {
            v5 = 0;
            v6 = v4 - 1;
            do {
                v7 = (uint32_t)(v5 + v6) >> 1;
                v8 = (uint32_t)sub_1451fcd90(v2, v7);
                if (__builtin_expect(!!(v8 < v3), 0)) {
                    v5 = v7 + 1;
                } else {
                    if (__builtin_expect(!!(v8 <= v3), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v2, a1->f0x74_32, v7);
                        goto L_1441352f0;
                    }
                    v6 = v7 - 1;
                }
            } while ((int32_t)v5 <= (int32_t)v6);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_1441352f0:
    if ((uint8_t)sub_141beb230(((struct s_14018e5b0_0 *)(a1)), local_3e0, v1, ((uint64_t)(local_3d8)), 0, 0) != 0) {
        v9 = (struct s_144135250_32 *)a1->f0x48_64;
        v10 = (struct s_144135250_33 *)v9->f0x8_64;
        if (v10 != NULL && (v10->f0x4_8 & 1) == 0) {
            v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v9, v11, 1, 1);
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_144135370(struct s_144135370_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x144_8 == 0), 1)) {
        a1->f0x144_8 = 1;
    }
    return;
}

void sub_144135390(struct s_144135390_0 *a1)
{
    if (a1->f0x144_8 == 1) {
        a1->f0x144_8 = 0;
    }
    return;
}

void sub_1441353b0(struct s_1441353b0_0 *a1)
{
    void *v1;
    struct s_1441353f0_0 *v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v2 = (struct s_1441353f0_0 *)sub_144123d40(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1441353f0(v2, a1); return;
}

void sub_1441353f0(struct s_1441353f0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v10, v11;
    uint64_t v3, v4, v8, v9;
    struct s_1451fcd90_0 *v5;
    struct s_1441353f0_32 *v12;
    struct s_1441353f0_33 *v13;
    struct s_1452cda60_1 *v14;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_3d8[72];
    uint8_t local_390[818];
    uint8_t local_5e[38];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    local_3e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_3e8, local_3d8);
    v1 = a1->f0x88_32;
    v2 = *(uint32_u *)&local_3d8[68];
    if (v2 != 0) {
        v3 = (uint64_t)local_390;
        v4 = (uint64_t)v2 << 3;
        do {
            if (*(uint32_u *)v3 == 0xb85909de) {
                *(uint32_u *)(v3 + 4) = v1;
                goto L_b6;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xb85909de, v1, 1);
L_b6:
    sub_144123d70(((struct class_1465a9960 *)(a1)), ((struct s_1402232b0_2 *)(local_3d8)));
    v5 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v6 = *(uint32_u *)&g_1499fa4f8;
    v7 = (uint32_t)sub_1451fcdb0(v5);
    if (v7 != 0) {
        if (v5 != NULL) {
            v8 = 0;
            v9 = v7 - 1;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_1451fcd90(v5, v10);
                if (__builtin_expect(!!(v11 < v6), 0)) {
                    v8 = v10 + 1;
                } else {
                    if (__builtin_expect(!!(v11 <= v6), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v5, a1->f0x74_32, v10);
                        goto L_1441354ea;
                    }
                    v9 = v10 - 1;
                }
            } while ((int32_t)v8 <= (int32_t)v9);
        }
    }
    local_3f0 = 0xffffffffffffffff;
L_1441354ea:
    if ((uint8_t)sub_141beb230(((struct s_14018e5b0_0 *)(a1)), local_3f0, a2, ((uint64_t)(local_3d8)), 0, 0) != 0) {
        v12 = (struct s_1441353f0_32 *)a1->f0x48_64;
        v13 = (struct s_1441353f0_33 *)v12->f0x8_64;
        if (v13 != NULL && (v13->f0x4_8 & 1) == 0) {
            v14 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v12, v14, 1, 1);
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_144135560(struct s_144135560_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1441355b0_0 *v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    }
    v2 = (struct s_1441355b0_0 *)sub_144123d40(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1441355b0(v2, a1, a2); return;
}

void sub_1441355b0(struct s_1441355b0_0 *a1, struct s_1450bc1b0_1 *a2, uint32_t a3)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7, v9;
    uint64_t v4, v5, v8;
    struct s_1441355b0_32 *v10;
    struct s_1441355b0_33 *v11;
    struct s_1452cda60_1 *v12;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[8];
    uint8_t local_5e[29];

    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = *(uint32_u *)(g_1499fa4c0 + ((uint64_t)a3 << 2));
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        if (v1 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v1, v6);
                if (__builtin_expect(!!(v7 < v2), 0)) {
                    v4 = v6 + 1;
                } else {
                    if (__builtin_expect(!!(v7 <= v2), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v1, a1->f0x74_32, v6);
                        goto L_b10;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_3f0 = 0xffffffffffffffff;
L_b10:
    v8 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v8 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
    v9 = local_3e0;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(&local_3e8)));
    if (v9 == local_3e8) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    if ((uint8_t)sub_141beb230(((struct s_14018e5b0_0 *)(a1)), local_3f0, a2, ((uint64_t)(local_3d8)), 0, 0) != 0) {
        v10 = (struct s_1441355b0_32 *)a1->f0x48_64;
        v11 = (struct s_1441355b0_33 *)v10->f0x8_64;
        if (v11 != NULL && (v11->f0x4_8 & 1) == 0) {
            v12 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v10, v12, 1, 1);
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_144135730(struct s_144135730_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_144135730_32 *v3;
    void *v7, *v8, *v9, *v10;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 == v5) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
            v9 = *(ptr_u *)v8;
            v10 = (void *)VTCALL(v9, 45)(v8, 0, v9, v6);
            if (v10 != NULL) {
                sub_144131270(v10, a1->f0x0_64, a1->f0x8_8, a1->f0x9_8); return;
            }
        }
    }
    return;
}

int8_t sub_1441357e0(void *a1, struct s_1441357e0_1 *a2)
{
    struct s_1441357e0_32 *v1;
    void *v2, *v6;
    uint8_t v3;
    uint64_t v4, v5, v11, v12, v13, v15, v16;
    struct s_144dd33e0_1 *v7;
    int32_t v8;
    struct s_1441357e0_34 *v9;
    uint32_t v10;
    struct s_1441357e0_33 *v14;
    struct s_144dd3550_0 *v17;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = (struct s_1441357e0_32 *)a2->f0x8_64;
    *(ptr_u *)&local_78[24] = a2;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)(a1)) + 4;
    if (*(uint32_u *)v2 == 0) {
        return 0;
    }
    v3 = v1->f0x30_8;
    v4 = 0;
    for (;;) {
        *(uint128_t *)local_78 = 0;
        v5 = (uint64_t)a1 + (v4 << 2) + 8;
        sub_144e59620(*(uint32_u *)v5, ((struct s_140194450_2 *)(local_78)));
        v6 = *(ptr_u *)local_78;
        v7 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_78[8]));
        v8 = (uint32_t)sub_144dd3460(v6, v7);
        if (__builtin_expect(!!(v8 > 75), 0)) {
            if (__builtin_expect(!!(v8 != 230), 1)) {
                if (v8 != 76 || v3 != 3) goto continue_b24;
                if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0) goto continue_b24;
                v9 = (struct s_1441357e0_34 *)v1->f0x20_64;
                if (v9 == NULL) goto continue_b24;
                v10 = v9->f0x188_32;
                v11 = sub_144e66270(*(uint32_u *)v5);
                if (v10 != (uint32_t)v11) goto continue_b24;
                break;
            }
            if (v1->f0x20_64 == 0) goto continue_b24;
            if (sub_144e7de50(v1, 0xffffffff) == 0) goto continue_b24;
            v12 = sub_144e7de50(v1, 0xffffffff);
            v13 = 230;
        } else {
            if (__builtin_expect(!!(v8 != 10), 1)) {
                if (v8 != 23 || v3 != 3) goto continue_b24;
                v14 = (struct s_1441357e0_33 *)sub_145097580(v1->f0x9c_32, 0);
                if (v14 == NULL) goto continue_b24;
                v15 = v14->f0x690_64;
                if (v15 == 0) goto continue_b24;
                v16 = *(uint32_u *)v5;
                v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v16)), &local_7c);
                v11 = ((uint64_t)(sub_144dd3550(v17, local_7c, 23)));
                if (v15 != v11) goto continue_b24;
                break;
            }
            v12 = *(uint64_u *)(*(uint64_u *)&local_78[24] + 24);
            if (v12 == 0) goto continue_b24;
            v13 = 10;
        }
        if (v12 == ((uint8_t)sub_144dd33e0(v6, v7, v13, 0) == 0 ? 0 : (uint64_t)v6)) {
            v11 = 0;
            break;
        }
    continue_b24:
        v4 = v4 + 1;
        if (v4 >= *(uint32_u *)v2) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_1441359c0(void *a1, uint32_t a2, struct s_1441359c0_2 *a3, struct s_1441359c0_3 *a4)
{
    struct s_1441359c0_32 *v1;
    uint32_t v2, v7, v9, v10, v15, v23, v24, v25, v26, v32, v37;
    struct s_1441359c0_33 *v3, *v4;
    float v5;
    uint64_t v6, v13, v16, v28, v29, v38;
    uint128_t v8, v14;
    void *v11, *v18, *v20;
    uint8_t v12, v19, v22, v36;
    struct s_144dd3550_0 *v17;
    struct s_1441359c0_34 *v21;
    struct s_1441359c0_35 *v27, *v33;
    struct s_1441359c0_36 *v30;
    struct s_1441359c0_37 *v31;
    struct s_1441359c0_44 *v34;
    struct s_1441359c0_45 *v35;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_1441359c0_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 172);
    if (v1 == NULL || *(uint64_u *)a1 == 0) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        if (v1->f0x8_32 != 0) {
            return 0;
        }
        v3 = (struct s_1441359c0_33 *)a4->f0x8_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = v3->f0x30_8 == 3 ? v3 : NULL;
        }
        v5 = v1->f0x24_f32;
        if (!(v5 >= 0.0f)) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = a4->f0x68_32;
            v6 = 1;
            v7 = (uint32_t)v_fcmp_ole32x4(0, v8) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v5), v8) & 1;
        }
        if (__builtin_expect(!!(v1->f0x20_f32 >= 0.0f), 0)) {
            v9 = v6 + 1;
            if (v4 == NULL) {
                v10 = v1->f0x4_32;
                v11 = ((char *)((void *)v1)) + 4;
                v12 = v10;
                v13 = (v10 & 3) == 1 ? (uint32_t)v6 | 2 : v9;
                goto L_b23;
            }
            ((void * (*)(FD_ANYARGS))sub_14062de50)(v4,   &v14);
            v13 = v9;
            v7 = v7 + (v1->f0x20_f32 > as_f32((uint32_t)v14));
        } else {
            v13 = (uint32_t)v6;
        }
        v15 = v1->f0x4_32;
        if (__builtin_expect(!!((v15 & 3) != 1), 0)) {
            v11 = ((char *)((void *)v1)) + 4;
            v12 = v15;
        } else {
            v13 = (uint32_t)v13 + 1;
            if (v4 == NULL) {
                v11 = ((char *)((void *)v1)) + 4;
                v12 = v15;
            } else {
                v7 = v7 + (uint8_t)sub_144da28f0(v4->f0x9c_32);
                v11 = ((char *)((void *)v1)) + 4;
                v12 = v15;
            }
        }
    L_b23:
        local_50 = (uint64_t)v11;
        local_58 = (uint64_t)v4;
        if ((v12 & 3) == 0) {
            v13 = (uint32_t)v13 + 1;
            if (v4 != NULL) {
                v7 = v7 + ((uint8_t)sub_144da28f0(v4->f0x9c_32) ^ 1);
            }
        }
        v16 = v1->f0x28_32;
        v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v16)), &local_44);
        v18 = (void *)sub_144dd3550(v17, local_44, 174);
        if (v18 != NULL) {
            v13 = (uint32_t)v13 + 1;
            v7 = v7 + (uint8_t)sub_1441357e0(v18, a4);
        }
        v19 = v1->f0x2d_8;
        v20 = (void *)local_50;
        v21 = (struct s_1441359c0_34 *)local_58;
        if (v19 != 0) {
            v13 = (uint32_t)v13 + 1;
            v7 = v7 + (a4->f0xa4_32 == v19);
        }
        v22 = v1->f0x2c_8;
        if (v22 != 0) {
            v13 = (uint32_t)v13 + 1;
            v7 = v7 + (a4->f0xa0_32 == v22);
        }
        v23 = *(uint32_u *)v20;
        if ((v23 & 0xc) != 4) {
            v24 = v13;
        } else {
            v25 = v13 + 1;
            if (v21 == NULL) {
                v26 = v23;
                v24 = (v23 & 0x30) == 16 ? (uint32_t)v13 + 2 : v25;
                goto L_b54;
            }
            v27 = (struct s_1441359c0_35 *)a4->f0x10_64;
            if (v27 == NULL) {
                v24 = v25;
            } else {
                v28 = ((uint64_t)(sub_144f3a1d0(v21->f0x9c_32)));
                v29 = ((uint64_t)(sub_144f3a1d0(v27->f0x9c_32)));
                if (v28 == 0) {
                    v30 = NULL;
                } else {
                    v30 = (struct s_1441359c0_36 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v28 + 5136)), 0);
                }
                if (v29 == 0) {
                    v20 = (void *)local_50;
                    v24 = v25;
                    v21 = (struct s_1441359c0_34 *)local_58;
                } else {
                    v31 = (struct s_1441359c0_37 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v29 + 5136)), 0);
                    if (v30 == NULL) {
                        v20 = (void *)local_50;
                        v24 = v25;
                        v21 = (struct s_1441359c0_34 *)local_58;
                    } else {
                        v20 = (void *)local_50;
                        if (v31 == NULL) {
                            v24 = v25;
                            v21 = (struct s_1441359c0_34 *)local_58;
                        } else {
                            v7 = v7 + (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v30->f0x28_64 + 40) + 16) + 36) == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v31->f0x28_64 + 40) + 16) + 36));
                            v24 = v25;
                            v21 = (struct s_1441359c0_34 *)local_58;
                        }
                    }
                }
            }
        }
        v32 = *(uint32_u *)v20;
        if ((v32 & 0x30) != 16) {
            v26 = v32;
        } else {
            v24 = v24 + 1;
            if (v21 == NULL) {
                v26 = v32;
            } else if ((uint8_t)sub_144e72530(v21->f0x9c_32) == 0) {
                v26 = v32;
            } else {
                v33 = (struct s_1441359c0_35 *)a4->f0x10_64;
                if (v33 == NULL) {
                    v26 = v32;
                } else if ((uint8_t)sub_144e72530(v33->f0x9c_32) == 0) {
                    v26 = v32;
                } else {
                    v34 = (struct s_1441359c0_44 *)v21->f0x20_64;
                    if (v34 == NULL) {
                        v26 = v32;
                    } else {
                        v35 = (struct s_1441359c0_45 *)v33->f0x20_64;
                        if (v35 == NULL) {
                            v26 = v32;
                        } else {
                            v26 = v32;
                            v7 = v7 + (v34->f0x188_32 == v35->f0x188_32);
                        }
                    }
                }
            }
        }
    L_b54:
        if ((v26 & 0xc0) != 64) {
            if (v24 == 0) {
                return (uint64_t)v1;
            }
        } else {
            v7 = v7 + ((a3->f0x78_32 >> 4) & 1);
            v24 = v24 + 1;
        }
        v36 = v1->f0x2e_8;
        if (v36 > 3) {
            return 0;
        }
        switch ((uint64_t)v36) {
        case 0:
            if (v24 == v7) {
                return (uint64_t)v1;
            }
            break;
        case 1:
            if (__builtin_expect(!!(v7 != 0), 0)) {
                return (uint64_t)v1;
            }
            break;
        case 2:
            if (v7 == 1) {
                return (uint64_t)v1;
            }
            break;
        case 3:
            if (v7 == 0) {
                return (uint64_t)v1;
            }
            break;
        default:
            __unreachable();
        }
    } else {
        if (a3 == NULL) {
            return 0;
        }
        v37 = a3->f0x10_32;
        v38 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)v1)) + (v38 << 2) + 52) == v37) {
                return (uint64_t)v1;
            }
            v38 = v38 + 1;
        } while (v2 != v38);
    }
    return 0;
}

void sub_144135d80(struct s_144135d80_0 *a1)
{
    uint32_t v1, v4, v5, v6, v16;
    uint64_t v2, v8, v12, v14, v17;
    struct s_144135d80_32 *v3;
    void *v7, *v9, *v10, *v15;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe41402ca)));
    } else {
        v14 = ((uint64_t)(sub_1452cd000(v13, 0xe41402ca)));
    }
    if (v14 != 0) {
        v15 = (void *)(v14 + 104);
        v16 = *(uint32_u *)(a1->f0x0_64 + 8);
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        sub_142a9e610(((struct s_1402246e0_0 *)(local_1f8)), 0x3ca9fb81);
        *(uint64_u *)&local_1f8[80] = a1->f0x0_64;
        *(uint32_u *)&local_d8[16] = v16;
        sub_141799880(((struct class_14631d910 *)(v15)), ((struct s_141799880_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v17 = *(uint64_u *)&local_1f8[216];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    return;
}

uint64_t sub_144135ef0(struct s_144135ef0_0 *a1)
{
    struct s_144135ef0_32 *v1, *v5, *v10;
    uint64_t v2, v6, v7, v8, v16, v19, v22, v27, v30, v31, v34, v35, v41, v43, v55, v65;
    int32_t v3, v28;
    struct class_1463ce850 *v4;
    uint16_t v9, v17, v39, v54, v105;
    struct s_144135ef0_33 *v11;
    struct s_144135ef0_34 *v12;
    uint32_t v13, v18, v25, v26, v86, v87, v101, v104;
    uint8_t v14;
    struct s_144135ef0_35 *v15;
    uint128_t v20, v21, v44, v45, v46, v47, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v85, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102;
    float v23, v103;
    struct s_144135ef0_38 *v24;
    bool v29, v38;
    struct s_144135ef0_39 *v32;
    void *v33, *v88;
    struct s_144135ef0_40 *v36;
    struct s_144135ef0_42 *v37, *v49;
    struct s_144135ef0_43 *v40;
    struct class_1466228f0 *v42;
    struct s_144135ef0_41 *v48;
    struct class_1463ce850 *v84;
    uint8_t local_114[24];
    uint8_t local_fc[12];
    uint32_t local_ec;

    sub_140302820(local_fc, a1->f0x98_64);
    v1 = (struct s_144135ef0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    v2 = a1->f0x98_64;
    sub_140302820(&local_ec, v2);
    v3 = local_ec;
    if (__builtin_expect(!!(v3 < -736599458), 0)) {
        if (v3 == -1881441541 || v3 == -1201880741) goto L_b8;
    } else if (v3 == -736599458 || v3 == 0 || v3 == 1995448846) goto L_b8;
    v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v5 = (struct s_144135ef0_32 *)a1->f0x8_64;
    v6 = a1->f0x88_64;
    v7 = v4->vt->vf36(v4, v2);
    if ((uint32_t)v7 == -1) {
        if (v3 != 567436820 && v3 != 211434404) goto L_1441366f8;
        v7 = 0xffffffff;
    }
    v8 = ((uint64_t)(sub_140947c80(v5, (uint32_t)v3, v6, (uint32_t)v7)));
    if (v8 != 0) {
        return v8;
    }
L_1441366f8:
    v9 = a1->f0x88_16;
    v8 = ((uint64_t)(sub_140944530(v5, (uint32_t)v3, v9 < *(uint16_u *)&g_149e8d7c8 ? (uint64_t)v9 : 0xffffffffffffffff)));
    if (v8 != 0) {
        return v8;
    }
L_b8:
    v10 = (struct s_144135ef0_32 *)a1->f0x8_64;
    v11 = (struct s_144135ef0_33 *)sub_144e25990(v10->f0x9c_32);
    v12 = (struct s_144135ef0_34 *)v10->f0x20_64;
    v13 = v12->f0x58_32;
    v14 = v12->f0x84_8;
    *(uint64_u *)&local_fc[4] = v11->f0x18_64;
    v15 = (struct s_144135ef0_35 *)sub_144e4c850(v13, v14);
    if (v15 == NULL) {
        return 0;
    }
    v16 = *(uint64_u *)(v15->f0x10_64 + 32) + 154;
    v17 = *(uint16_u *)v16;
    if (v17 == 0) {
        return 0;
    }
    v18 = *(uint32_u *)local_fc;
    v19 = (uint32_t)v17 - 1;
    *(uint32_u *)&local_114[8] = 0;
    *(uint32_u *)&local_114[4] = v18;
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    v22 = (v19 | 0xffffffffffff0000) << 32;
    v23 = 100000000.0f;
    for (;;) {
        v24 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x10_32;
            v25 = v26 + (v26 == 0);
        }
        if ((uint16_t)v19 >= *(uint16_u *)v16) goto continue_b34;
        v27 = v25 + v22;
        sub_140302820(local_114, v27);
        v28 = *(uint32_u *)local_114;
        v29 = v28 == 0;
        if (v28 > -1) {
            if (v29 || v28 == 1995448846) goto continue_b34;
        } else if (v28 == -1881441541 || v28 == -1201880741) goto continue_b34;
        v30 = sub_14108d2a0(v27);
        v31 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)&local_fc[4])), (uint32_t)v30);
        v32 = (struct s_144135ef0_39 *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v32 != NULL) {
            v33 = (void *)v32->f0x128_64;
            if (v33 != NULL && (*(uint32_u *)(((char *)(v33)) + ((uint64_t)((uint32_t)(int16_t)v31 >> 5) << 2)) >> ((uint32_t)(uint16_t)v31 & 0x1f)) & 1) goto continue_b34;
        }
        v34 = (uint32_t)(uint16_t)v25 << 4;
        v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v34;
        if (*(uint16_u *)(v35 + 8) == (uint16_t)(v25 >> 16)) {
            v36 = ((struct s_144135ef0_40 *)(*(ptr_u *)v35));
            if (__builtin_expect(!!(v36 != NULL), 1)) {
                v37 = ((struct s_144135ef0_42 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                if (v37 != NULL) {
                    *(ptr_u *)&local_114[12] = v37;
                    v38 = (uint16_t)v19 == 0xfffe;
                    if (!v38 && v37->f0x10_8 == 6) {
                        v39 = (uint16_t)sub_1403dc2f0(v36, (uint16_t)v19);
                        if (v39 == 0xffff) goto continue_b34;
                        v40 = ((struct s_14056d9a0_40 *)(*(ptr_u *)&local_114[12]));
                        if (v39 >= v40->f0x9a_16) goto continue_b34;
                        v41 = *(uint64_u *)(v40->f0x70_64 + ((uint64_t)v39 << 3));
                        if (v41 == 0) goto continue_b34;
                        v42 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        *(uint64_u *)&local_114[12] = v41;
                        v43 = v42->f0x28_64 + v34;
                        if (*(uint16_u *)(v43 + 8) != (uint16_t)(v25 >> 16)) {
                            v44 = 0;
                            v45 = 0x3f800000;
                            v46 = 0x3f80000000000000;
                            v47 = u128(0x3f800000, 0x0);
                            goto L_b45;
                        }
                        v36 = ((struct s_144135ef0_40 *)(*(ptr_u *)v43));
                        if (v36 == NULL) {
                            v44 = 0;
                            v45 = 0x3f800000;
                            v46 = 0x3f80000000000000;
                            v47 = u128(0x3f800000, 0x0);
                            goto L_b45;
                        }
                    }
                    v48 = (struct s_144135ef0_41 *)v36->f0x8_64;
                    *(float_u *)&local_114[20] = v23;
                    v49 = (struct s_144135ef0_42 *)v48->f0x20_64;
                    if (v49 == NULL) {
                        v50 = 0x3f800000;
                        v51 = 0x3f80000000000000;
                        v52 = u128(0x3f800000, 0x0);
                        v53 = 0;
                    } else if (v38) {
                        v50 = 0x3f800000;
                        v51 = 0x3f80000000000000;
                        v52 = u128(0x3f800000, 0x0);
                        v53 = 0;
                    } else if (v49->f0x10_8 != 6) {
                        v50 = 0x3f800000;
                        v51 = 0x3f80000000000000;
                        v52 = u128(0x3f800000, 0x0);
                        v53 = 0;
                    } else {
                        v54 = (uint16_t)sub_1403dc2f0(v36, (uint16_t)v19);
                        if (v54 == 0xffff) {
                            v50 = 0x3f800000;
                            v51 = 0x3f80000000000000;
                            v52 = u128(0x3f800000, 0x0);
                            v53 = 0;
                        } else if (v54 >= v49->f0x9a_16) {
                            v50 = 0x3f800000;
                            v51 = 0x3f80000000000000;
                            v52 = u128(0x3f800000, 0x0);
                            v53 = 0;
                        } else {
                            v55 = v49->f0x78_64 + ((uint32_t)v54 << 6);
                            v50 = *(uint128_t *)v55;
                            v51 = *(uint128_t *)(v55 + 16);
                            v52 = *(uint128_t *)(v55 + 32);
                            v53 = *(uint128_t *)(v55 + 48);
                        }
                    }
                    v56 = *(uint128_t *)(((char *)((void *)v36)) + 128);
                    v57 = *(uint128_t *)(((char *)((void *)v36)) + 80);
                    v58 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v62 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v56);
                    v63 = rsqrtps(v61);
                    v64 = v_fround_rtz32x4(v_fmul32x4(v21, v62));
                    v65 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
                    v66 = ((uint128_t)v65 << 64) | v65;
                    v67 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v66, 0, 1, 2, 4);
                    v68 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v36)) + 96), 4, 5, 6, 3);
                    v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v61);
                    v70 = rcpps(v69);
                    v71 = v_select32x4(v_fcmp_oeq32x4(v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70));
                    v72 = v_fmul32x4(v71, v50);
                    v73 = v_fmul32x4(v71, v51);
                    v74 = v_fmul32x4(v71, v52);
                    v75 = (uint32_t)v72;
                    v76 = (uint32_t)v73;
                    v77 = (uint32_t)v74;
                    v78 = (uint32_t)v53;
                    v79 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v36)) + 112), 4, 5, 6, 3);
                    v80 = v_fmuladd32x4(v79, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v57, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v67)));
                    v81 = v_shuffle32x4(v80, v66, 0, 1, 2, 4);
                    v82 = v_fround_rtz32x4(v_fmul32x4(v21, v81));
                    v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
                    v44 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v67), 0, 1, 2, 7);
                    v45 = v_fmuladd32x4(v79, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v57)));
                    v46 = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v57))), 0, 0, 1, 2, 7);
                    v47 = v_shuffle32x4(v_fmuladd32x4(v79, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v57))), 0, 0, 1, 2, 7);
                    v23 = *(float_u *)&local_114[20];
                L_b45:
                    v84 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v84->vt->vf35)(v84, v27)   != 0), 0)) {
                        v86 = *(uint32_u *)(g_1499faf10 + ((uint64_t)*(uint8_t *)&g_1499faf1c << 2));
                    } else {
                        v87 = *(uint32_u *)local_114;
                        if (v87 == 0x21d26614) {
                            v86 = *(uint32_u *)(g_1499faf10 + ((uint64_t)*(uint8_t *)&g_1499faf1c << 2));
                        } else if (v87 != 0xc9a3ba4) {
                            v86 = 0x3f800000;
                        } else {
                            v86 = *(uint32_u *)(g_1499faf10 + ((uint64_t)*(uint8_t *)&g_1499faf1c << 2));
                        }
                    }
                    v88 = *(ptr_u *)&local_114[12];
                    v89 = v_shuffle32x4((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0);
                    v90 = v_fmul32x4(v89, *(uint128_u *)(((char *)(v88)) + 32));
                    v91 = v_fmul32x4(v89, *(uint128_u *)(((char *)(v88)) + 48));
                    v92 = v_fmul32x4(v_fadd32x4(v90, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v93 = v_fmul32x4(v_fsub32x4(v90, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v94 = (uint32_t)v92;
                    v95 = (uint32_t)v93;
                    v96 = v_fmuladd32x4(v47, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmuladd32x4(v45, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v44))));
                    v97 = v_fmuladd32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                    v98 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                    v99 = v_fsub32x4(v96, v97);
                    v100 = v_fadd32x4(v96, v97);
                    v101 = movemask32x4(v_fcmp_ole32x4(v99, v98) & v_fcmp_ole32x4(v98, v100));
                    if ((~(uint8_t)v101 & 7) != 0) goto continue_b34;
                    v102 = v_fsub32x4(v100, v99);
                    v103 = as_f32((uint32_t)v102) * as_f32((uint32_t)v_shuffle32x4(v102, v102, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v102, v102, 1, 2));
                    if (v23 > v103) {
                        v104 = *(uint32_u *)local_114;
                        *(uint32_u *)&local_114[8] = ((uint64_t)v101 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)&local_114[4] = v104;
                        v23 = v103;
                    }
                }
            }
        }
    continue_b34:
        if ((uint16_t)v19 != 0) {
            v19 = (v19 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v19 - 1);
            v22 = v22 + 0xffffffff00000000;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_114[8] & 1) != 0), 1)) {
        v105 = a1->f0x88_16;
        v8 = ((uint64_t)(sub_140944530(((struct s_1400016d0_33 *)(a1->f0x8_64)), *(uint32_u *)&local_114[4], v105 < *(uint16_u *)&g_149e8d7c8 ? (uint64_t)v105 : 0xffffffffffffffff)));
        return v8;
    }
    return 0;
}

uint64_t sub_144136730(struct s_144136730_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_144136730_33 *v1;
    uint32_t v2, v5, v8;
    struct s_144136730_34 *v3;
    struct s_144136730_35 *v4;
    struct s_144136730_37 *v6;
    uint64_t v7, v9;
    struct s_144136730_38 *v10;
    struct s_144136730_39 *v11;

    v1 = (struct s_144136730_33 *)sub_140b7d940(((struct s_14003be70_32 *)(((char *)((void *)a1)) + 56)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x3c_32;
    v1 = ((struct s_140293fa0_33 *)(*(ptr_u *)(((char *)(sub_1452f7180(v2))) + 16)));
    if ((int8_t)v1->f0x351_8 > -1) {
        return (uint64_t)v1;
    }
    v3 = (struct s_144136730_34 *)sub_1452f7180(v2);
    if (v3->f0x118_16 == 0) {
        v1 = NULL;
    } else {
        v4 = ((struct s_144136730_35 *)(*(ptr_u *)v3->f0x110_64));
        if (v4 == NULL) {
            v1 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe;
            v1 = (struct s_144136730_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 2));
        }
    }
    if (a2 == 0 || (uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_144136730_37 *)a1->f0x8_64;
    if (v6 == NULL || v6->f0x30_8 != 3) {
        v7 = 68;
    } else {
        v8 = v6->f0x9c_32;
        if ((uint8_t)sub_144e72540(v8) == 0) {
            v9 = 76;
            v7 = 52;
        } else {
            v10 = (struct s_144136730_38 *)sub_144dd30b0(v8);
            if (v10 == NULL) {
                v9 = 28;
                v7 = 44;
            } else {
                v11 = (struct s_144136730_39 *)v10->f0x2a8_64;
                if (__builtin_expect(!!(v11 == NULL || (v11->f0x10_8 & 0xfe) != 2), 1)) {
                    v9 = 20;
                    v7 = 36;
                } else {
                    v9 = 28;
                    v7 = 44;
                }
            }
        }
        *(uint64_u *)a3 = *(uint64_u *)(a2 + v9);
        a3 = a4;
    }
    v1 = ((struct s_140293fa0_33 *)(*(ptr_u *)(a2 + v7)));
    *(ptr_u *)a3 = v1;
    return (uint64_t)v1;
}

void sub_144136840(struct s_144136840_0 *a1, struct s_144136840_1 *a2)
{
    struct s_141a71e80_0 *v1;
    uint8_t v2;
    struct s_144136840_32 *v3;
    uint64_t v4, v8, v9, v14, v15, v19, v21, v23;
    struct s_1451fcd90_0 *v5;
    uint32_t v6, v7, v10, v11, v12, v13, v16, v17, v18, v20, v22;
    void *v24;
    float v25, v26;
    uint8_t local_460[12];
    uint32_t local_44c;
    uint128_t local_448;
    uint64_t local_438;
    uint8_t local_430[12];
    uint8_t local_3d8[336];
    uint8_t local_5e[38];

    if (a2->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_141a71e80_0 *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_141a71e80(v1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144136840_32 *)a2->f0x30_64;
        v2 = 1;
        if (v3 != NULL) {
            v4 = v3->f0x8_64;
            local_438 = 0;
            *(uint64_u *)local_430 = 0xffffffff00000000;
            *(uint32_u *)&local_430[8] = 0;
            sub_1453c08a0(((struct s_14132ad80_0 *)(&local_438)), v4);
            v5 = (struct s_1451fcd90_0 *)local_438;
            if (v5 != NULL) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                if (a2->f0x74_8 != 1) {
                    v6 = 0;
                } else {
                    v6 = *(uint32_u *)(g_1499faf00 + ((uint64_t)*(uint8_t *)&g_1499faf0c << 2));
                }
                *(uint32_u *)&local_3d8[332] = v6;
                if (a2->f0xa0_32 != 1) {
                    v7 = (uint32_t)sub_1451fcdb0(v5);
                    if (__builtin_expect(!!(v7 == 0), 1)) {
                        *(uint64_u *)local_460 = 0xffffffffffffffff;
                    } else {
                        v8 = 0;
                        v9 = v7 - 1;
                        do {
                            v10 = (uint32_t)(v8 + v9) >> 1;
                            v11 = (uint32_t)sub_1451fcd90(v5, v10);
                            if (v11 < 0xc3e206f0) {
                                v8 = v10 + 1;
                            } else {
                                if (v11 == 0xc3e206f0) {
                                    v12 = v10;
                                    sub_145213f90(((struct s_140196350_32 *)(local_460)), v5, 0xffffffff, v12);
                                    goto L_b43;
                                }
                                v9 = v10 - 1;
                            }
                        } while ((int32_t)v8 <= (int32_t)v9);
                        *(uint64_u *)local_460 = 0xffffffffffffffff;
                    }
                } else {
                    v13 = (uint32_t)sub_1451fcdb0(v5);
                    if (v13 == 0) {
                        *(uint64_u *)local_460 = 0xffffffffffffffff;
                    } else {
                        v14 = 0;
                        v15 = v13 - 1;
                        do {
                            v16 = (uint32_t)(v14 + v15) >> 1;
                            v17 = (uint32_t)sub_1451fcd90(v5, v16);
                            if (!(!(v17 < 0x9d65fbd3))) {
                                v14 = v16 + 1;
                            } else {
                                if (v17 == 0x9d65fbd3) {
                                    v18 = v16;
                                    sub_145213f90(((struct s_140196350_32 *)(local_460)), v5, 0xffffffff, v18);
                                    goto L_b43;
                                }
                                v15 = v16 - 1;
                            }
                        } while ((int32_t)v14 <= (int32_t)v15);
                        *(uint64_u *)local_460 = 0xffffffffffffffff;
                    }
                }
            L_b43:
                v19 = *(uint64_u *)local_460;
                sub_141beb230(a1, v19, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), ((uint64_t)(local_3d8)), 1, 0);
                sub_144de1380(local_5e);
            }
        }
    }
    if (a2->f0xa0_32 == 4) {
        v20 = (uint32_t)sub_144e66270(*(uint32_u *)(a2->f0x18_64 + 352));
        if (v20 != 0 && v20 != 0xe38fcf16) {
            v21 = 352;
            goto L_b21;
        }
    }
    v22 = (uint32_t)sub_144e66270(*(uint32_u *)(a2->f0x18_64 + 344));
    v21 = v22 == 0xe38fcf16 ? 40 : (v22 == 0 ? (uint64_t)40 : 344);
L_b21:
    v23 = *(uint64_u *)(a2->f0x18_64 + v21);
    if ((uint32_t)sub_144e66270((uint32_t)v23) == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v24 = ((char *)((void *)a2)) + 80;
    *(uint128_t *)local_3d8 = *(uint128_t *)v24;
    if (a2->f0x74_8 != 1) {
        v25 = 0.0f;
    } else {
        v25 = *(float_u *)(g_1499faf00 + ((uint64_t)*(uint8_t *)&g_1499faf0c << 2));
    }
    *(float_u *)&local_3d8[332] = v25;
    if (v2 != 0) {
        if (a2->f0x30_64 != 0) {
            v25 = v25 + *(float_u *)(g_1499f78b8 + ((uint64_t)*(uint8_t *)&g_1499f78c4 << 2));
        }
        *(float_u *)&local_3d8[332] = v25 + *(float_u *)(a2->f0x18_64 + 364);
    }
    if (a2->f0x98_32 != 0) {
        local_448 = *(uint128_t *)v24;
        sub_1407ecfb0(((struct s_1407ecfb0_0 *)(local_460)), a2->f0x98_64, &local_448);
        v26 = *(float_u *)&local_460[8];
        if (v26 != 0.0f) {
            local_438 = (uint64_t)&g_1465ab550;
            *(uint64_u *)local_430 = 20;
            local_44c = 0;
            sub_1453678c0(v23, &local_438, &local_44c);
            sub_141134940(((struct s_14093fd50_0 *)(local_460)), ((struct s_14093fd50_0 *)(local_3d8)), ((struct s_140001550_33 *)(local_430)));
        }
    }
    sub_141515620(a1, v23, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), ((uint64_t)(local_3d8)), 0);
    sub_144de1380(local_5e);
    return;
}

void sub_144136bc0(struct s_144136bc0_0 *a1, struct s_144136bc0_1 *a2, struct s_144136bc0_2 *a3)
{
    struct s_144136bc0_32 *v1;
    float v2, v3, v5;
    uint128_t v4;
    uint64_t v6;
    uint8_t local_3c8[336];
    uint8_t local_4e[46];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    sub_1457d5960(a3, ((struct s_1402232b0_2 *)(local_3c8)));
    *(uint128_t *)local_3c8 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v1 = (struct s_144136bc0_32 *)a3->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x170_f32;
        v3 = as_f32((as_u32(v2) & 0x7fffff) | 0x3f800000);
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v3, f32_fma(v3, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        if (a3->f0x74_8 != 1) {
            v5 = 0.0f;
        } else {
            v5 = *(float_u *)(g_1499faf00 + ((uint64_t)*(uint8_t *)&g_1499faf0c << 2));
        }
        *(float_u *)&local_3c8[332] = v5 + as_f32((uint32_t)v4);
    }
    v6 = a2->f0x44_64;
    sub_141515620(a1, v6, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), ((uint64_t)(local_3c8)), 0);
    sub_144de1380(local_4e);
    return;
}

uint64_t sub_144136cf0(struct s_144136cf0_0 *a1)
{
    int32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_144136cf0_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) != 0), 0)) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if (__builtin_expect(!!((v12 & 2) != 0), 0)) {
        v8 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0x86618e11)));
    } else {
        v8 = ((uint64_t)(sub_1452cd000(v13, 0x86618e11)));
    }
    if (__builtin_expect(!!(v8 != 0), 0)) {
        return sub_145ded880(((struct s_14018e5b0_0 *)(v8)));
    }
    return v8;
}

void sub_144136dd0(struct s_144136dd0_0 *a1, void *a2, struct s_1457d4460_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    uint32_t v1, v11;
    uint8_t v2;
    struct s_144136dd0_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v12;
    struct class_1462f7170 *v10;
    uint64_t local_70;
    uint128_t local_68;

    v1 = a7;
    v2 = a10;
    v3 = (struct s_144136dd0_32 *)a9;
    v4 = a8;
    v5 = a6;
    v6 = a5;
    if (v3 == NULL) {
        v7 = 0xffff00000000;
        v8 = 0;
        v9 = 0xffff000000000000;
    } else if (v3->f0x20_16 != 0) {
        v10 = (struct class_1462f7170 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v11 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v3->f0x18_64)), v3->f0x20_16, 0))) + 48);
        v4 = a8;
        ((struct class_1462f7170 *)(v10))->vf35(((struct s_1402c5990_0 *)(&local_70)), v11, 0, 0);
        v12 = local_70;
        v7 = v12 & 0xffff00000000;
        v8 = (uint32_t)v12;
        v2 = a10;
        v5 = a6;
        v6 = a5;
        v9 = v12 & 0xffff000000000000;
    } else {
        v7 = 0xffff00000000;
        v8 = 0;
        v9 = 0xffff000000000000;
    }
    local_68 = *(uint128_t *)a2;
    sub_1457d4460(a1, &local_68, a3, a4, v6, v5, v1, v4, 0, v7 | v8 | v9, v2);
    return;
}

void sub_144136f20(struct s_144136f20_0 *a1, uint32_t a2)
{
    struct s_1451fcd90_0 *v1, *v7;
    int32_t v2, v5, v6, v8, v11, v12;
    uint64_t v3, v4, v9, v10, v13;
    uint64_t local_3e8;
    uint8_t local_3e0[8];
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    if ((*(uint8_t *)(a1->f0x48_64 + 30) & 8) == 0) {
        return;
    }
    if (a1->f0x5f0_64 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[22] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x644dcf02, a1->f0x6f0_32, 1);
    v1 = (struct s_1451fcd90_0 *)a1->f0x5f0_64;
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v1, 2);
    if (__builtin_expect(!!(v2 != 0 && v1 != NULL), 1)) {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < a2) {
                v3 = v5 + 1;
            } else {
                if (v6 <= a2) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e8)), v1, a1->f0x5fc_32, v5);
                    goto L_b12;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
    }
    local_3e8 = 0xffffffffffffffff;
L_b12:
    sub_145213ee0(((struct s_140196350_32 *)(&local_3e8)), ((struct s_140196350_32 *)(local_3e0)));
    if (*(uint32_u *)local_3e0 - 1 > 0xfffffffc) {
        v7 = (struct s_1451fcd90_0 *)a1->f0x5f0_64;
        v8 = (uint32_t)sub_1451fcdb0(v7);
        if (__builtin_expect(!!(v8 != 0 && v7 != NULL), 1)) {
            v9 = 0;
            v10 = v8 - 1;
            do {
                v11 = (uint32_t)(v9 + v10) >> 1;
                v12 = (uint32_t)sub_1451fcd90(v7, v11);
                if (v12 < 0xe4df46d5) {
                    v9 = v11 + 1;
                } else {
                    if (v12 == 0xe4df46d5) {
                        sub_145213f90(((struct s_140196350_32 *)(local_3e0)), v7, a1->f0x5fc_32, v11);
                        goto L_b24;
                    }
                    v10 = v11 - 1;
                }
            } while ((int32_t)v9 <= (int32_t)v10);
        }
        *(uint64_u *)local_3e0 = 0xffffffffffffffff;
    L_b24:
        v13 = *(uint64_u *)local_3e0;
    } else {
        v13 = local_3e8;
    }
    sub_141beb230(((struct s_14018e5b0_0 *)(a1)), v13, ((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), ((uint64_t)(local_3d8)), 1, 0);
    sub_144de1380(local_5e);
    return;
}

void sub_1441370d0(struct s_1441370d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12;
    struct s_1441370d0_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14102c500_0 *v14;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x1c_32;
    if (__builtin_expect(!!((v11 & 6) == 0), 0)) {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    } else {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) == 0), 0)) {
        v14 = (struct s_14102c500_0 *)sub_1452cd000(v13, 0x461e92af);
    } else {
        v14 = (struct s_14102c500_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0x461e92af);
    }
    if (v14 != NULL) {
        sub_142447240(a1, v14); return;
    }
    return;
}

void sub_1441371b0(struct s_1441371b0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    struct s_1441371b0_32 *v2;
    uint32_t v3, v5, v6, v36, v39, v40;
    uint64_t v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v31,
        v32, v33, v34, v37, v38;
    uint128_t v9, v16, v19, v22, v25, v28;
    struct s_1451fcd90_0 *v35;
    uint128_t local_3f8;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_5e[23];

    v1 = ((char *)((void *)a1)) + ((uint64_t)(a2 >> 5) << 2) + 104;
    if ((*(uint32_u *)v1 >> (a2 & 0x1f)) & 1) {
        return;
    }
    v2 = (struct s_1441371b0_32 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((uint8_t)sub_140f35f20(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x30_8) == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
    *(uint8_t *)&local_5e[22] = 0;
    if (a2 > 14) {
        sub_144de1380(local_5e);
        return;
    }
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    switch ((uint64_t)a2) {
    case 0: case 1:
        v4 = ((char *)((void *)a1)) + 104;
        sub_1439c3c00(&local_3f8, v2, 0x34c53e77);
        local_3d8 = local_3f8;
        *(uint32_u *)v1 = *(uint32_u *)v1 | v3;
        v5 = 3;
        v6 = 0x84533f51;
        goto L_b24;
    case 2:
        sub_144de1380(local_5e);
        return;
    case 3:
        v7 = (uint64_t)&local_3f8;
        v8 = 0xa49bbd43;
        sub_1439c3c00(((void *)(v7)), v2, v8);
        v9 = *(uint128_t *)v7;
        v6 = 0x7ae9fcfc;
        goto L_b23;
    case 4:
        v10 = (uint64_t)&local_3f8;
        v11 = 0x52ea8fa;
        sub_1439c3c00(((void *)(v10)), v2, v11);
        v9 = *(uint128_t *)v10;
        v6 = 0x67b98c71;
        goto L_b23;
    case 5:
        v12 = (uint64_t)&local_3f8;
        v13 = 0x3363e579;
        sub_1439c3c00(((void *)(v12)), v2, v13);
        v9 = *(uint128_t *)v12;
        v6 = 0x78bd1491;
        goto L_b23;
    case 6:
        v14 = (uint64_t)&local_3f8;
        v15 = 0xb35aba83;
        sub_1439c3c00(((void *)(v14)), v2, v15);
        v16 = *(uint128_t *)v14;
        v6 = 0x7ae9fcfc;
        local_3d8 = v16;
        v4 = v1;
        v5 = v3;
        goto L_b24;
    case 7:
        v17 = (uint64_t)&local_3f8;
        v18 = 0xb409b89d;
        sub_1439c3c00(((void *)(v17)), v2, v18);
        v19 = *(uint128_t *)v17;
        v6 = 0x67b98c71;
        local_3d8 = v19;
        v4 = v1;
        v5 = v3;
        goto L_b24;
    case 8:
        v20 = (uint64_t)&local_3f8;
        v21 = 0x295d8f8;
        sub_1439c3c00(((void *)(v20)), v2, v21);
        v22 = *(uint128_t *)v20;
        v6 = 0x78bd1491;
        local_3d8 = v22;
        v4 = v1;
        v5 = v3;
        goto L_b24;
    case 9:
        v23 = (uint64_t)&local_3f8;
        v24 = 0x3ec3bb37;
        sub_1439c3c00(((void *)(v23)), v2, v24);
        v25 = *(uint128_t *)v23;
        v6 = 0xb82e430b;
        local_3d8 = v25;
        v4 = v1;
        v5 = v3;
        goto L_b24;
    case 10:
        v26 = (uint64_t)&local_3f8;
        v27 = 0xaf6f89c0;
        sub_1439c3c00(((void *)(v26)), v2, v27);
        v28 = *(uint128_t *)v26;
        v6 = 0xecfe6800;
        local_3d8 = v28;
        v4 = v1;
        v5 = v3;
        goto L_b24;
    case 11:
        v29 = (uint64_t)&local_3f8;
        v30 = 0x3314f242;
        break;
    case 12:
        v31 = (uint64_t)&local_3f8;
        v32 = 0xafce3373;
        sub_1439c3c00(((void *)(v31)), v2, v32);
        v9 = *(uint128_t *)v31;
        v6 = 0xb82e430b;
        goto L_b23;
    case 13:
        v33 = (uint64_t)&local_3f8;
        v34 = 0x364e7f26;
        sub_1439c3c00(((void *)(v33)), v2, v34);
        v9 = *(uint128_t *)v33;
        v6 = 0xecfe6800;
        goto L_b23;
    case 14:
        v29 = (uint64_t)&local_3f8;
        v30 = 0x364e7f26;
        break;
    default:
        __unreachable();
    }
    sub_1439c3c00(((void *)(v29)), v2, v30);
    v9 = *(uint128_t *)v29;
    v6 = 0xaee6614d;
L_b23:
    local_3d8 = v9;
    v4 = v1;
    v5 = v3;
L_b24:
    *(uint32_u *)v4 = *(uint32_u *)v4 | v5;
    v35 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_1499faf60));
    v36 = (uint32_t)sub_1451fcdb0(v35);
    if (__builtin_expect(!!(v36 == 0), 0)) {
        local_3e0 = 0xffffffffffffffff;
    } else if (v35 == NULL) {
        local_3e0 = 0xffffffffffffffff;
    } else {
        v37 = 0;
        v38 = v36 - 1;
        do {
            v39 = (uint32_t)(v37 + v38) >> 1;
            v40 = (uint32_t)sub_1451fcd90(v35, v39);
            if (v40 < v6) {
                v37 = v39 + 1;
            } else {
                if (v40 <= v6) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v35, *(uint32_u *)&g_1499faf6c, v39);
                    goto L_144137421;
                }
                v38 = v39 - 1;
            }
        } while ((int32_t)v37 <= (int32_t)v38);
        local_3e0 = 0xffffffffffffffff;
    }
L_144137421:
    sub_141beb230(a1, local_3e0, v2, ((uint64_t)(&local_3d8)), 1, 0);
    sub_144de1380(local_5e);
    return;
}

void sub_144137460(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14aa31a7c;
    if (*(uint32_u *)&g_1499fb020 == a1) {
        *(uint32_u *)&g_1499fb010 = v1;
    }
    if (*(uint32_u *)&g_1499fb034 == a1) {
        *(uint32_u *)&g_1499fb024 = v1;
    }
    if (*(uint32_u *)&g_1499fb048 == a1) {
        *(uint32_u *)&g_1499fb038 = v1;
    }
    if (*(uint32_u *)&g_1499fb05c == a1) {
        *(uint32_u *)&g_1499fb04c = v1;
    }
    return;
}

int32_t sub_1441374a0(uint32_t a1)
{
    struct s_144db5c70_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_1499fb078));
    if (v1 == NULL) {
        v2 = 1000;
    } else {
        v3 = sub_144db5c90(v1, a1);
        if ((uint32_t)v3 == -1) {
            v2 = 1000;
        } else {
            v2 = f32_to_i64_trunc(as_f32((uint32_t)sub_144db5c70(v1, (uint32_t)v3)));
        }
    }
    return v2;
}

void sub_1441374e0(struct s_1441374e0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1441374e0_32 *v1;
    uint64_t v2, v3, v6, v7, v10, v14, v15, v18;
    struct s_1451fcd90_0 *v4;
    uint32_t v5, v8, v9, v11, v13, v16, v17, v19;
    struct s_1451fcd90_0 *v12;
    uint8_t local_71;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_58[20];

    local_71 = a3;
    v1 = (struct s_1441374e0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(1))), 0x4b360105, 51);
    if (v1 != NULL) {
        if (v1->f0x5_16 != 0) {
            v2 = 0;
            do {
                v3 = (uint64_t)v1 + (v2 << 2) + 7;
                if ((uint32_t)sub_144e66270(*(uint32_u *)v3) != 0x75292681) goto continue_b31;
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 0xffffffff00000000;
                *(uint32_u *)&local_58[16] = 0;
                if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_58)), (uint64_t)*(uint32_u *)v3 | 0xffffffff00000000) == 0) goto continue_b31;
                if (a2 != 0) {
                    v4 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
                    v5 = (uint32_t)sub_1451fcdb0(v4);
                    if (__builtin_expect(!!(v5 != 0 && v4 != NULL), 1)) {
                        v6 = 0;
                        v7 = v5 - 1;
                        do {
                            v8 = (uint32_t)(v6 + v7) >> 1;
                            v9 = (uint32_t)sub_1451fcd90(v4, v8);
                            if (v9 < a2) {
                                v6 = v8 + 1;
                            } else {
                                if (v9 <= a2) {
                                    sub_145213f90(a1, v4, *(uint32_u *)&local_58[12], v8);
                                    goto L_b16;
                                }
                                v7 = v8 - 1;
                            }
                        } while ((int32_t)v6 <= (int32_t)v7);
                    }
                    a1->f0x0_64 = 0xffffffffffffffff;
                L_b16:
                    v10 = *(uint32_u *)&g_14ab4344c;
                    sub_145213ee0(a1, ((struct s_140196350_32 *)(local_70)));
                    if (__builtin_expect(!!(*(uint32_u *)local_70 - 1 <= 0xfffffffc), 1)) {
                        *(uint64_u *)local_70 = v10 | 0xffffffff00000000;
                        sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_60)));
                        v11 = local_60;
                        sub_145213ee0(a1, ((struct s_140196350_32 *)(&local_68)));
                        if (v11 != local_68) {
                            return;
                        }
                    }
                }
                if (local_71 == 0) goto continue_b31;
                v12 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
                v13 = (uint32_t)sub_1451fcdb0(v12);
                if (__builtin_expect(!!(v13 != 0 && v12 != NULL), 1)) {
                    v14 = 0;
                    v15 = v13 - 1;
                    do {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = (uint32_t)sub_1451fcd90(v12, v16);
                        if (v17 < 0xe4df46d5) {
                            v14 = v16 + 1;
                        } else {
                            if (v17 == 0xe4df46d5) {
                                sub_145213f90(a1, v12, *(uint32_u *)&local_58[12], v16);
                                goto L_b29;
                            }
                            v15 = v16 - 1;
                        }
                    } while ((int32_t)v14 <= (int32_t)v15);
                }
                a1->f0x0_64 = 0xffffffffffffffff;
            L_b29:
                v18 = *(uint32_u *)&g_14ab4344c;
                sub_145213ee0(a1, ((struct s_140196350_32 *)(local_70)));
                if (*(uint32_u *)local_70 - 1 <= 0xfffffffc) {
                    *(uint64_u *)local_70 = v18 | 0xffffffff00000000;
                    sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_60)));
                    v19 = local_60;
                    sub_145213ee0(a1, ((struct s_140196350_32 *)(&local_68)));
                    if (__builtin_expect(!!(v19 != local_68), 1)) {
                        return;
                    }
                }
            continue_b31:
                v2 = v2 + 1;
            } while (v2 < v1->f0x5_16);
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    return;
}

void sub_144137750(struct s_1404a7680_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48[8];

    sub_1441374e0(((struct s_140196350_32 *)(local_60)), a2, 1);
    sub_1441374e0(((struct s_140196350_32 *)(local_48)), a3, 0);
    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_48)), ((struct s_140196350_32 *)(local_68)));
    if (__builtin_expect(!!(*(uint32_u *)local_68 - 1 <= 0xfffffffc), 1)) {
        *(uint64_u *)local_68 = v1 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(&local_50)));
        v2 = local_50;
        sub_145213ee0(((struct s_140196350_32 *)(local_48)), ((struct s_140196350_32 *)(&local_58)));
        if (v2 != local_58) {
            v3 = (uint64_t)local_48;
            sub_144137870(a1, *(uint64_u *)v3, a2, a3); return;
        }
    }
    v4 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(local_68)));
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v4 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(&local_50)));
        v5 = local_50;
        sub_145213ee0(((struct s_140196350_32 *)(local_60)), ((struct s_140196350_32 *)(&local_58)));
        if (v5 != local_58) {
            v3 = (uint64_t)local_60;
            sub_144137870(a1, *(uint64_u *)v3, a2, a3); return;
        }
    }
    return;
}

void sub_144137870(struct s_1404a7680_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_3c8[680];
    uint8_t local_4e[23];

    if (a1 != NULL) {
        if ((uint8_t)sub_144137900(a2, a3) != 0) {
            sub_144137a30(a2, a3, a4);
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
            *(uint8_t *)&local_4e[22] = 0;
            *(uint32_u *)&local_3c8[676] = 0xd4c63c5c;
            sub_1404a75b0(a1, a2, 0, ((uint64_t)(local_3c8)));
            sub_144de1380(local_4e);
        }
    }
    return;
}

int8_t sub_144137900(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6;
    uint64_t v2;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = sub_1441374a0(a2);
    local_40 = a1;
    sub_145213ee0(((struct s_140196350_32 *)(&local_40)), ((struct s_140196350_32 *)(&local_30)));
    v3 = local_30;
    sub_145213ee0(((struct s_140196350_32 *)(&g_1499fb014)), ((struct s_140196350_32 *)(&local_38)));
    if (v3 == local_38 && v1 - *(uint32_u *)&g_1499fb010 < (uint32_t)v2) {
        return 0;
    }
    local_40 = a1;
    sub_145213ee0(((struct s_140196350_32 *)(&local_40)), ((struct s_140196350_32 *)(&local_30)));
    v4 = local_30;
    sub_145213ee0(((struct s_140196350_32 *)(&g_1499fb028)), ((struct s_140196350_32 *)(&local_38)));
    if (v4 == local_38 && v1 - *(uint32_u *)&g_1499fb024 < (uint32_t)v2) {
        return 0;
    }
    local_40 = a1;
    sub_145213ee0(((struct s_140196350_32 *)(&local_40)), ((struct s_140196350_32 *)(&local_30)));
    v5 = local_30;
    sub_145213ee0(((struct s_140196350_32 *)(&g_1499fb03c)), ((struct s_140196350_32 *)(&local_38)));
    if (v5 != local_38 || v1 - *(uint32_u *)&g_1499fb038 >= (uint32_t)v2) {
        local_40 = a1;
        sub_145213ee0(((struct s_140196350_32 *)(&local_40)), ((struct s_140196350_32 *)(&local_30)));
        v6 = local_30;
        sub_145213ee0(((struct s_140196350_32 *)(&g_1499fb050)), ((struct s_140196350_32 *)(&local_38)));
        if (v6 != local_38 || v1 - *(uint32_u *)&g_1499fb04c >= (uint32_t)v2) {
            return 1;
        }
    }
    return 0;
}

void sub_144137a30(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5;
    bool v3;
    uint64_t v6;

    v1 = *(uint32_u *)g_1499fb010;
    v2 = *(uint32_u *)&g_1499fb024;
    v3 = v2 < v1;
    v4 = v3 ? v2 : v1;
    v5 = *(uint32_u *)&g_1499fb038;
    v6 = (*(uint32_u *)&g_1499fb04c >= (v5 < v4 ? v5 : v4) ? (v5 >= v4 ? (uint64_t)v3 : 2) : 3) * 20;
    *(uint32_u *)(g_1499fb010 + v6) = *(uint32_u *)&g_14aa31a7c;
    *(uint64_u *)(g_1499fb014 + v6) = a1;
    *(uint32_u *)(g_1499fb01c + v6) = a2;
    *(uint32_u *)(g_1499fb020 + v6) = a3;
    return;
}

void sub_144137aa0(struct s_144137aa0_0 *a1, uint32_t a2)
{
    struct s_144137aa0_32 *v1;
    uint64_t v2, v6, v7, v12;
    struct s_1451e3ff0_1 *v3;
    int32_t v4;
    uint32_t v5, v8, v9, v13;
    struct s_144137c90_1 *v10;
    struct s_144dd33e0_1 *v11;
    uint8_t local_88[24];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_60;
    uint8_t local_58[20];

    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    if (a2 == 0) {
        return;
    }
    v1 = (struct s_144137aa0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 230);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    if ((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_58)), (uint64_t)v1->f0x18_32 | 0xffffffff00000000) != 0) {
        *(uint128_t *)local_88 = 0;
        v2 = ((uint64_t)(sub_144ddb100(0)));
        v3 = ((struct s_140001550_33 *)(*(ptr_u *)local_58));
        *(uint64_u *)&local_88[16] = v2;
        v4 = (uint32_t)sub_145352f90(v3);
        if (__builtin_expect(!!(v4 < 1 || v3 == NULL), 0)) {
            v5 = 0xffffffff;
        } else {
            v6 = 0;
            v7 = (uint32_t)(v4 - 1);
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_145352f70(v3, v8);
                if (v9 < 0xf48be66a) {
                    v6 = v8 + 1;
                } else {
                    if (v9 == 0xf48be66a) {
                        sub_1451e3fc0(&local_6c, v3, v8);
                        v5 = local_6c;
                        goto L_b13;
                    }
                    v7 = v8 - 1;
                }
            } while ((int32_t)v6 <= (int32_t)v7);
            v5 = 0xffffffff;
        }
    L_b13:
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(*(uint64_u *)&local_88[16])), v5, ((struct s_140194450_2 *)(local_88))) != 0) {
            v10 = ((struct s_140001830_35 *)(*(ptr_u *)local_88));
            v11 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_88[8]));
            if ((uint32_t)sub_144dd3460(v10, v11) == 258) {
                sub_144137c90(a1, ((struct s_140001830_35 *)((uint8_t)sub_144dd33e0(v10, v11, 258, 0) != 0 ? (uint64_t)v10 : 0)), 0x9daa6fdf);
            }
        }
    }
    v12 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a1, ((struct s_140196350_32 *)(local_88)));
    if (*(uint32_u *)local_88 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_88 = v12 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_88)), ((struct s_140196350_32 *)(&local_60)));
        v13 = local_60;
        sub_145213ee0(a1, ((struct s_140196350_32 *)(&local_68)));
        if (v13 != local_68) {
            return;
        }
    }
    sub_144137e70(((struct s_140196350_32 *)(local_88)), ((struct s_140165640_32 *)(v1)), 0x9daa6fdf);
    a1->f0x0_64 = *(uint64_u *)local_88;
    return;
}

void sub_144137c90(struct s_144137c90_0 *a1, struct s_144137c90_1 *a2, uint32_t a3)
{
    struct s_1451fcd90_0 *v1;
    int32_t v2, v5, v6, v8, v9, v11, v14, v15;
    uint64_t v3, v4, v7, v12, v13;
    struct s_1451fcd90_0 *v10;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[20];
    uint32_t local_40;

    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_58)), a2->f0x10_64) == 0) {
        return;
    }
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (__builtin_expect(!!(v2 != 0 && v1 != NULL), 1)) {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (!(!(v6 < 0x6cf30b89))) {
                v3 = v5 + 1;
            } else {
                if (v6 == 0x6cf30b89) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_68)), v1, *(uint32_u *)&local_58[12], v5);
                    goto L_b12;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
    }
    local_68 = 0xffffffffffffffff;
L_b12:
    v7 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_68)), ((struct s_140196350_32 *)(local_70)));
    if (*(uint32_u *)local_70 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_70 = v7 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_60)));
    v8 = local_60;
    sub_145213ee0(((struct s_140196350_32 *)(&local_68)), ((struct s_140196350_32 *)(&local_40)));
    if (v8 == local_40) {
        return;
    }
    *(uint64_u *)local_70 = local_68;
    sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_60)));
    v9 = local_60;
    v10 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v9, 49);
    if (v10 == NULL) {
        return;
    }
    v11 = (uint32_t)sub_1451fcdb0(v10);
    if (v11 != 0) {
        v12 = 0;
        v13 = v11 - 1;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = (uint32_t)sub_1451fcd90(v10, v14);
            if (v15 < a3) {
                v12 = v14 + 1;
            } else {
                if (v15 <= a3) {
                    sub_145213f90(((struct s_140196350_32 *)(local_70)), v10, v9, v14);
                    a1->f0x0_64 = *(uint64_u *)local_70;
                    return;
                }
                v13 = v14 - 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    a1->f0x0_64 = *(uint64_u *)local_70;
    *(uint64_u *)local_70 = 0xffffffffffffffff;
    return;
}

void sub_144137e70(struct s_144137e70_0 *a1, struct s_144137e70_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_144137e70_32 *v3;
    uint64_t v4;
    uint8_t local_48[16];
    uint8_t local_30[4];
    uint8_t local_2c[4];

    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(a2->f0xf0_32) == 0) {
        if (a2->f0x198_32 == 0) {
            return;
        }
        if ((uint32_t)sub_144e66270(a2->f0x19c_32) == 0) {
            return;
        }
        if ((uint32_t)sub_144e66270(a2->f0x1a0_32) == 0) {
            return;
        }
        v1 = a2->f0x1a0_32;
    } else {
        v1 = a2->f0xf0_32;
    }
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v1)), local_48);
    v3 = (struct s_144137e70_32 *)sub_144dd3550(v2, *(uint32_u *)local_48, 10);
    if (v3 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v3->f0x28_32) == 0) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    if (a3 == 0xdada82be) {
        if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(1))), 0xb50dadac, ((struct s_1412df150_1 *)(local_48))) == 0) {
            return;
        }
        v4 = (uint64_t)local_30;
    } else {
        if (a3 != 0x9daa6fdf) {
            return;
        }
        if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(1))), 0x8ef617fa, ((struct s_1412df150_1 *)(local_48))) == 0) {
            return;
        }
        v4 = (uint64_t)local_2c;
    }
    sub_145171d80(((struct s_140c6e9c0_1 *)(local_48)), ((void *)(v4)));
    a1->f0x0_64 = (uint64_t)*(uint32_u *)v4 | 0xffffffff00000000;
    return;
}

void sub_144137fc0(struct s_144137fc0_0 *a1, struct s_144137fc0_1 *a2, uint32_t a3)
{
    struct s_1451fcd90_0 *v1;
    int32_t v2, v5, v6, v8, v9, v11, v14, v15;
    uint64_t v3, v4, v7, v12, v13;
    struct s_1451fcd90_0 *v10;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[20];
    uint32_t local_40;

    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    if (a2 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_58)), a2->f0x34_64) == 0) {
        return;
    }
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_58));
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (__builtin_expect(!!(v2 != 0 && v1 != NULL), 1)) {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (!(!(v6 < 0x6cf30b89))) {
                v3 = v5 + 1;
            } else {
                if (v6 == 0x6cf30b89) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_68)), v1, *(uint32_u *)&local_58[12], v5);
                    goto L_b12;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
    }
    local_68 = 0xffffffffffffffff;
L_b12:
    v7 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_68)), ((struct s_140196350_32 *)(local_70)));
    if (*(uint32_u *)local_70 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_70 = v7 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_60)));
    v8 = local_60;
    sub_145213ee0(((struct s_140196350_32 *)(&local_68)), ((struct s_140196350_32 *)(&local_40)));
    if (v8 == local_40) {
        return;
    }
    *(uint64_u *)local_70 = local_68;
    sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_60)));
    v9 = local_60;
    v10 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v9, 49);
    if (v10 == NULL) {
        return;
    }
    v11 = (uint32_t)sub_1451fcdb0(v10);
    if (v11 != 0) {
        v12 = 0;
        v13 = v11 - 1;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = (uint32_t)sub_1451fcd90(v10, v14);
            if (v15 < a3) {
                v12 = v14 + 1;
            } else {
                if (v15 <= a3) {
                    sub_145213f90(((struct s_140196350_32 *)(local_70)), v10, v9, v14);
                    a1->f0x0_64 = *(uint64_u *)local_70;
                    return;
                }
                v13 = v14 - 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    a1->f0x0_64 = *(uint64_u *)local_70;
    *(uint64_u *)local_70 = 0xffffffffffffffff;
    return;
}

void sub_1441381a0(struct s_1441381a0_0 *a1, struct s_1441381a0_1 *a2, uint32_t a3)
{
    uint128_t xmm11;
    uint16_t v1, v4;
    uint32_t v2, v8, v39, v40, v49, v52, v53, v54, v55, v57, v60, v61, v62;
    struct s_1441381a0_32 *v3, *v16, *v41, *v43, *v46;
    uint64_t v5, v7, v9, v10, v11, v12, v15, v17, v18, v21, v23, v26, v44, v50, v51, v58, v59;
    void *v6, *v13, *v14, *v27, *v38;
    v256_t v19, v20, v22, v24, v25, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t v36, v37;
    uint8_t v42;
    bool v45;
    struct s_1441381a0_34 *v47;
    struct s_1451fcd90_0 *v48;
    struct s_1451fcd90_0 *v56;
    uint8_t local_148[8];
    uint8_t local_140[72];
    uint8_t local_f8[20];
    uint8_t local_e0[40];

    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    if (a2->f0x4_32 == 0) {
        return;
    }
    *(uint32_u *)&local_140[12] = a3;
    *(ptr_u *)&local_140[24] = a1;
    *(ptr_u *)&local_140[32] = ((char *)((void *)a2)) + 8;
    *(v256_u *)&local_e0[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(ptr_u *)&local_140[40] = a2;
    v1 = 0;
    v2 = 0;
    v3 = NULL;
    v4 = 0;
    do {
        v5 = v1;
        v6 = *(ptr_u *)(*(uint64_u *)&local_140[32] + v5 * 24);
        v7 = VCALL(v6, 11)(v6);
        *(uint64_u *)&local_140[48] = v5;
        if ((uint32_t)v7 == 0) goto continue_b34;
        *(uint64_u *)&local_140[64] = (v5 - 0x10000) << 32;
        v8 = 0;
        for (;;) {
            v9 = VCALL(v6, 10)(v6, v8);
            v10 = (uint16_t)v2;
            if ((uint16_t)v2 != 0) {
                v11 = (v10 << 3) + (v10 << 4);
                v12 = 0;
                do {
                    v13 = ((char *)((void *)v3)) + v12;
                    if (*(uint64_u *)v13 == v9) {
                        v14 = ((char *)(v13)) + 8;
                        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                        goto continue_b33;
                    }
                    v12 = v12 + 24;
                } while (v11 != v12);
            }
            v15 = ((uint64_t)(sub_1443e04a0(*(uint64_u *)&local_140[64], v9)));
            if ((uint16_t)v2 != v4) {
                v16 = v3;
            } else {
                v17 = v4;
                *(uint64_u *)&local_140[56] = v15;
                *(uint32_u *)&local_140[16] = v2;
                *(uint32_u *)&local_140[20] = v17 + 16;
                v16 = (struct s_1441381a0_32 *)sub_144d9c140(8, ((v17 << 3) + 128) * 3);
                v18 = (v10 << 3) + (v10 << 4);
                memcpy(v16, v3, v18);
                v19 = concat256_128(__clobbered_ymm11h, xmm11);
                v20 = v_eq32x8(v19, v19);
                v21 = (uint64_t)((uint32_t)v4 << 3) * 3 - v18 + 360;
                v22 = *(v256_u *)&local_e0[8];
                v23 = (v21 / 24 + 8) & 0xfffffffffffffff8;
                v24 = zext256_64(mulhi_u64(v21, 0xaaaaaaaaaaaaaaab));
                v25 = or256(v22, v_lshr64x4(v_shuffle64x4(v24, v24, 0, 0, 0, 0), 4));
                v26 = 0;
                v27 = ((char *)((void *)v16)) + v18;
                do {
                    v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                    v29 = v_shuffle64x4(zext256_64((uint64_t)v27), zext256_64((uint64_t)v27), 0, 0, 0, 0);
                    v30 = v_add64x4(v29, v256(0x48, 0x30, 0x18, 0x0));
                    v31 = v_add64x4(v29, v256(0xa8, 0x90, 0x78, 0x60));
                    v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v22, or256(v28, v256(0x7, 0x6, 0x5, 0x4))), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(v22, or256(v28, v256(0x3, 0x2, 0x1, 0x0))), v25)));
                    v33 = xor256(v20, v_shuffle64x4(v32, v32, 0, 2, 1, 3));
                    v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(v31, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v30, v256(0, 0, 0, 0))));
                    v35 = xor256(v20, v_shuffle64x4(v34, v34, 0, 2, 1, 3));
                    v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
                    if (((uint8_t)v36 & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v30) + 8) = 0;
                    }
                    v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
                    if (((uint8_t)(v37 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v30, 64) + 8) = 0;
                    }
                    if (((uint8_t)(v37 >> 32) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v30, 128) + 8) = 0;
                    }
                    if (((uint8_t)(v37 >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v30, 192) + 8) = 0;
                    }
                    if (((uint8_t)(v37 >> 64) & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v31) + 8) = 0;
                    }
                    if (((uint8_t)(v37 >> 80) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v31, 64) + 8) = 0;
                    }
                    if (((uint8_t)(v37 >> 96) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v31, 128) + 8) = 0;
                    }
                    if (((uint8_t)(v37 >> 112) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v31, 192) + 8) = 0;
                    }
                    v26 = v26 + 8;
                    v27 = ((char *)(v27)) + 192;
                } while (v23 != v26);
                if (v3 != NULL) {
                    sub_144d9c130(((uint64_t)(v3)));
                }
                v2 = *(uint32_u *)&local_140[16];
                v15 = *(uint64_u *)&local_140[56];
                v3 = v16;
                v4 = *(uint32_u *)&local_140[20];
                xmm11 = trunc128_256(v20);
            }
            v38 = ((char *)((void *)v16)) + v10 * 24;
            *(uint64_u *)v38 = v9;
            *(uint32_u *)(((char *)(v38)) + 8) = 1;
            *(uint64_u *)(((char *)(v38)) + 16) = v15;
            v2 = v2 + 1;
        continue_b33:
            v39 = v8 + 1;
            if (v39 < ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6)) {
                v8 = v39;
            } else {
                break;
            }
        }
    continue_b34:
        v40 = (uint32_t)*(uint64_u *)&local_140[48] + 1;
        v1 = v40;
    } while (*(uint32_u *)(*(uint64_u *)&local_140[40] + 4) > (uint16_t)v40);
    if ((uint16_t)v2 == 0) {
        if (v4 == 0 || v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v41 = v3;
    v42 = __clobbered_r10;
    v43 = NULL;
    v44 = (uint64_t)((uint32_t)(uint16_t)v2 << 3) * 3;
    do {
        if (v41->f0x10_64 == 0) {
            v42 = 0;
        } else {
            v42 = v41->f0x0_64 != 0;
        }
        v45 = (v42 & 1) != 0;
        if (v45) {
            v46 = v41;
        } else {
            v46 = NULL;
        }
        if (v43 == NULL) {
            v43 = v43 != NULL ? NULL : v46;
            goto continue_b45;
        }
        if (v43->f0x8_32 < v41->f0x8_32) {
            v43 = v45 ? v41 : v43;
        }
    continue_b45:
        v41 = ((struct s_1441381a0_32 *)(((char *)((void *)v41)) + 24));
        v44 = v44 - 24;
    } while (v44 != 0);
    if (v43 == NULL) {
        if (v4 == 0 || v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v47 = (struct s_1441381a0_34 *)v43->f0x10_64;
    if (v47 == NULL) {
        if (v4 == 0 || v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_f8[16] = 0;
    if ((uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_f8)), v47->f0x2ac_64) == 0) {
        if (v4 == 0 || v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v48 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_f8));
    v49 = (uint32_t)sub_1451fcdb0(v48);
    if (v49 == 0) {
        *(uint64_u *)local_140 = 0xffffffffffffffff;
    } else if (v48 == NULL) {
        *(uint64_u *)local_140 = 0xffffffffffffffff;
    } else {
        v50 = 0;
        v51 = v49 - 1;
        do {
            v52 = (uint32_t)(v50 + v51) >> 1;
            v53 = (uint32_t)sub_1451fcd90(v48, v52);
            if (v53 < 0x6cf30b89) {
                v50 = v52 + 1;
            } else {
                if (v53 == 0x6cf30b89) {
                    sub_145213f90(((struct s_140196350_32 *)(local_140)), v48, *(uint32_u *)&local_f8[12], v52);
                    goto L_b59;
                }
                v51 = v52 - 1;
            }
        } while ((int32_t)v50 <= (int32_t)v51);
        *(uint64_u *)local_140 = 0xffffffffffffffff;
    }
L_b59:
    v54 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_140)), ((struct s_140196350_32 *)(local_148)));
    if (*(uint32_u *)local_148 == v54) {
        if (v4 == 0 || v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    *(uint64_u *)local_148 = *(uint64_u *)local_140;
    sub_145213ee0(((struct s_140196350_32 *)(local_148)), ((struct s_140196350_32 *)(local_e0)));
    v55 = *(uint32_u *)local_e0;
    v56 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v55, 49);
    if (v56 == NULL) {
        if (v4 == 0 || v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v57 = (uint32_t)sub_1451fcdb0(v56);
    if (v57 == 0) {
        *(uint64_u *)local_148 = 0xffffffffffffffff;
    } else {
        v58 = 0;
        v59 = v57 - 1;
        do {
            v60 = (uint32_t)(v58 + v59) >> 1;
            v61 = (uint32_t)sub_1451fcd90(v56, v60);
            v62 = *(uint32_u *)&local_140[12];
            if (v61 < v62) {
                v58 = v60 + 1;
            } else {
                if (__builtin_expect(!!(v61 <= v62), 0)) {
                    sub_145213f90(((struct s_140196350_32 *)(local_148)), v56, v55, v60);
                    *(uint64_u *)*(uint64_u *)&local_140[24] = *(uint64_u *)local_148;
                    if (v4 == 0 || v3 == NULL) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v3))); return;
                }
                v59 = v60 - 1;
            }
        } while ((int32_t)v58 <= (int32_t)v59);
        *(uint64_u *)local_148 = 0xffffffffffffffff;
    }
    *(uint64_u *)*(uint64_u *)&local_140[24] = *(uint64_u *)local_148;
    if (v4 != 0 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}

void sub_144138800(struct class_1462e68f0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v8, v9, v14, v16, v17, v18, v19, v20;
    int32_t v3, v6, v10, v11, v13;
    struct s_1404a7680_0 *v4;
    uint128_t v5;
    void *v7, *v12, *v15;
    uint64_t local_428;
    uint8_t local_420[8];
    uint8_t local_418[32];
    uint128_t local_3f8;
    uint8_t local_3e8[8];
    uint8_t local_3a8[616];
    uint8_t local_6e[23];

    sub_144137aa0(((struct s_140196350_32 *)(local_3e8)), a2);
    v1 = *(uint64_u *)local_3e8;
    v2 = *(uint32_u *)&g_14ab4344c;
    local_428 = v1;
    sub_145213ee0(((struct s_140196350_32 *)(&local_428)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3e8 = v2 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(local_418)));
    v3 = *(uint32_u *)local_418;
    sub_145213ee0(((struct s_140196350_32 *)(&local_428)), ((struct s_140196350_32 *)(local_420)));
    if (v3 == *(uint32_u *)local_420) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    v4 = (struct s_1404a7680_0 *)class_1462e68f0__vf44(a1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        sub_144de1380(local_6e);
        return;
    }
    *(uint8_t *)&local_6e[22] = 0;
    *(uint32_u *)&local_3a8[612] = 0xd4c63c5c;
    local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_3f8, local_3e8);
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x44c55936,   &v5);
    *(uint32_u *)&local_6e[18] = v5;
    *(uint128_t *)local_418 = 0;
    sub_145b96d20(v1, ((struct s_140003fc0_0 *)(local_418)), v4, ((struct s_140001550_33 *)(local_3a8)));
    v6 = *(uint32_u *)&local_418[4];
    if (v6 == 0) {
        sub_1404a75b0(v4, v1, 0, ((uint64_t)(local_3e8)));
    } else {
        *(ptr_u *)&local_418[16] = v4;
        v7 = *(ptr_u *)&local_418[8];
        v8 = (uint64_t)v6 << 2;
        *(ptr_u *)&local_418[24] = v7;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = NULL;
        do {
            v13 = *(uint32_u *)(((char *)(v7)) + v9);
            if (v13 > 0xfffffffd) goto continue_b16;
            v14 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), v13, 0xffffffff, 0, 0)));
            if (v14 == 0) goto continue_b16;
            if (v10 != v11) {
                v15 = v12;
                v16 = v11;
            } else {
                v16 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v15 = (void *)sub_144d9c140(8, v16 << 3);
                if (v11 != 0) {
                    memcpy(v15, v12, (uint64_t)v11 << 3);
                }
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
            }
            *(uint64_u *)(((char *)(v15)) + ((uint64_t)v10 << 3)) = v14;
            v7 = *(ptr_u *)&local_418[24];
            v10 = v10 + 1;
            v11 = v16;
            v12 = v15;
        continue_b16:
            v9 = v9 + 4;
        } while (v8 != v9);
        sub_1404a75b0(((struct class_1465fb480 *)(*(uint64_u *)&local_418[16])), local_428, 0, ((uint64_t)(local_3e8)));
        if (__builtin_expect(!!(v10 != 0), 1)) {
            v17 = (uint64_t)v10 << 3;
            v18 = 0;
            do {
                v19 = *(uint64_u *)(((char *)(v12)) + v18);
                *(uint64_u *)local_420 = v19;
                if (v19 != 0) {
                    sub_1408925f0(local_420);
                }
                v18 = v18 + 8;
            } while (v17 != v18);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v20 = *(uint64_u *)&local_418[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    sub_144de1380(local_6e);
    return;
}

void sub_144138a90(struct class_1462e68f0 *a1, uint32_t a2, uint32_t a3)
{
    sub_144137750(((struct class_1465fb480 *)(class_1462e68f0__vf44(a1))), a2, a3); return;
}

void sub_144138ac0(struct s_144138ac0_0 *a1, uint32_t a2)
{
    int32_t v1;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        v1 = *(uint32_u *)&g_1499fb074;
        if (v1 != 4) {
            *(uint32_u *)&g_1499fb074 = v1 + 1;
            *(uint32_u *)(g_1499fb064 + ((int64_t)v1 << 2)) = a2;
        }
    }
    return;
}

void sub_144138b00(struct s_144138b00_0 *a1)
{
    void *v1;
    int64_t v2;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    if (*(int32_u *)&g_1499fb074 >= 1) {
        v1 = (void *)&g_1499fb064;
        v2 = 0;
        do {
            sub_144138a90(a1, *(uint32_u *)v1, 0);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 4;
        } while (v2 < *(int32_u *)&g_1499fb074);
    }
    *(uint32_u *)&g_1499fb074 = 0;
    return;
}

void sub_144138b70(struct s_144138b70_0 *a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_144138b70_32 *v3;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&g_146cad538 = v1;
    return;
}

void sub_144138bd0(void *a1, struct s_14132acb0_0 *a2)
{
    sub_14587c0c0(((struct s_14002eb40_36 *)(((char *)(a1)) + 104)), a2); return;
}

void sub_144138be0(struct s_144138be0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 140))) != 0) {
        return;
    }
    v1 = a1->f0xbc_8;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((v1 & 1) == 0) {
            return;
        }
        v2 = 2;
    } else {
        if ((v1 & 1) != 0) {
            return;
        }
        v2 = 1;
    }
    a1->f0xb8_32 = v2;
    return;
}

void sub_144138c30(void *a1)
{
    ((struct class_14631d910 *)((struct class_14631d910 *)((uint64_t)a1 + 104)))->vf2(); return;
}

void sub_144138c40(void *a1)
{
    uint64_t v1;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = 0xc29a7a89;
    sub_141799880(((struct class_14631d910 *)(((char *)(a1)) + 104)), ((struct s_141799880_1 *)(local_1e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v1 = *(uint64_u *)&local_1e8[216];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144138cb0(struct s_144138cb0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_7c8[228];
    uint8_t local_6a8[176];
    uint8_t local_5f8[228];
    uint8_t local_4d8[184];
    uint8_t local_408[228];
    uint8_t local_2e8[184];
    uint8_t local_218[228];
    uint8_t local_f8[184];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_7c8)));
    v1 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (v1 != NULL) {
        sub_141a20850(((struct s_141a20850_0 *)(local_218)), ((struct s_1408b1e60_1 *)(local_7c8)));
        *(uint32_u *)&local_f8[16] = 0xf818b2f;
        *(uint64_u *)&local_f8[176] = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        VCALL(v1, 2)(v1, local_218);
        sub_141a20850(((struct s_141a20850_0 *)(local_408)), ((struct s_1408b1e60_1 *)(local_7c8)));
        *(uint32_u *)&local_2e8[16] = 0xa197dea0;
        *(uint64_u *)&local_2e8[176] = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_141a20850(((struct s_141a20850_0 *)(local_5f8)), ((struct s_1408b1e60_1 *)(local_7c8)));
        *(uint32_u *)&local_4d8[16] = 0xa197dab3;
        *(uint64_u *)&local_4d8[176] = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        VCALL(v1, 2)(v1, local_408);
        VCALL(v1, 2)(v1, local_5f8);
        sub_140364880(((struct class_146627d10 *)(((char *)(v1)) + 16)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_4d8)));
        if (*(uint16_u *)&local_5f8[226] != 0) {
            v2 = *(uint64_u *)&local_5f8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_2e8)));
        if (*(uint16_u *)&local_408[226] != 0) {
            v3 = *(uint64_u *)&local_408[216];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
        if (*(uint16_u *)&local_218[226] != 0) {
            v4 = *(uint64_u *)&local_218[216];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_6a8)));
    if (*(uint16_u *)&local_7c8[226] != 0) {
        v5 = *(uint64_u *)&local_7c8[216];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

void sub_144138e60(struct s_144138e60_0 *a1)
{
    uint64_t v1;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    *(uint32_u *)&local_c8[16] = (a1->f0x2b4_8 & 4) == 0 ? (uint32_t)0xb66f6bbd : 0xf2ffa219;
    sub_141799880(((struct class_14631d910 *)(((char *)((void *)a1)) + 104)), ((struct s_141799880_1 *)(local_1e8)));
    a1->f0x2b4_8 = a1->f0x2b4_8 ^ 4;
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v1 = *(uint64_u *)&local_1e8[216];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144138ee0(struct s_144138ee0_0 *a1)
{
    struct s_144138ee0_33 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[24];

    if ((uint8_t)sub_144e6bf20() != 0) {
        sub_1403d9dd0(local_28, *(uint32_u *)(a1->f0x20_64 + 612), a1->f0x9c_32);
        sub_144878e30(0, local_28, 0);
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    ((void (*)(FD_ANYARGS))sub_1433729e0)(&local_2c, __noarg);
    return;
}

int64_t sub_144138f60(uint32_t a1)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1), 0, 32);
    v2 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fb6a8)), v1);
    v3 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fb6e0)), v1);
    v4 = *(uint64_u *)&g_14ab7ef38;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    return f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), (as_f32((uint32_t)v3) - as_f32((uint32_t)v2)) * 1.1920929e-7f, as_f32((uint32_t)v2)));
}

void sub_144138ff0(struct s_144138ff0_0 *a1)
{
    a1->f0x8a_8 = 1;
    a1->f0x78_32 = *(uint32_u *)&g_14aa31a7c;
    return;
}

void sub_144139010(struct s_144139010_0 *a1, uint64_t a2, struct s_144139010_2 *a3)
{
    struct s_144139010_32 *v1;
    uint32_t v2, v5, v6;
    uint8_t v3;
    struct s_144139010_33 *v4;
    uint64_t v7;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x68_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = a3->f0x30_8;
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0x6c_32 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v3 & 0x1f) << 17) | v5);
    a1->f0x8b_8 = 0;
    if (__builtin_expect(!!(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) == 0), 1)) {
        return;
    }
    v6 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v7 = sub_144f3aef0(v6);
    if (v7 != 0) {
        sub_145478af0(((void *)(v7 + 16)), 10, *(uint32_u *)&g_14abbef40);
    }
    sub_14589e7e0(a1); return;
}

void sub_1441390e0(struct s_1441390e0_0 *a1)
{
    uint32_t v1, v2, v4, v14, v16, v17, v18, v20, v26, v27;
    uint64_t v3, v8, v12, v19;
    struct s_1441390e0_33 *v5;
    struct s_1441390e0_34 *v6;
    void *v7, *v10, *v22;
    uint8_t v9, v11, v13, v23;
    struct s_1441390e0_35 *v15;
    struct s_1441390e0_36 *v21;
    struct s_1407e3090_0 *v24;
    struct s_1441390e0_37 *v25;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if ((uint8_t)sub_1452e9060(17) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (uint32_t)sub_1450e52e0(((void *)(v3 + 16)), 10);
    if (((v1 - v4 > 1500) | ((v4 == 0) | (v1 - *(uint32_u *)&g_1499fbc90 < 4000))) != 0) {
        return;
    }
    v5 = (struct s_1441390e0_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((uint8_t)sub_144da28f0(v5->f0x9c_32) == 0) {
        return;
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = (void *)(v6->f0x0_64 + (a1->f0x68_32 & 0x1ffff) * v6->f0x8_32);
    if ((uint8_t)sub_144db7b20(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
        return;
    }
    v8 = sub_140082c90(((struct s_1400016d0_33 *)(v7)), 125, v5);
    if ((uint32_t)v8 == 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_144dc06c0((uint32_t)v8) < 0x2710;
    }
    sub_1406fccd0(((struct s_1406fccd0_0 *)(local_78)), v7);
    v10 = (void *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_78)));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = sub_1406fd570(v10, 5);
        v11 = (uint8_t)v12 != 0;
    }
    v13 = v9 | v11;
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_78)));
    if (!(v13 != 1)) {
        sub_140dd3000(v5->f0x9c_32, 37);
    } else {
        v14 = a1->f0x6c_32;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        v16 = v14 & 0x1ffff;
        v17 = v15->f0x30_32;
        v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        v19 = sub_1451bb750(*(uint32_u *)(((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) != 0 ? 0 : v16 * v15->f0x8_32 + v15->f0x0_64) + 156));
        v20 = (a1->f0x8b_8 & (uint8_t)v19) == 0 ? (uint32_t)0 : 750;
        v21 = (struct s_1441390e0_36 *)sub_144dd30d0(v5->f0x9c_32);
        if (__builtin_expect(!!(v21 != NULL), 1)) {
            v22 = (void *)(v21->f0x8_64 & 0xfffffffffffffff0);
            v23 = *(uint8_t *)(((char *)(v22)) + 48);
            v24 = (struct s_1407e3090_0 *)sub_1453df200(v23);
            if (v24 != NULL) {
                v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
                v26 = (uint32_t)(((uint64_t)v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                *(ptr_u *)local_78 = local_58;
                *(uint32_u *)local_58 = 0x3ce14c94;
                *(uint32_u *)&local_58[4] = v20;
                *(ptr_u *)&local_58[8] = v5;
                *(ptr_u *)&local_58[16] = v7;
                *(ptr_u *)&local_78[8] = (void *)sub_144139620;
                *(uint32_u *)&local_58[24] = (((uint32_t)v23 & 0x1f) << 17) | v26 | ((v27 << 5) & 0xffc00000);
                *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
                *(uint32_u *)&local_58[28] = 0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1407e3090(v24, ((struct s_1400016d0_33 *)(v22)), 0xe41402ca, local_78);
            }
        }
    }
    return;
}

void sub_144139380(struct s_144139380_0 *a1)
{
    struct s_144139380_32 *v1;
    uint64_t v2, v4, v17, v18, v19, v20;
    void *v3;
    uint8_t v5, v14;
    struct s_144139380_33 *v6;
    uint32_t v7, v8, v10, v11, v13, v16;
    struct s_144139380_35 *v9;
    struct s_144139380_37 *v12;
    struct s_144139380_38 *v15;
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[228];
    uint8_t local_108[193];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (a1->f0x68_32 & 0x1ffff) * v1->f0x8_32;
    if ((uint8_t)sub_144e23920(*(uint32_u *)(v2 + 156)) != 0) {
        return;
    }
    v3 = (void *)sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_228)));
    *(uint64_u *)&local_108[176] = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    *(uint32_u *)&local_108[184] = 0xffffffff;
    *(uint8_t *)&local_108[192] = 0;
    sub_142a9e610(((struct s_1402246e0_0 *)(local_228)), 0xf85dd899);
    v5 = *(uint8_t *)(v2 + 48);
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)((v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_228[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    v8 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 0)   + 156);
    v9 = (struct s_144139380_35 *)sub_144dd7540(v8);
    if (v9 != NULL) {
        if ((v9->f0x12_8 & 4) != 0) {
            v10 = 0xd1f7a1c4;
            goto L_b6;
        }
    }
    v11 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144e238f0(v11) != 0) {
        v10 = 0xd0d35276;
    L_b6:
        *(uint32_u *)&local_108[16] = v10;
    }
    if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) == v4) {
        *(uint16_u *)&local_108[127] = 257;
    }
    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_418)));
    *(uint64_u *)&local_2f8[176] = v2;
    *(uint32_u *)&local_2f8[184] = 0xffffffff;
    *(uint8_t *)&local_2f8[192] = 0;
    sub_142a9e610(((struct s_1402246e0_0 *)(local_418)), 0xf85dd899);
    *(uint32_u *)&local_2f8[16] = 0x27ca182f;
    v12 = (struct s_144139380_37 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v12 == NULL) {
        v13 = 0x1ffff;
    } else {
        v14 = v12->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_418[56] = v13;
    if (v2 == v4) {
        *(uint16_u *)&local_2f8[127] = 257;
    }
    v17 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    VCALL(v3, 2)(v3, v17 == v2 ? (uint64_t)local_228 : (uint64_t)local_418);
    v18 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    VCALL(v3, 2)(v3, v18 == v4 ? (uint64_t)local_228 : (uint64_t)local_418);
    sub_140364880(((struct class_146627d10 *)(((char *)(v3)) + 16)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_2f8)));
    if (*(uint16_u *)&local_418[226] != 0) {
        v19 = *(uint64_u *)&local_418[216];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    if (*(uint16_u *)&local_228[226] != 0) {
        v20 = *(uint64_u *)&local_228[216];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    return;
}

void sub_144139620(struct s_144139620_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v17, v20, v21;
    uint64_t v2, v12, v14, v15, v22;
    struct s_144139620_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11, v18;
    struct s_1404cc440_0 *v13;
    struct s_144139620_33 *v16;
    struct s_144139620_34 *v19;
    uint8_t local_1f8[228];
    uint8_t local_d8[68];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x1c_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe41402ca)));
    } else {
        v14 = ((uint64_t)(sub_1452cd000(v13, 0xe41402ca)));
    }
    if (v14 == 0) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v15 = v14 + 104;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = a1->f0x0_32;
    *(uint32_u *)&local_d8[64] = a1->f0x4_32;
    v16 = (struct s_144139620_33 *)a1->f0x10_64;
    if (v16 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = v16->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v16 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v17;
    if ((uint32_t)sub_140e80f50(((void *)(v15)), local_1f8)   - 75 <= 4) {
        *(uint32_u *)&g_1499fbc90 = *(uint32_u *)&g_14abbef40;
        v21 = *(uint32_u *)(a1->f0x8_64 + 156);
        if ((uint8_t)sub_144e52860(v21) != 0) {
            sub_140dd3000(v21, 37);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v22 = *(uint64_u *)&local_1f8[216];
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    return;
}

void sub_144139800(struct s_144139800_0 *a1, uint64_t a2, struct s_144139800_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v8, v9, v13;
    struct s_144139800_32 *v2;
    bool v4;
    uint8_t v6, v14;
    struct s_144139800_33 *v7;
    uint64_t v10, v12;
    void *v11;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x68_32 = v1;
    v4 = a3 == NULL;
    if (v4) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x6c_32 = v5;
    a1->f0x8b_8 = a4;
    if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
        return;
    }
    v9 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v10 = sub_144f3aef0(v9);
    if (v10 == 0) {
        return;
    }
    v11 = (void *)(v10 + 16);
    sub_145478af0(v11, 10, *(uint32_u *)&g_14abbef40);
    if (v4) {
        return;
    }
    v12 = sub_1450e52e0(v11, 8);
    v13 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 8)   + 156);
    if ((uint8_t)sub_144da28f0(v13) != 0) {
        v14 = a3->f0xfa_8;
        if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v14) - 7) >= 2) {
            if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a3->f0x20_64)), v14) == 0) {
                if (*(uint32_u *)&g_14aa31a7c - (uint32_t)v12 >= 1500) {
                    return;
                }
            }
        }
    }
    sub_14589e7e0(a1); return;
}

void sub_144139950(struct s_144139950_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint32_t v1, v18, v25, v27, v31, v32, v33, v34, v35, v49, v55;
    struct s_144139950_34 *v2;
    uint64_t v3, v4, v7, v9, v10, v11, v13, v19, v50, v52, v53;
    struct s_144139950_32 *v5;
    struct s_144139950_35 *v6;
    struct s_144139950_36 *v8;
    uint128_t v12, v14, v17, v26, v36, v40, v41, v42, v43;
    bool v15;
    float v16, v20, v22, v23, v44, v45, v46, v47;
    struct s_1406e5a30_0 *v21, *v24;
    void *v28, *v29, *v30, *v48, *v51, *v54, *v56, *v57;
    struct s_144139950_39 *v37;
    struct s_144e40a00_0 *v38;
    int64_t v39;
    uint8_t local_e8[16];
    uint8_t local_d8[28];
    uint128_t local_b8;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_144139950_34 *)sub_144e63d10(v1);
    v3 = sub_141587dc0(a1);
    v4 = sub_144139e00(a2, (uint8_t)v3);
    if (a2 == 0) {
        return;
    }
    v5 = (struct s_144139950_32 *)a1->f0x40_64;
    v6 = (struct s_144139950_35 *)v5->f0x2a8_64;
    if (v6 == NULL || v6->f0x10_8 == 5) {
        v7 = sub_1441312a0(a2);
    } else {
        v8 = (struct s_144139950_36 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v5, 44)(v5))), 0xe61709e7);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = (uint32_t)sub_14412e650(v8->f0x68_64, 0x31e50e10);
        }
        v7 = sub_144131900(a2, v9);
    }
    v10 = (uint32_t)v4;
    v11 = sub_144139fc0((uint32_t)v4);
    if (__builtin_expect(!!((int32_t)v4 < 0), 0)) {
        return;
    }
    if (a4 != -100000000.0f) {
        class_1462e6510__vf70((struct class_1462e6510 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))), local_d8);
        v12 = *(uint128_t *)a3;
        v13 = v10 << 2;
        v14 = *(uint32_u *)(((uint8_t)v3 != 0 ? (uint64_t)&g_1465aad90 : (uint64_t)&g_1465aadd0) + v13);
        v15 = (uint8_t)v3 == 0;
        if (v15) {
            v16 = *(float_u *)(g_1465aae50 + v13);
        } else {
            v16 = (*(float_u *)&local_d8[24] - *(float_u *)&local_d8[8]) * *(float_u *)(g_1499fc368 + ((uint64_t)*(uint8_t *)&g_1499fc374 << 2)) * *(float_u *)(g_1465aae10 + v13);
        }
        v17 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12, *(uint128_u *)(((char *)(a3)) + 48));
        v18 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v19 = ((uint64_t)(sub_145007090(v18)));
        if ((uint8_t)v11 == 255 || v19 == 0) {
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                v20 = v2->f0x648_f32;
                if (v20 != -1000000.0f) {
                    if ((((int8_t)v11 < 2) & ((uint8_t)v11 != 255) & (uint8_t)v3) != 1) {
                        v21 = ((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600));
                        sub_1406e5a30(v21, local_e8);
                        v22 = *(float_u *)&local_e8[8];
                        goto L_b31;
                    }
                    v23 = v2->f0x6e8_f32;
                    if (v23 != -1000000.0f) {
                        v24 = ((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1760));
                    } else {
                        v24 = ((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600));
                    }
                    sub_1406e5a30(v24, local_e8);
                    v22 = *(float_u *)&local_e8[8];
                    goto L_b31;
                }
            }
            v25 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if ((uint8_t)sub_144da28f0(v25) == 0) {
                ((void (*)(FD_ANYARGS))sub_144de4b40)(v17, v_shuffle32x4(v17, v17, 1, 1, 3, 3), __noarg, __noarg,   &v26);
                v22 = as_f32((uint32_t)v26);
            } else {
                local_b8 = v17;
                v22 = as_f32((uint32_t)sub_140039840(&local_b8, 0, local_e8, 0.0, 4));
            }
        } else {
            v22 = *(float_u *)(v19 + ((uint32_t)((uint64_t)(uint8_t)v11 * 5) << 4) + 888);
        }
    L_b31:
        v27 = *(uint32_u *)&g_14abbef40;
        v28 = ((char *)((void *)a1)) + v10 * 48;
        v29 = ((char *)(v28)) + 2256;
        v30 = ((char *)(v28)) + 2276;
        v31 = *(uint32_u *)v30;
        v32 = v27 - v31;
        if (v32 > 1999) {
            v33 = v27;
            v34 = v33;
        } else {
            if (v2 == NULL) {
                v35 = v27;
                v34 = v31;
                v36 = 0;
            } else {
                v37 = (struct s_144139950_39 *)sub_1450021b0(v2->f0x688_64);
                if (v37 == NULL) {
                    v35 = v27;
                    v34 = v31;
                    v36 = 0;
                } else if (((uint32_t)28 >> (v37->f0x30_32 & 0x1f)) & 1) {
                    v38 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v37->f0x9c_32, 28);
                    if (v38 == NULL) {
                        v35 = v27;
                        v34 = v31;
                        v36 = 0;
                    } else {
                        sub_144e40a00(v38, local_e8);
                        v35 = *(uint32_u *)&g_14abbef40;
                        v34 = *(uint32_u *)v30;
                        v36 = *(uint128_t *)local_e8;
                    }
                } else {
                    v35 = v27;
                    v34 = v31;
                    v36 = 0;
                }
            }
            v39 = v35 - v34;
            if (v35 != v34) {
                v40 = (uint128_t)as_u32(1000.0f / (float)v39);
                v41 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(v17, *(uint128_u *)v29), v_fneg32x4(v36));
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                v45 = as_f32(rsqrtss(as_u32(v44)));
                *(uint32_u *)(((char *)(v28)) + 2272) = (uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44);
                v34 = v35;
            }
        }
        v46 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        *(uint32_u *)v30 = v34;
        *(uint128_t *)v29 = v17;
        *(uint32_u *)(((char *)(v28)) + 2292) = v7;
        v47 = f32_max_x86(f32_max_x86(a4 - v22, a4 - v46), 0.0f);
        v48 = ((char *)(v28)) + 2288;
        *(float_u *)v48 = v47;
        if (!(a4 > v46 - v16)) {
            *(uint32_u *)(((char *)(v28)) + 2280) = 0;
            *(uint32_u *)v48 = 0;
            v49 = 0;
        } else {
            if (v15) {
                v50 = 0xffffffffffffffff;
                v51 = (void *)&g_1465aad70;
                for (;;) {
                    v52 = v50 + 1;
                    if (v50 == 5) break;
                    if (!(*(float_u *)v51 >= v47)) {
                        v50 = v52;
                        v51 = ((char *)(v51)) + 4;
                    } else {
                        break;
                    }
                }
            } else {
                v53 = 0xffffffffffffffff;
                v54 = (void *)&g_1465aad50;
                for (;;) {
                    v52 = v53 + 1;
                    if (v53 == 5) break;
                    if (*(float_u *)v54 >= v47) break;
                    v53 = v52;
                    v54 = ((char *)(v54)) + 4;
                }
            }
            v55 = (uint8_t)v52;
            v49 = (uint8_t)v52;
            v56 = ((char *)(v28)) + 2280;
            if (*(uint32_u *)v56 != v55) {
                *(uint32_u *)v56 = v55;
            }
        }
        if (v32 >= 2000) {
            *(uint32_u *)(((char *)(v28)) + 2284) = v49;
            *(uint32_u *)(((char *)(v28)) + 2272) = 0;
        }
    } else {
        v57 = ((char *)((void *)a1)) + v10 * 48;
        *(v256_u *)(((char *)(v57)) + 2256) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v57)) + 2288) = 0xffffffff00000000;
        *(uint32_u *)(((char *)(v57)) + 2296) = 0;
    }
    return;
}

uint64_t sub_144139e00(int32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 <= 43374839), 1)) {
        if (__builtin_expect(!!(a1 > -978451198), 0)) {
            if (!(a1 > -589385256)) {
                if (a1 == -978451197) {
                    return 0xfffffffe;
                }
                if (a1 == -776131327) {
                    return 4;
                }
                if (a1 != -687001340) {
                    return 0xfffffffe;
                }
            } else {
                if (a1 == -589385255) {
                    return 6;
                }
                if (a1 == -230541489) {
                    return ((uint64_t)(a2 ^ 1) << 2) + 8;
                }
                if (a1 != -166893524) {
                    return 0xfffffffe;
                }
            }
        } else {
            if (__builtin_expect(!!(a1 <= -1345440910), 1)) {
                if (a1 == -1901816094 || a1 == -1533297341) {
                    return 6;
                }
                if (a1 != -1351644736) {
                    return 0xfffffffe;
                }
                return 1;
            }
            if (a1 == -1345440909) {
                return 3;
            }
            if (a1 != -1285899645) {
                if (a1 != -1274431331) {
                    return 0xfffffffe;
                }
                return 10;
            }
        }
        return 9;
    }
    if (!(a1 > 911114021)) {
        if (a1 > 857010753) {
            if (a1 == 857010754) {
                return 2;
            }
            if (a1 == 862184825) {
                return 8;
            }
            if (a1 != 885341815) {
                return 0xfffffffe;
            }
            return 14;
        }
        if (a1 == 43374840) {
            return 11;
        }
        if (a1 == 86943994) {
            return 7;
        }
        if (a1 != 560661042) {
            return 0xfffffffe;
        }
    } else {
        if (a1 <= 1594195301) {
            if (__builtin_expect(!!(a1 == 857010754), 0)) {
                return 5;
            }
            if (a1 == 1053014839) {
                return 0;
            }
            if (a1 != 1105581729) {
                return 0xfffffffe;
            }
            return a2 != 0 ? (uint32_t)12 : 0xfffffffe;
        }
        if (a1 == 2123544980) {
            return 0xfffffffe;
        }
        if (a1 == 1878791484) {
            return 14;
        }
        if (a1 != 1594195302) {
            return 0xfffffffe;
        }
    }
    return 13;
}

int8_t sub_144139fc0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 > 9) {
        v1 = 255;
    } else {
        v2 = a1;
        v1 = *(uint8_t *)(g_1465abdaa + v2);
    }
    return v1;
}

void sub_144139fe0(struct s_144139fe0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_144139fe0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_44[12];
    uint8_t local_38[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_38 = local_44;
        *(uint32_u *)local_44 = a2;
        *(ptr_u *)&local_38[8] = (void *)sub_14413a0a0;
        *(uint32_u *)&local_44[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_44[8] = 0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0xcadd9676, local_38);
    }
    return;
}

uint64_t sub_14413a0a0(struct s_14413a0a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v16;
    uint64_t v2, v8, v9;
    struct s_14413a0a0_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    struct s_1452cda60_0 *v14;
    struct s_1452cda60_1 *v15;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) == 0), 0)) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) == 0) {
        v8 = ((uint64_t)(sub_1452cd000(v13, 0xcadd9676)));
    } else {
        v8 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xcadd9676)));
    }
    if (v8 != 0) {
        v14 = ((struct s_1400b2010_0 *)(*(ptr_u *)(v8 + 72)));
        v15 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(*(uint64_u *)(v8 + 64))));
        sub_1452cda60(v14, v15, 1, 1);
        v16 = a1->f0x0_32;
        *(uint32_u *)(v8 + 1764) = v16;
        v8 = v16;
    }
    return v8;
}

void sub_14413a1b0(struct s_14413a1b0_0 *a1, struct s_14413a1b0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141859e20_0 *v2;

    v1 = sub_1406f8bd0(a3);
    if ((uint32_t)v1 == -1) {
        return;
    }
    if (a1->f0x30_8 == 3 && a2->f0x30_8 == 4) {
        v2 = (struct s_141859e20_0 *)sub_1420b3f60(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
        if (v2 != NULL) {
            sub_141859e20(v2, a2, (uint32_t)v1); return;
        }
    }
    return;
}

void sub_14413a210(struct s_14413a210_0 *a1, struct s_14413a210_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1406f8bd0(a3);
    if ((uint32_t)v1 == -1) {
        return;
    }
    if (a1->f0x30_8 == 3 && a2->f0x30_8 == 4) {
        v2 = (void *)sub_1420b3f60(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
        if (v2 != NULL) {
            sub_141cf41e0(v2, a2, (uint32_t)v1); return;
        }
    }
    return;
}

int32_t sub_14413a270(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465abdb4 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_14413a290(struct s_14413a290_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint64_t v1, v2, v4, v11, v14, v16;
    uint32_t v3, v15, v17;
    void *v5, *v6, *v10, *v27, *v36;
    float v7, v9, v19, v21, v22, v25, v26;
    bool v8;
    uint128_t v12, v13, v24, v28, v30, v31, v32, v33, v34, v35;
    struct s_14413a290_34 *v18;
    struct s_1406e5a30_0 *v20, *v23;
    uint8_t v29;
    uint8_t local_a8[12];
    uint8_t local_98[28];

    v1 = sub_141587dc0(a1);
    v2 = sub_144139e00(a2, (uint8_t)v1);
    v3 = (uint32_t)v2 + 2;
    if (__builtin_expect(!!((v3 <= 13 && ((uint32_t)9361 >> (v3 & 0x1f)) & 1) || (uint32_t)v2 > 14), 1)) {
        return;
    }
    v4 = (uint32_t)v2;
    v5 = ((char *)((void *)a1)) + v4 * 48;
    v6 = ((char *)(v5)) + 608;
    if (a4 != -100000000.0f) {
        class_1462e6510__vf70((struct class_1462e6510 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))), local_98);
        v7 = *(float_u *)&local_98[24] - *(float_u *)&local_98[8];
        v8 = (uint8_t)v1 == 0;
        if (v8) {
            v9 = *(float_u *)(g_1465aae50 + (v4 << 2));
        } else {
            v9 = v7 * *(float_u *)(g_1499fc368 + ((uint64_t)*(uint8_t *)&g_1499fc374 << 2)) * *(float_u *)(g_1465aae10 + (v4 << 2));
        }
        v10 = ((char *)(v5)) + 640;
        *(float_u *)v10 = v9;
        v11 = v4 << 2;
        v12 = *(uint32_u *)(((uint8_t)v1 != 0 ? (uint64_t)&g_1465aad90 : (uint64_t)&g_1465aadd0) + v11);
        v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)(((char *)(a3)) + 48));
        v14 = sub_144139fc0((uint32_t)v2);
        v15 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v16 = ((uint64_t)(sub_145007090(v15)));
        v17 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v18 = (struct s_14413a290_34 *)sub_144e63d10(v17);
        if (__builtin_expect(!!((uint8_t)v14 == 255 || v16 == 0), 1)) {
            if (v18 != NULL) {
                v19 = v18->f0x648_f32;
                if (v19 != -1000000.0f) {
                    if ((((int8_t)v14 < 2) & ((uint8_t)v14 != 255) & (uint8_t)v1) != 1) {
                        v20 = ((struct s_1406e5a30_0 *)(((char *)((void *)v18)) + 1600));
                        sub_1406e5a30(v20, local_a8);
                        v21 = *(float_u *)&local_a8[8];
                        goto L_b23;
                    }
                    v22 = v18->f0x6e8_f32;
                    if (v22 != -1000000.0f) {
                        v23 = ((struct s_1406e5a30_0 *)(((char *)((void *)v18)) + 1760));
                    } else {
                        v23 = ((struct s_1406e5a30_0 *)(((char *)((void *)v18)) + 1600));
                    }
                    sub_1406e5a30(v23, local_a8);
                    v21 = *(float_u *)&local_a8[8];
                    goto L_b23;
                }
            }
            ((void (*)(FD_ANYARGS))sub_144de4b40)(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3), __noarg, __noarg,   &v24);
            v21 = as_f32((uint32_t)v24);
        } else {
            v21 = *(float_u *)(v16 + ((uint32_t)((uint64_t)(uint8_t)v14 * 5) << 4) + 888);
        }
    L_b23:
        if (v8) {
            v25 = *(float_u *)(g_1465aae50 + v11);
        } else {
            v25 = v7 * *(float_u *)(g_1499fc368 + ((uint64_t)*(uint8_t *)&g_1499fc374 << 2)) * *(float_u *)(g_1465aae10 + v11);
        }
        *(float_u *)v10 = v25;
        v26 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
        v27 = ((char *)(v5)) + 648;
        v28 = *(uint32_u *)&g_14abbef54;
        v29 = (*(uint8_t *)v27 & 0xfe) | (a4 > v26 - v25);
        v30 = v_fmul32x4(v_fsub32x4(v13, *(uint128_u *)v6), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
        v31 = v_shuffle32x4(v30, 0, 0, 1, 6, 3);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        *(uint32_u *)(((char *)(v5)) + 628) = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))));
        *(uint32_u *)(((char *)(v5)) + 632) = (uint32_t)v_shuffle64x2(v30, v30, 1, 2) & 0x7fffffff;
        v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        *(uint32_u *)(((char *)(v5)) + 636) = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
        *(uint128_t *)v6 = v13;
        *(float_u *)(((char *)(v5)) + 624) = f32_max_x86(a4 - v21, 0.0f);
        *(uint8_t *)v27 = v29;
        *(float_u *)(((char *)(v5)) + 644) = f32_max_x86(v25 - v26 + a4, 0.0f) / (v25 + v25);
    } else {
        *(uint32_u *)(((char *)(v5)) + 640) = 0;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        v36 = ((char *)(v5)) + 648;
        *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfe;
    }
    return;
}
