#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2b80.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_140c181f0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e285e0.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"
#include "americas/src/sub_story/game/scene/scene_14100df40.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/frontend/frontend_14139e950.h"
#include "americas/src/sub_story/game/task/ai_14139ebd0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_1414455c0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/scene/scene_14159bf20.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/network/network_1417b2d00.h"
#include "americas/src/sub_story/game/network/network_14184cad0.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/task/ai_14344efa0.h"
#include "americas/src/sub_story/game/task/ai_14344f310.h"
#include "americas/src/sub_story/game/task/ai_14344f380.h"
#include "americas/src/sub_story/game/task/ai_14344f3c0.h"
#include "americas/src/sub_story/game/task/ai_143450320.h"
#include "americas/src/sub_story/game/task/ai_143450420.h"
#include "americas/src/sub_story/game/task/ai_143450450.h"
#include "americas/src/sub_story/game/task/ai_143450460.h"
#include "americas/src/sub_story/game/text/text_143610910.h"
#include "americas/src/sub_story/game/task/ai_143617510.h"
#include "americas/src/sub_story/game/task/ai_143617610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1457c1a90.h"
#include "americas/src/sub_story/game/audio/audio_1457c1ae0.h"
#include "americas/src/sub_story/game/audio/audio_1457c1b20.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d00.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d60.h"
#include "americas/src/sub_story/game/script/script_145ec0f60.h"

int32_t class_146409f00::vf27(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a2 < 0), 1)) {
        if ((a3 & 0xfffffffd) == 0) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else {
        if (__builtin_expect(!!(a2 > 10), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                sub_141795680(this);
            } else if (a3 != 1) {
                if (a3 == 0) {
                    sub_1417987c0(this);
                }
            } else {
                sub_141798b20(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_14344f380(this);
            } else if (a3 == 1) {
                sub_14344f310(this);
            } else if (a3 == 0) {
                sub_14344efa0(this);
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                if (a3 != 2) {
                    if (a3 == 0) {
                        sub_14179a780(this);
                    }
                } else {
                    sub_141795670(this);
                }
            } else {
                sub_141797830(this);
            }
            break;
        case 3:
            if (a3 != 1) {
                if (a3 != 0) {
                    if (__builtin_expect(!!(a3 == 2), 0)) {
                        sub_1417956e0(this);
                    }
                } else {
                    sub_141799430(this);
                }
            } else {
                sub_141795740(this);
            }
            break;
        case 4:
            if (a3 != 1) {
                if (a3 != 0) {
                    if (a3 == 2) {
                        sub_1417956b0(this);
                    }
                } else {
                    sub_141797ef0(this);
                }
            } else {
                sub_141798fc0(this);
            }
            break;
        case 5:
            if (a3 == 2) {
                sub_14344f5a0(this);
            } else if (a3 == 1) {
                sub_14344f420(this);
            } else if (a3 == 0) {
                sub_14344f3c0(this);
            }
            break;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if (a3 == 1) {
                sub_14344f710(this);
            } else if (a3 == 0) {
                sub_14344f600(this);
            }
            break;
        case 7:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if (a3 == 1) {
                sub_14344f7d0(this);
            } else if (a3 == 0) {
                sub_14344f760(this);
            }
            break;
        case 8:
            if (!(a3 != 1)) {
                sub_141796cf0(this);
            } else {
                if (a3 != 0) {
                    if (a3 == 2) {
                        sub_141797430(this);
                    }
                } else {
                    sub_141799f50(this);
                }
            }
            break;
        case 9:
            if (a3 == 2) {
                sub_14344f980(this);
            } else if (a3 == 1) {
                sub_14344f870(this);
            } else if (a3 == 0) {
                sub_14344f850(this);
            }
            break;
        case 10:
            if (a3 == 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else {
                if (a3 == 1) {
                    return a3;
                }
                if (a3 == 2) {
                    sub_1417974e0(this);
                }
            }
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}

void sub_141795670(struct class_146409f00 *a1)
{
    sub_1417956a0(a1); return;
}

void sub_141795680(struct class_146409f00 *a1)
{
    if (__builtin_expect(!!(a1->f0x519_8 == 1), 0)) {
        sub_1417996f0(a1, 0, 1); return;
    }
    return;
}

void sub_1417956a0(struct class_146409f00 *a1)
{
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1840))); return;
}

void sub_1417956b0(struct class_146409f00 *a1)
{
    sub_1417996f0(a1, 0, 1);
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    return;
}

void sub_1417956e0(struct class_146409f00 *a1)
{
    struct s_1417956e0_32 *v1;

    sub_1417996f0(a1, 0, a1->f0x52a_8);
    if (a1->f0x938_32 != 0) {
        sub_1457c1d00(&g_148764658, ((char *)((void *)a1)) + 2360);
    }
    v1 = (struct s_1417956e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1411b96e0(v1->f0x9c_32, 24, 0); return;
}

void sub_141795740(struct class_146409f00 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6, v7;
    float v5;
    uint128_t local_18;

    sub_141795980(a1);
    sub_141795e90(a1);
    sub_141796160(a1);
    a1->f0x52a_8 = 1;
    if (as_f32((uint32_t)sub_1417958c0(a1->f0x3f0_32, a1->f0x408_32)) > 3.0f) {
        v1 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (a1->f0x4b0_8 != 0) {
        v1 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141795b60)(a1, 10)   != 0), 0)) {
        v1 = 1;
    } else if (a1->f0x524_8 == 1) {
        a1->f0x524_8 = 0;
        v1 = 2;
    } else if ((uint8_t)sub_141796a00(a1) != 0) {
        v1 = 5;
    } else if ((uint8_t)sub_141795920(a1) != 0) {
        a1->f0x52a_8 = 0;
        v1 = 8;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1417958e0(a1) == 0), 1)) {
            if (a1->f0x511_8 != 0 || (a1->f0x1ec_8 & 2) == 0) {
                return;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1184))) & 7) == 0) {
                v2 = ((char *)((void *)a1)) + 1136;
                v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1168), *(uint128_u *)v2);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = a1->f0x468_f32;
                v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v7 = (uint128_t)as_u32(v5 * v5);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_18 = *(uint128_t *)v2;
                    if ((uint8_t)sub_141797c10(a1, &local_18) != 0) {
                        v1 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
                    }
                }
            }
            return;
        }
        v1 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

float sub_1417958c0(uint32_t a1, uint32_t a2)
{
    if (a1 == 2) {
        return (float)(int64_t)(uint64_t)a2 * 0.001f;
    }
    return 0.0f;
}

int8_t sub_1417958e0(struct class_146409f00 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1->f0x510_8 == 1 && *(uint32_u *)&g_14abbef40 >= a1->f0x4f0_32), 0)) {
        v1 = sub_144e58980(*(uint32_u *)(a1->f0x10_64 + 156));
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141795920(struct class_146409f00 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x1ec_8 & 0x40) == 0) {
        return 0;
    }
    if (a1->f0x515_8 == 1) {
        v1 = a1->f0xd0_32;
        if ((v1 & 0x1fc0000) == 0) {
            return 0;
        }
        if (v1 <= 0x1ffffff) {
            if ((uint8_t)sub_140c24af0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                return 0;
            }
        }
    }
    v2 = sub_141796eb0(a1);
    return (uint8_t)v2 ^ 1;
}

void sub_141795980(struct class_146409f00 *a1)
{
    uint32_t v1, v3, v4, v8, v9;
    struct s_141797140_0 *v2;
    uint64_t v5;
    struct s_141797140_3 *v6;
    struct s_141795980_35 *v7;
    uint64_t local_60;
    uint8_t local_58[16];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x460_f32 = a1->f0x460_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (a1->f0x50e_8 != 0) {
        return;
    }
    if (a1->f0x19c_32 == 0) {
        return;
    }
    if (a1->f0x518_8 != 0) {
        return;
    }
    v1 = a1->f0x4c8_32;
    v2 = (struct s_141797140_0 *)a1->f0x10_64;
    v3 = *(uint32_u *)((a1->f0x1ec_8 & 1) == 0 ? (uint64_t)a1 + 1116 : (uint64_t)a1 + 1228);
    sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), local_58);
    v4 = a1->f0x128_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_141797140_3 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_60 = a1->f0x41c_64;
    if ((uint8_t)sub_141797140(v2, a1->f0x19c_32, ((struct s_140005030_32 *)(&local_60)), v6, ((uint64_t)(local_58)), 1, v1, v3) != 0 && (a1->f0x1ec_8 & 1) == 0) {
        a1->f0x518_8 = 1;
    }
    return;
}

int32_t sub_141795b60(struct class_146409f00 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v12, v27;
    uint64_t v2, v9, v11, v25, v26;
    struct s_141795b60_32 *v3;
    struct s_141795b60_33 *v7;
    struct s_141795b60_34 *v10;
    void *v13;
    struct s_141795e50_1 *v14;
    float v15, v23;
    uint128_t v16, v17, v18, v19, v20, v21, v24;
    struct s_141795e50_1 *v22;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x51d_8 != 0) {
        return 0;
    }
    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22), 1)) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    if (v3->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0x1ed_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x515_8 == 1), 0)) {
        v6 = a1->f0xd0_32;
        if ((v6 & 0x1fc0000) == 0) {
            return 0;
        }
        if (v6 <= 0x1ffffff) {
            if (__builtin_expect(!!((uint8_t)sub_140c24af0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 1)) {
                return 0;
            }
        }
    }
    v7 = (struct s_141795b60_33 *)a1->f0x10_64;
    v8 = v7->f0x9c_32;
    if ((uint8_t)sub_140bd1780(v8) == 0) {
        return 0;
    }
    v9 = ((uint64_t)(sub_144f01400(v8)));
    if (v9 != 0) {
        v10 = (struct s_141795b60_34 *)sub_144f01450(((struct s_1402112f0_0 *)(v9 + 16)));
        if (v10 != NULL && (v10->f0xff8_64 != 0 || v10->f0x1000_64 != 0)) {
            return 0;
        }
    }
    v11 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x51e_8 != 0), 0)) {
        return v11;
    }
    v12 = a1->f0x4fc_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        if ((uint8_t)sub_144db7770(v12) != 0) {
            return v11;
        }
    }
    v13 = ((char *)((void *)a1)) + 256;
    v14 = (struct s_141795e50_1 *)sub_141394560(v1);
    if (v14 != NULL) {
        v11 = (uint32_t)sub_141795e50(a1, v14);
    }
    v15 = a1->f0x4e4_f32;
    local_78 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v16 = local_58;
    sub_141394550(((struct s_1401013c0_1 *)(v13)), &local_68);
    v17 = v_fsub32x4(local_68, v16);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
        v21 = (uint128_t)as_u32(v15 * v15);
        if ((v_fcmp_uge32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a1->f0x528_8 = 1;
            return (v11 & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x410_32 == 2), 0)) {
        v22 = (struct s_141795e50_1 *)sub_1457c1b20(a1);
        if (v22 != NULL) {
            if ((uint8_t)sub_141795e50(a1, v22) != 0) {
                a1->f0x523_8 = 1;
                a1->f0x528_8 = 1;
                return (v11 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v23 = a1->f0x4d8_f32;
    if (0.0f >= v23) {
        return 0;
    }
    v24 = (uint128_t)as_u32(v23 * v23);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || *(uint32_u *)&g_14abbef40 < a1->f0x4ec_32) {
        return 0;
    }
    v25 = sub_144f3aef0(v7->f0x9c_32);
    if (v25 == 0) {
        return v11;
    }
    v26 = sub_1450e52e0(((void *)(v25 + 16)), 44);
    if ((uint32_t)v26 == 0) {
        return v11;
    }
    v27 = f32_to_i64_trunc(a1->f0x4dc_f32 * 1000.0f);
    if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v26, 44)   >= v27), 0)) {
        return v11;
    }
    return 0;
}

int8_t sub_141795e50(struct class_146409f00 *a1, struct s_141795e50_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_144f474e0(a2->f0x9c_32, 1) != 0), 0)) {
        return 1;
    }
    return sub_141796ff0(a1, a2);
}

void sub_141795e90(struct class_146409f00 *a1)
{
    struct s_141795e90_33 *v1;
    uint32_t v2, v3, v6, v8, v10;
    uint64_t v4, v5, v7, v11, v12, v13, v14, v15;
    struct s_145224ba0_1 *v9;
    uint32_t local_450;
    uint32_t local_44c;
    uint128_t local_448;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[216];

    if (__builtin_expect(!!(a1->f0x520_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_141795e90_33 *)a1->f0x10_64;
    if (sub_144fdf400(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144f982f0(a1->f0x4f8_32) != 0) {
        return;
    }
    v2 = a1->f0x93c_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e68)));
    v3 = v2 & 0x3fffff;
    if (v3 > 63) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
    } else {
        v4 = (uint64_t)v3 * 24;
        v5 = v4 + (uint64_t)g_14876405c;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
        } else {
            v7 = v4 + (uint64_t)g_148764050;
            if (v6 == -1 || v6 > *(uint32_u *)&g_14abbef40) {
                v8 = *(uint32_u *)(g_148764058 + v4);
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148764e68, 80);
                if (v8 == v2) {
                    return;
                }
            } else {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v7 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
            }
        }
    }
    v9 = (struct s_145224ba0_1 *)sub_141797570(v1);
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_1417969a0(a1) != 0) {
        return;
    }
    sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), local_298);
    local_448 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_448, local_438);
    if ((uint8_t)sub_141798420(((struct s_141798420_0 *)(g_148764050)), ((struct s_140008a30_3 *)(local_438)), ((struct s_140008a30_3 *)(local_298)), 0, 6, 12, ((uint64_t)(((char *)((void *)a1)) + 2364)), 3000) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x521_8 == 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x200000), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v10 = *(uint32_u *)&g_14abbef40 + 1500;
        local_44c = 194;
        sub_1457c1a90(((struct class_1464770c0 *)(((char *)((void *)a1)) + 1904)), v10, &local_44c);
    }
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = *(uint32_u *)&g_14abbef40;
    v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    a1->f0x4f8_32 = v12 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 0.030517578f) + 3000;
    ((struct s_1452a2590_0 * (*)(FD_ANYARGS))sub_1452a2590)(local_438, (uint8_t)v13);
    *(uint32_u *)&local_438[144] = 0x94575b17;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_438)), v9, 0);
    v14 = *(uint64_u *)&g_146df5b88;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 103, f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 0.015258789f) + 1000, ((uint64_t)(local_438)), 1, 1);
    local_450 = 0xffffffff;
    sub_1452a2530(v1, &local_450, ((struct s_1401013c0_1 *)(local_298)), 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}

void sub_141796160(struct class_146409f00 *a1)
{
    struct s_141796160_32 *v1;
    struct s_141796160_33 *v2;
    uint64_t v3, v5, v9, v17, v18;
    uint8_t v4, v10, v11, v12, v13, v14;
    bool v6;
    uint128_t v7, v8;
    uint32_t v15, v16;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    if (__builtin_expect(!!((uint8_t)sub_144da4370(a1->f0x5fc_16) != 0), 0)) {
        sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 1472))); return;
    }
    v1 = (struct s_141796160_32 *)a1->f0x10_64;
    v2 = (struct s_141796160_33 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v2 != NULL) {
        v3 = sub_1452fec40(v2->f0xd0_32, ((struct class_146628a10 *)(v2->f0x1e0_64)), 1);
        v4 = v3;
        v5 = sub_141796440(v1);
        if ((uint8_t)v5 == 0 && (uint8_t)v3 != 0) goto L_b4;
    } else {
        v5 = sub_141796440(v1);
        v4 = 0;
    }
    if (0.0f >= a1->f0x4c4_f32) {
        v6 = (uint8_t)v5 != 0;
        if (v6) {
            v7 = 0x3fc00000;
        } else {
            v7 = 0x40000000;
        }
        if (v6) {
            v8 = 0x40800000;
        } else {
            v8 = 0x40600000;
        }
        a1->f0x4c4_32 = (uint32_t)sub_141798a60(((struct class_146408de0 *)(a1)), v7, v8);
    }
L_b4:
    v9 = sub_141796520(a1);
    v10 = a1->f0x50d_8;
    v11 = a1->f0x938_32 != 0;
    if (__builtin_expect(!!(((~(uint8_t)v9 | v10 | v11) & 1) == 0), 1)) {
        sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), local_58);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, local_68);
        v12 = (uint8_t)sub_141798420(((struct s_141798420_0 *)(g_148764658)), ((struct s_140008a30_3 *)(local_68)), ((struct s_140008a30_3 *)(local_58)), v4, 3, 6, ((uint64_t)(((char *)((void *)a1)) + 2360)), 0);
        v13 = a1->f0x50d_8;
        v9 = (uint32_t)v9;
    } else {
        v13 = v10;
        v12 = v11;
    }
    if (((uint8_t)v9 & (v13 | v12)) == 1) {
        v14 = 1;
        if (a1->f0x529_8 == 0) {
            a1->f0x500_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        v14 = 0;
    }
    a1->f0x529_8 = v14;
    if (__builtin_expect(!!((uint8_t)sub_141796780(a1) != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x529_8 == 1), 0)) {
            sub_1457c1d60(a1, a1->f0x410_32, a1->f0x4b4_32, a1->f0x4b8_32, v4);
        } else {
            if (v4 == 0) {
                return;
            }
            if ((uint8_t)sub_14179b0e0(a1) != 0) {
                if ((uint8_t)sub_14149f390(v2, 0, 0) != 0) {
                    if (a1->f0x522_8 == 0) {
                        sub_14306b660(v2);
                        a1->f0x522_8 = 1;
                    }
                }
            }
        }
    } else {
        if (v12 == 0) {
            return;
        }
        v15 = a1->f0x938_32;
        if (v15 == 0) {
            return;
        }
        v16 = v15 & 0x3fffff;
        if (v16 <= 63) {
            v17 = (uint64_t)v16 * 24;
            if (*(uint32_u *)(g_148764660 + v17) == v15) {
                v18 = v17 + (uint64_t)g_148764658;
                sub_140004b40(((struct s_140004b40_0 *)(&g_148764e68)));
                *(uint128_u *)v18 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
            }
        }
        a1->f0x938_32 = 0;
    }
    return;
}

int32_t sub_141796440(struct s_141796440_0 *a1)
{
    uint64_t rbp;
    struct s_144f02e30_0 *v1;
    uint64_t v2, v3, v7, v9;
    struct s_141796440_32 *v4;
    int32_t v5;
    void *v6;
    struct s_141796440_33 *v8;
    uint8_t local_38[5];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f02e30(v1, 0);
        if (v2 != 0) {
            *(uint32_u *)local_38 = 257;
            *(uint8_t *)&local_38[4] = 1;
            v3 = sub_141796650(((void *)(v2 + 32)), local_38);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((int32_t)v3 >= 2) {
                return rbp;
            }
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), a1);
    v4 = (struct s_141796440_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_38)));
    if (v4 == NULL) {
        rbp = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        return rbp;
    }
    v5 = v4->f0xc_32;
    if (v5 < 0) {
        rbp = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        return rbp;
    }
    v6 = (void *)v4->f0x10_64;
    v7 = (uint32_t)v5;
    for (;;) {
        v8 = (struct s_141796440_33 *)sub_144f92f40((uint32_t)v5, v6, (uint32_t)v7);
        if ((((void *)v8 == a1) | (v8 == NULL)) != 0) goto continue_b8;
        v9 = sub_144e72530(v8->f0x9c_32);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
            return rbp;
        }
    continue_b8:
        if ((int32_t)v7 > 0) {
            v7 = (uint32_t)(v7 - 1);
        } else {
            break;
        }
    }
    rbp = 0;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
    return rbp;
}

int32_t sub_141796520(struct class_146409f00 *a1)
{
    uint64_t rsi;
    struct s_141796520_32 *v1;
    struct s_141796520_33 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7;
    uint128_t v5;

    v1 = (struct s_141796520_32 *)a1->f0x10_64;
    v2 = (struct s_141796520_33 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_1452fec40(v2->f0xd0_32, ((struct class_146628a10 *)(v2->f0x1e0_64)), 1);
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x50d_8 != 0 || (a1->f0x529_8 == 1 && a1->f0x500_32 == *(uint32_u *)&g_14abbef40)) {
        return v4;
    }
    if (a1->f0x512_8 != 0 || a1->f0x51a_8 != 1 || a1->f0x3f4_32 == 1) {
        v5 = ((struct class_146409f00 *)(a1))->vf132();
        if (as_f32((uint32_t)v5) > a1->f0x4c4_f32) {
            if (a1->f0x410_32 == 2) {
                if ((uint8_t)sub_141796440(v1) == 0) goto L_b18;
            }
            if ((uint8_t)sub_14179b0e0(a1) != 0) {
                v6 = a1->f0x410_32;
                if (v6 != 2) {
                    v7 = v6;
                } else {
                    if ((uint8_t)sub_143450420(v1->f0x9c_32) == 0) goto L_b18;
                    v7 = a1->f0x410_32;
                }
                if ((v7 | 2) == 3) {
                    return v4;
                }
                if (a1->f0x51b_8 != 0) {
                    return v4;
                }
            }
        }
    }
L_b18:
    if (__builtin_expect(!!(v3 != 0), 1)) {
        if ((uint8_t)sub_14179b0e0(a1) != 0) {
            if ((uint8_t)sub_14149f390(v2, 0, 0) == 0) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_141796650(void *a1, void *a2)
{
    uint8_t v1, v2, v3, v5, v6, v15;
    struct s_141796650_32 *v4;
    uint64_t v7;
    uint32_t v8, v9, v10, v11, v14;
    void *v12, *v13;
    struct s_141796650_33 *v16;

    v1 = *(uint8_t *)(((char *)(a2)) + 1);
    v2 = *(uint8_t *)a2;
    v3 = *(uint8_t *)(((char *)(a2)) + 2);
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint8_t *)(((char *)(a2)) + 4);
    v6 = *(uint8_t *)(((char *)(a2)) + 3);
    v7 = 32;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(a1)) + v7);
        if (v9 == 0x1ffff) goto continue_b5;
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v4->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b5;
        v12 = (void *)v4->f0x0_64;
        if (v12 == NULL) goto continue_b5;
        v13 = ((char *)(v12)) + v10 * v4->f0x8_32;
        v14 = *(uint32_u *)(((char *)(v13)) + 156);
        v15 = (uint8_t)sub_144e23920(v14);
        if (v15 != 0 && (v2 & 1) != 0) goto continue_b5;
        if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
            if (v15 != 0) goto continue_b5;
            if ((uint8_t)sub_144db7b40(v14) != 0) goto continue_b5;
        }
        v16 = (struct s_141796650_33 *)sub_144e59150(v14);
        if (((v3 & 1) != 0 && (v16->f0x2b_8 & 8) == 0) || ((v6 & 1) != 0 && (v16->f0x2b_8 & 8) != 0)) goto continue_b5;
        if ((v5 & 1) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v13)) + 32) + 612)) == 0) goto continue_b5;
        }
        v8 = v8 + 1;
    continue_b5:
        v7 = v7 + 192;
    } while (v7 != 3872);
    return v8;
}

int32_t sub_141796780(struct class_146409f00 *a1)
{
    uint64_t rsi;
    struct s_141796780_32 *v1;
    uint64_t v2, v7;
    float v3;
    uint16_t v4;
    struct s_141796780_33 *v5;
    uint32_t v6, v8, v11;
    struct s_1402648b0_0 *v9;
    struct s_141796780_34 *v10;
    struct s_141796780_35 *v12;

    v1 = (struct s_141796780_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_140c181f0(v1, 0) != 0), 1)) {
        if ((uint8_t)sub_1417969a0(a1) != 0) {
            return 0;
        }
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
            v3 = a1->f0xd4_f32;
            if (v3 == 0.0f) {
                return 0;
            }
            if (0.5f > v3 || a1->f0x848_32 > 1) {
                return 0;
            }
            v4 = a1->f0x5fc_16;
            if ((uint8_t)sub_1407bdfb0(v4) == 0) {
                if ((uint8_t)sub_1404d8aa0(v4) == 0) {
                    return 0;
                }
            }
            v5 = (struct s_141796780_33 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 1472)));
            if (v5 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_1452fec40(v5->f0xd0_32, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0) == 0) {
                return 0;
            }
            rsi = 0;
        }
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v6 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x6e2a4a53);
            if (v6 == 2 || v6 == 4) {
                return 0;
            }
            rsi = 0;
        }
    }
    v7 = sub_144da4370(a1->f0x5fc_16);
    v8 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    if (0.5f > a1->f0xd8_f32) {
        return 0;
    }
    if (v2 != 0) {
        v9 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v2)));
        if ((uint32_t)sub_1402648b0(v9, 0x6e2a4a53) != 1) {
            return 0;
        }
        if ((uint32_t)sub_1402648b0(v9, 0x5e84e55) != 1) {
            return 0;
        }
    }
    v10 = (struct s_141796780_34 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v10 == NULL) {
        return v8;
    }
    if ((uint8_t)sub_1452fec40(v10->f0xd0_32, ((struct class_146628a10 *)(v10->f0x1e0_64)), 1) == 0) {
        return v8;
    }
    v11 = v10->f0x770_32;
    if (v11 == 13) {
        return v8;
    }
    v12 = (struct s_141796780_35 *)v10->f0x3f0_64;
    if (v12 != NULL && (v12->f0x3a_8 & 0x18) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v11 == 15), 0)) {
        if ((uint8_t)sub_1412a8910(v10, 1, 1) != 0) {
            return 0;
        }
    }
    if (!(5.0f > v10->f0xd8_f32)) {
        return v8;
    }
    if (2.5f > v10->f0xd4_f32) {
        return 0;
    }
    return v8;
}

int8_t sub_1417969a0(struct s_1417969a0_0 *a1)
{
    struct s_140140130_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x521_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140140130_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_141445880(((struct class_1464770c0 *)(((char *)((void *)a1)) + 1904))) != 0) {
            v2 = sub_1417b2f70(v1);
            if ((uint32_t)v2 != 1) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_141796a00(struct class_146409f00 *a1)
{
    struct s_141796a00_33 *v1;
    uint32_t v2, v9, v18, v21, v22;
    struct s_141796a00_34 *v3;
    uint16_t v4;
    void *v5, *v15, *v23;
    struct s_141796a00_35 *v6;
    uint128_t v7, v8, v10, v11, v12, v24, v25, v26, v27;
    struct s_141796a00_38 *v13;
    int32_t v14, v17;
    uint64_t v16, v19;
    struct s_141796a00_39 *v20;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if (__builtin_expect(!!(a1->f0x513_8 != 1), 1)) {
        return 0;
    }
    if (a1->f0x511_8 != 0) {
        return 0;
    }
    v1 = (struct s_141796a00_33 *)a1->f0x10_64;
    if (a1->f0x515_8 == 1) {
        v2 = a1->f0xd0_32;
        if ((v2 & 0x1fc0000) == 0) {
            return 0;
        }
        if (v2 <= 0x1ffffff) {
            if ((uint8_t)sub_140c24af0(v1) == 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_141796a00_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v5 = ((char *)((void *)v1)) + 112;
    local_58 = *(uint128_t *)v5;
    sub_144dc3790(&local_58, &local_98);
    v6 = (struct s_141796a00_35 *)sub_144dd0bd0(a1->f0x128_32);
    if (v6 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_68, &local_a8);
    v7 = local_98;
    v8 = *(uint32_u *)&g_149e449a8;
    v9 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1;
    v10 = v_fsub32x4(local_a8, v7);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v9;
    }
    local_ac = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_ac = 0;
    }
    local_78 = *(uint128_t *)v5;
    sub_144dc3790(&local_78, local_48);
    if ((uint8_t)sub_141d5c310(v1, local_48, 0, 0, ((uint64_t)(&local_ac))) != 0) {
        return v9;
    }
    if (v6->f0x30_8 != 3) {
        return 0;
    }
    v13 = (struct s_141796a00_38 *)sub_144da10f0(v6->f0x9c_32);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x1a4_32;
    if (v14 < 1) {
        return 0;
    }
    v15 = ((char *)((void *)v13)) + 424;
    v16 = v14;
    for (;;) {
        v17 = *(uint32_u *)(((char *)(v15)) + 4);
        if (((uint32_t)v17 & 0x7fffffff) == 0x6f175677) break;
        if (v16 == 1) {
            return 0;
        }
        v15 = ((char *)(v15)) + 16;
        v16 = v16 - 1;
    }
    if (v17 < 0) {
        return 0;
    }
    v18 = *(uint32_u *)(((char *)(v15)) + 8);
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return 0;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
    if (v20 == NULL) {
        return 0;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
        return 0;
    }
    v22 = v20->f0x30_32;
    if ((v21 & v22) == v22) {
        v23 = (void *)v20->f0x0_64;
        if (v23 != NULL) {
            local_88 = *(uint128_t *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32 + 112);
            sub_144dc3790(&local_88, &local_a8);
            v24 = *(uint32_u *)&g_149e449a8;
            v25 = v_fsub32x4(local_a8, v7);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v9;
            }
        }
    }
    return 0;
}

void sub_141796cf0(struct class_146409f00 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v6, v7;
    float v5;
    uint128_t local_18;

    sub_1414455f0(((struct class_1464770c0 *)(((char *)((void *)a1)) + 1904)));
    if (__builtin_expect(!!(a1->f0x848_32 == 7), 0)) {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            sub_143450460(a1, __noarg);
        }
    } else if (a1->f0x527_8 == 1) {
        sub_14179a140(a1);
    }
    sub_141795980(a1);
    sub_141795e90(a1);
    sub_141796160(a1);
    a1->f0x52a_8 = 1;
    if (as_f32((uint32_t)sub_1417958c0(a1->f0x3f0_32, a1->f0x408_32)) > 3.0f) {
        v1 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (a1->f0x4b0_8 != 0) {
        v1 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141795b60)(a1, 10)   != 0) {
        v1 = 1;
    } else if (a1->f0x524_8 == 1) {
        a1->f0x524_8 = 0;
        v1 = 2;
    } else if ((uint8_t)sub_141796eb0(a1) != 0) {
        a1->f0x52a_8 = 0;
        v1 = 3;
    } else {
        if ((uint8_t)sub_141796a00(a1) == 0) {
            if (__builtin_expect(!!(a1->f0x511_8 != 0 || (a1->f0x1ec_8 & 2) == 0), 0)) {
                return;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1184))) & 7) == 0) {
                v2 = ((char *)((void *)a1)) + 1136;
                v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1168), *(uint128_u *)v2);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = a1->f0x468_f32;
                v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v7 = (uint128_t)as_u32(v5 * v5);
                if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_18 = *(uint128_t *)v2;
                    if ((uint8_t)sub_141797c10(a1, &local_18) != 0) {
                        v1 = 4;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
                    }
                }
            }
            return;
        }
        v1 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int32_t sub_141796eb0(struct class_146409f00 *a1)
{
    uint16_t v1;
    struct s_141796eb0_32 *v2;
    struct s_141796eb0_34 *v3;
    struct s_141796eb0_35 *v4;
    uint64_t v5, v8;
    struct s_141796eb0_33 *v6;
    uint32_t v7;
    struct s_14004d4a0_0 *v9;
    uint8_t local_19;

    v1 = a1->f0x5fc_16;
    v2 = (struct s_141796eb0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1407bdfb0(v1) == 0) {
        if ((uint8_t)sub_1404d8aa0(v1) == 0) goto L_b2;
    }
    v3 = (struct s_141796eb0_34 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 1472)));
    if (v3 != NULL) {
        v4 = (struct s_141796eb0_35 *)v3->f0x3f0_64;
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v4 == NULL || (v4->f0x3b_8 & 1) == 0) {
            return v5;
        }
        v5 = 0;
        goto L_b4;
    }
L_b2:
    if (a1->f0x529_8 == 1) {
        v6 = (struct s_141796eb0_33 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v6 == NULL) {
            return v5;
        }
        if ((uint8_t)sub_1452fec40(v6->f0xd0_32, ((struct class_146628a10 *)(v6->f0x1e0_64)), 0) != 0) {
            return v5;
        }
    } else {
        v5 = v1;
    }
    v7 = a1->f0x500_32;
    v5 = (v5 & 0xffffffffffffff00) | 1;
    if (v7 != 0) {
        if ((uint32_t)sub_144dc06c0(v7) < 3000) {
            return v5;
        }
    }
L_b4:
    if (a1->f0x410_32 == 3) {
        return 0;
    }
    if (a1->f0x529_8 == 1 && ((uint8_t)v5 == 0 || a1->f0x51b_8 == 1)) {
        v8 = sub_144e6ea40(v2->f0x9c_32);
        if (v8 != 0) {
            v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v8)));
            local_19 = 0;
            sub_14004d4a0(v9, 0x1ca802a29, &local_19);
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if (local_19 != 1) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_141796ff0(struct class_146409f00 *a1, struct s_141796ff0_1 *a2)
{
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    struct s_141796ff0_32 *v3;
    struct s_1406e4300_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141796ff0_32 *)sub_144fa1860(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0xfed_8 & 8) != 0) {
        v4 = (struct s_1406e4300_0 *)sub_144e58980(v1);
        if (v4 != NULL) {
            if ((uint8_t)sub_1406e4300(v4) == 0) {
                return 0;
            }
        }
        local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_88, &local_58);
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, &local_68);
        v5 = v_fsub32x4(local_58, local_68);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5);
        sub_144e40a00(v2, &local_78);
        v10 = local_78;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v10, rsqrtps(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))), v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        return !(0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    }
    return 0;
}

int8_t sub_141797140(struct s_141797140_0 *a1, uint32_t a2, struct s_1403fed80_1 *a3, struct s_141797140_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    struct s_141797140_32 *v1;
    uint32_t v2, v3, v6, v8, v11, v14;
    uint64_t v4, v5, v7, v20, v21;
    struct s_1451dc190_0 *v9;
    bool v10;
    uint8_t v12;
    struct s_141797140_33 *v13;
    struct s_141797140_34 *v15;
    struct s_141798420_2 *v16;
    float v17, v18;
    uint128_t v19;
    uint32_t local_22c;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[228];
    uint8_t local_e8[20];

    v1 = (struct s_141797140_32 *)sub_144fdf400(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x6994_32;
    local_22c = v2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e68)));
    v3 = v2 & 0x3fffff;
    if (v3 > 63) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
    } else {
        v4 = (uint64_t)v3 * 24;
        v5 = v4 + (uint64_t)g_148763a54;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
        } else {
            v7 = v4 + (uint64_t)g_148763a48;
            if (v6 == -1 || v6 > *(uint32_u *)&g_14abbef40) {
                v8 = *(uint32_u *)(g_148763a50 + v4);
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148764e68, 72);
                if (v8 == v2) {
                    return 0;
                }
            } else {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v7 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
            }
        }
    }
    v9 = (struct s_1451dc190_0 *)v1->f0x6980_64;
    if (__builtin_expect(!!(sub_1451dc190(v9) != 0), 0)) {
        if ((uint32_t)sub_145ec0f60(v9, v1->f0x6988_32) != 5) {
            return 0;
        }
    }
    v10 = a6 == 0;
    if (!v10) {
        if (__builtin_expect(!!((uint8_t)sub_144db7770(v1->f0x6990_32) == 0), 0)) {
            return 0;
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint32_u *)&local_e8[16] = a2;
    *(uint8_t *)&local_208[16] = 1;
    if (a4 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = a4->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_208[56] = v11;
    sub_1403fed80(((struct s_1403fed80_0 *)(local_208)), a3);
    v15 = (struct s_141797140_34 *)sub_144dd30d0(a1->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_141798420_2 *)a5;
        local_228 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_228, local_218);
        if ((uint8_t)sub_141798420(((struct s_141798420_0 *)(g_148763a48)), ((struct s_140008a30_3 *)(local_218)), v16, 0, 6, 14, ((uint64_t)(&local_22c)), 2000) != 0) {
            sub_141799f00(v15->f0x8_64, ((struct s_141799f00_1 *)(local_208)), ((char *)((void *)v1)) + 0x6980);
            if (!v10) {
                v17 = as_f32(a7);
                v18 = as_f32(a8);
                v19 = sub_1451e9e50(a1->f0xf8_16, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 != -1.0f), (uint128_t)as_u32(v17), u128(0x4040000040400000, 0x4040000040400000)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 != -1.0f), (uint128_t)as_u32(v18), u128(0x40c0000040c00000, 0x40c0000040c00000)), 0x2e56279b);
                v1->f0x6990_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v19) * 1000.0f) + *(uint32_u *)&g_14abbef40;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            if (*(uint16_u *)&local_208[226] != 0) {
                v20 = *(uint64_u *)&local_208[216];
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_208[226] != 0) {
        v21 = *(uint64_u *)&local_208[216];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    return 0;
}

void sub_141797430(struct class_146409f00 *a1)
{
    sub_1417996f0(a1, 0, 1);
    if (__builtin_expect(!!(a1->f0x938_32 != 0), 0)) {
        sub_1457c1d00(&g_148764658, ((char *)((void *)a1)) + 2360);
    }
    sub_14139ebd0(((struct class_1466d3da0 *)(((char *)((void *)a1)) + 2160)));
    ((struct class_1464770c0 *)((struct class_1464770c0 *)((uint64_t)a1 + 1904)))->vf6();
    a1->f0x51d_8 = 0;
    return;
}

int32_t class_1464770c0::vf6()
{
    uint64_t v1;

    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 96)));
    sub_14139f0c0(this);
    v1 = sub_141445a90(this->f0xc0_32, this->f0xc4_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = sub_1457c1ae0(((struct s_1457c1ae0_0 *)(((char *)((void *)this)) + 144)));
    }
    this->f0xf4_8 = this->f0xf4_8 & 0xdf;
    return v1;
}

void sub_1417974e0(struct class_146409f00 *a1)
{
    struct s_1417974e0_32 *v1;
    uint64_t v2;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_1417974e0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144fdf400(v1->f0x9c_32)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (a1->f0x508_32 != 0) {
            local_34 = (uint32_t)sub_14100e090(((void *)(v2 + 816)));
            local_38 = 0;
            local_30 = sub_144dd0bd0(a1->f0x128_32);
            sub_14344f9a0(v1, &local_30, ((char *)((void *)a1)) + 1288, &local_38, ((uint64_t)(&local_34)));
        }
    }
    return;
}

void *sub_141797570(struct s_141797570_0 *a1)
{
    struct s_141797570_32 *v1;
    void *v2, *v5;
    int32_t v3;
    uint128_t v4, v11, v12, v13, v14, v17, v20, v22, v23, v24;
    uint32_t v6, v16;
    uint64_t v7, v10;
    float v8, v18, v19, v21, v25;
    struct s_141797570_33 *v9;
    struct s_141797570_34 *v15;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    sub_144f92f10(((struct s_140d885d0_0 *)(local_108)), a1);
    v1 = (struct s_141797570_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_108)));
    if (v1 == NULL) {
        v2 = NULL;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
        return v2;
    }
    v3 = v1->f0xc_32;
    if (__builtin_expect(!!(v3 < 0), 1)) {
        v2 = NULL;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
        return v2;
    }
    v4 = local_118;
    v5 = (void *)v1->f0x10_64;
    v6 = a1->f0x9c_32;
    v7 = (uint32_t)v3;
    v8 = 3.4028235e38f;
    v2 = NULL;
    for (;;) {
        v9 = (struct s_141797570_33 *)sub_144f92f40((uint32_t)v3, v5, (uint32_t)v7);
        if ((((void *)v9 == a1) | (v9 == NULL)) != 0) goto continue_b8;
        if ((uint8_t)sub_144e72530(v9->f0x9c_32) != 0) goto continue_b8;
        v10 = ((uint64_t)(sub_144d9f7c0(v6)));
        if (v10 == 0) goto continue_b8;
        v11 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        local_148 = v11;
        sub_144dc3790(&local_148, &local_128);
        v12 = local_128;
        v13 = v_fsub32x4(v12, v4);
        v14 = atan2f(as_f32((uint32_t)v4) - as_f32((uint32_t)v12), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v15 = (struct s_141797570_34 *)sub_145033e90(((void *)(v10)));
        local_158 = *(uint128_t *)v15;
        v16 = v15->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v16, 1,   &v17);
        v18 = as_f32((uint32_t)v14) - as_f32((uint32_t)v17);
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
        if (__builtin_expect(!!(2.3561945f > f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22))), 1)) {
            local_168 = v11;
            sub_144dc3790(&local_168, &local_138);
            v23 = v_fsub32x4(v4, local_138);
            v24 = v_fmul32x4(v23, v23);
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v2 = v8 > v25 ? (void *)v9 : v2;
            v8 = f32_min_x86(v25, v8);
        }
    continue_b8:
        if (__builtin_expect(!!((int32_t)v7 <= 0), 1)) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_108)));
            return v2;
        }
        v7 = (uint32_t)(v7 - 1);
    }
}

void sub_141797830(struct class_146409f00 *a1)
{
    uint64_t v1, v3;
    struct s_141797830_32 *v2;
    uint32_t v4;
    void *v5;
    uint128_t v6;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x524_8 = 0;
    sub_141797b50(((struct class_146408de0 *)(a1)));
    sub_141795980(a1);
    sub_141796160(a1);
    sub_141795e90(a1);
    if (__builtin_expect(!!((uint8_t)sub_141797a40(a1) != 0 || a1->f0x4b0_8 == 1), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
    }
    if (__builtin_expect(!!((uint8_t)sub_141795b60(a1) != 0), 0)) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x50f_8) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        }
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
        if (__builtin_expect(!!((uint8_t)sub_141797c10(a1, &local_48) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        }
        if (__builtin_expect(!!((uint8_t)sub_141797a90(a1) != 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        }
        if (__builtin_expect(!!((uint8_t)sub_1417958e0(a1) == 0), 1)) {
            v2 = (struct s_141797830_32 *)a1->f0x10_64;
            if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x80000), 1)) {
                v3 = ((uint64_t)(((char *)(sub_144e371c0(v2->f0x9c_32))) + 20));
                *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf7;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0) {
                sub_144ecf9b0(); return;
            }
            if (a1->f0x750_16 < 2048) {
                v4 = a1->f0xd8_32;
                v5 = ((char *)((void *)a1)) + 1840;
                v6 = atan2f(v2->f0x44_32, v2->f0x54_32);
                local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_68, local_58);
                sub_14067fcb0(((struct s_14067fcb0_0 *)(v5)), v2, local_58, v6, 0, 7, v4, 0);
                sub_144ecf9b0(); return;
            }
            sub_141797de0(a1);
            sub_144ecf9b0(); return;
        }
        v1 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int8_t sub_141797a40(struct s_141797a40_0 *a1)
{
    uint32_t v1, v2;
    int32_t v3;

    if (__builtin_expect(!!((a1->f0x1ec_8 & 8) != 0), 1)) {
        return 0;
    }
    if (a1->f0x290_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(!(a1->f0x291_8 != 0)), 1)) {
        v3 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x288_32;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x288_32 = v1;
        a1->f0x291_8 = 0;
        v2 = v1;
        v3 = v1;
    }
    if ((int32_t)(v2 + a1->f0x28c_32) <= v3) {
        return 1;
    }
    return 0;
}

int8_t sub_141797a90(struct class_146409f00 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6;

    if (__builtin_expect(!!(a1->f0x516_8 != 1), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return 0;
    }
    v2 = sub_144f3aef0(v1);
    if (v2 != 0) {
        v3 = sub_1450e52e0(((void *)(v2 + 16)), 44);
        if ((uint32_t)v3 != 0) {
            v4 = f32_to_i64_trunc(a1->f0x4dc_f32 * 1000.0f);
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 44)   < v4) {
                return 0;
            }
        }
    }
    if (a1->f0x515_8 == 1) {
        v5 = a1->f0xd0_32;
        if ((v5 & 0x1fc0000) == 0) {
            return 0;
        }
        if (v5 <= 0x1ffffff) {
            if ((uint8_t)sub_140c24af0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                return 0;
            }
        }
    }
    v6 = ((uint64_t)(sub_14344fa40(a1)));
    return v6 != 0;
}

void sub_141797b50(struct class_146408de0 *a1)
{
    uint64_t v1;
    struct s_141797b50_32 *v2;
    struct s_141797b50_33 *v3;
    uint32_t v4, v5;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a1->f0x10_64;
    v2 = (struct s_141797b50_32 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x1f8_64)));
    if (v2 != NULL) {
        v3 = (struct s_141797b50_33 *)v2->f0x1c8_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0xa3c_32;
        }
        a1->f0x208_32 = v4;
    }
    if ((uint32_t)sub_140ad9f20(((char *)((void *)a1)) + 504) != 1) {
        return;
    }
    v5 = a1->f0x208_32;
    if (v5 == 0x8a3f63f7 || v5 == 0xf3c3ecf9 || v5 == 0x9d8c4e5e) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = v1;
        *(ptr_u *)&local_38[8] = (void *)sub_143450450;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        a1->f0x208_32 = 0;
    }
    return;
}

int32_t sub_141797c10(struct s_141797c10_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140c24af0_0 *v2;
    uint32_t v3;
    uint16_t v4;
    struct s_141797c10_32 *v5;
    uint128_t v6, v7, v8, v9, v10;
    float v11, v12;
    uint128_t local_68;
    uint128_t local_58;

    if ((a1->f0x1ec_8 & 2) == 0 || a1->f0x511_8 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140c24af0_0 *)a1->f0x10_64;
    if (a1->f0x515_8 == 1) {
        v3 = a1->f0xd0_32;
        if ((v3 & 0x1fc0000) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (v3 <= 0x1ffffff) {
            if ((uint8_t)sub_140c24af0(v2) == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v4 = a1->f0x5fc_16;
    if ((uint8_t)sub_1407bdfb0(v4) == 0) {
        if ((uint8_t)sub_1404d8aa0(v4) == 0) goto L_b10;
    }
    v5 = (struct s_141797c10_32 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 1472)));
    if (v5 != NULL) {
        if ((uint8_t)sub_1452fec40(v5->f0xd0_32, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0) != 0) {
            if ((uint8_t)sub_140551a30(v5, 0) != 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
L_b10:
    if (a1->f0xd0_32 >= 0x2000000) {
        if (*(float_u *)&g_149e449b4 > a1->f0xd4_f32) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v6 = a1->f0x450_32;
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v7 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, local_58), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (a1->f0x519_8 == 1) {
        v11 = as_f32((uint32_t)sub_141392460(v6));
        if (as_f32((uint32_t)v10) > v11 * v11) {
            if (a1->f0x3f0_32 == 2) {
                v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v12 = a1->f0x454_f32;
    v1 = (uint32_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v12)) & v_fcmp_olt32x4((uint128_t)as_u32(v12 * v12), v10));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_141797de0(struct class_146409f00 *a1)
{
    struct s_141797de0_32 *v1;
    uint32_t v2, v9;
    struct s_140079270_0 *v3;
    struct s_141797de0_33 *v4;
    struct s_1450b0480_0 *v5;
    uint64_t v6;
    void *v7;
    uint128_t v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141797de0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(v2);
    v4 = (struct s_141797de0_33 *)sub_144dd79f0(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1450b0480_0 *)v4->f0x11e8_64;
    }
    if (v3 == NULL) {
        return;
    }
    v6 = sub_144eea730(v3, 1, 0);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1450b0480(v5, 8192) == 0) {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_58);
        if (a1->f0x750_16 >= 2048) {
            v7 = ((char *)((void *)a1)) + 1840;
            v8 = atan2f(v1->f0x44_32, v1->f0x54_32);
            v9 = a1->f0xd8_32;
            local_38 = local_58;
            sub_140681030(((struct s_14067fcb0_0 *)(v7)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_38, v8, 0, 7, v9, 0);
        }
        a1->f0x754_32 = 500;
    }
    return;
}

void sub_141797ef0(struct class_146409f00 *a1)
{
    uint32_t v1;
    struct s_1400f9050_1 *v2;
    void *v3;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x458_32;
    v2 = (struct s_1400f9050_1 *)a1->f0x10_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
    sub_14179a3f0(a1, local_48, v2, &local_28, v1);
    sub_141797fc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1ef_8, ((struct s_140014c20_0 *)(&local_38)), local_48, a1->f0x4c0_32);
    v3 = ((char *)((void *)a1)) + 1152;
    *(uint128_t *)v3 = local_38;
    a1->f0x51c_16 = 1;
    if (__builtin_expect(!!(a1->f0x519_8 == 1), 0)) {
        sub_1417996f0(a1, 1, 1);
        *(uint128_t *)(((char *)((void *)a1)) + 992) = *(uint128_t *)v3;
    }
    if (a1->f0x570_32 != -1) {
        a1->f0x570_32 = 0xffffffff;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_141797fc0(struct s_141798010_1 *a1, uint8_t a2, struct s_141798010_0 *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t local_18;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)a4;
    } else {
        v1 = a5;
        local_18 = *(uint128_t *)a4;
        sub_141798010(a3, a1, &local_18, v1);
    }
    return;
}

void sub_141798010(struct s_141798010_0 *a1, struct s_141798010_1 *a2, void *a3, float a4)
{
    void *v1, *v15, *v16, *v23, *v40;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v25, v26, v27, v28, v29, v30;
    struct s_145454950_0 *v13;
    float v17;
    uint32_t v18, v21, v22, v31, v34, v35, v38, v39;
    uint64_t v19, v32, v36;
    struct s_141798010_32 *v20;
    struct s_141798010_33 *v24;
    struct s_141798010_34 *v33;
    struct s_141798010_35 *v37;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[24];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((char *)((void *)a2)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a3;
    local_d8 = v2;
    sub_144dc3790(&local_d8, &local_c8);
    v4 = v_shuffle32x4(v_fsub32x4(local_c8, v3), 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32);
    v11 = (uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 2.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x40800000, as_u32(f32_min_x86(4.0f, as_f32((uint32_t)v10))), 0, 32));
    v12 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v9, v4), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3);
    v13 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        sub_145454950(v13, ((struct s_140cac2c0_32 *)(local_108)));
        v15 = *(ptr_u *)&local_108[8];
        v16 = *(ptr_u *)&local_108[16];
        if (__builtin_expect(!!(v15 != v16), 0)) {
            v17 = a4 * a4;
            for (;;) {
                v18 = *(uint32_u *)v15;
                v19 = (uint64_t)v18 & 0x1ffff;
                if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    if (v20 != NULL) {
                        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                        if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                            v22 = v20->f0x30_32;
                            if ((v21 & v22) == v22) {
                                v23 = (void *)v20->f0x0_64;
                                if (v23 != NULL) {
                                    *(ptr_u *)local_108 = v15;
                                    v24 = ((struct s_140001440_32 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32));
                                    v14 = 0;
                                    for (;;) {
                                        if ((uint8_t)sub_144e3fa30(v24->f0x9c_32) == 0) {
                                            local_128 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                                            sub_144dc3790(&local_128, &local_118);
                                            v25 = v_shuffle32x4(v_fsub32x4(v12, local_118), 0, 0, 1, 6, 3);
                                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                            if (v17 > as_f32((uint32_t)v28) && as_f32((uint32_t)v28) > 0.01f) {
                                                v29 = rsqrtps(v28);
                                                v30 = (uint128_t)as_u32(a4 - f32_sqrt(as_f32((uint32_t)v28)));
                                                v14 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v14);
                                            }
                                        }
                                        v15 = ((char *)(v15)) + 4;
                                        for (;;) {
                                            if (v15 == v16) goto break_b2;
                                            v31 = *(uint32_u *)v15;
                                            v32 = (uint64_t)v31 & 0x1ffff;
                                            if (v32 != 0x1ffff) {
                                                v33 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                                if (v33 != NULL) {
                                                    v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                                                    if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                                                        v35 = v33->f0x30_32;
                                                        if ((v34 & v35) != v35) {
                                                            v36 = 0;
                                                            goto continue_b21;
                                                        }
                                                        v36 = v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                                                        goto continue_b21;
                                                    }
                                                }
                                            }
                                            v36 = 0;
                                        continue_b21:
                                            if (v36 != 0) {
                                                if ((uint32_t)v32 == 0x1ffff) goto break_b2;
                                                v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                                if (v37 == NULL) goto break_b2;
                                                v38 = *(uint32_u *)(v37->f0x28_64 + (v32 << 2));
                                                if (((v38 >> 17) & 0x3ff) != v31 >> 22) goto break_b2;
                                                v39 = v37->f0x30_32;
                                                if ((v38 & v39) != v39) goto break_b2;
                                                break;
                                            }
                                            v15 = ((char *)(v15)) + 4;
                                        }
                                        v40 = (void *)v37->f0x0_64;
                                        if (v40 == NULL) goto break_b2;
                                        v24 = ((struct s_140001440_32 *)(((char *)(v40)) + v37->f0x8_32 * (uint32_t)v32));
                                    }
                                }
                            }
                        }
                    }
                }
                v15 = ((char *)(v15)) + 4;
                if (v15 == v16) {
                    v14 = 0;
                    break;
                }
            }
        } else {
            v14 = 0;
        }
    break_b2:
        v2 = *(uint128_t *)v1;
    }
    *(uint128_t *)a1 = v_fadd32x4(v14, v12);
    local_e8 = v2;
    sub_144dc3790(&local_e8, local_108);
    a1->f0x8_32 = *(uint32_u *)&local_108[8];
    return;
}

int32_t sub_141798420(struct s_141798420_0 *a1, struct s_141798420_1 *a2, struct s_141798420_2 *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v15, v16, v20, v21, v22, v23, v25, v28, v30, v32, v33, v34, v35, v37, v38, v39,
        v42, v43, v44;
    void *v4, *v24, *v29, *v36, *v40, *v41, *v45;
    float v5, v6, v8;
    uint128_t v7, v9, v10, v12, v13;
    uint64_t v11, v14, v18, v27;
    bool v17, v26, v31;
    uint8_t v19;

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a7;
    v5 = as_f32((uint32_t)as_u128(atan2f(a3->f0x0_f32 - a2->f0x0_f32, a2->f0x4_f32 - a3->f0x4_f32)));
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    v10 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v11 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32))) * 0.63661975f);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 3600.0f) ? v11 : v11 | 0x20;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e68)));
    v15 = *(uint32_u *)&g_14abbef40;
    v16 = a1->f0xc_32;
    if (v15 == 0) {
        v17 = v16 != 0;
        v18 = 36;
        v19 = v16 == 0;
        v20 = 0;
        v21 = 1;
        v22 = v17;
        v23 = (a1->f0x0_64 == v14) & v17;
        do {
            v24 = ((char *)((void *)a1)) + v18;
            v25 = *(uint32_u *)v24;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                if (v25 == -1 || v25 > v15) {
                    v22 = v22 + 1;
                    v23 = v23 + (*(uint64_u *)(((char *)(v24)) - 12) == v14);
                    goto continue_b19;
                }
                *(uint32_u *)v24 = 0;
                *(uint64_u *)(((char *)(v24)) - 12) = 0;
            }
            v26 = (v19 & 1) == 0;
            v19 = v26 ? 1 : (uint32_t)v19;
            v20 = v26 ? v21 : v20;
        continue_b19:
            v18 = v18 + 24;
            v21 = v21 + 1;
        } while (v18 != 1548);
    } else {
        v19 = 1;
        if (v16 != 0) {
            if (v16 == -1 || v16 > v15) {
                v19 = 0;
                v20 = 0;
                v22 = 1;
                v23 = a1->f0x0_64 == v14;
            } else {
                a1->f0xc_32 = 0;
                a1->f0x0_64 = 0;
                v20 = 0;
                v22 = 0;
                v23 = 0;
            }
        } else {
            v20 = v16;
            v22 = v16;
            v23 = v16;
        }
        v27 = 36;
        v28 = 1;
        do {
            v29 = ((char *)((void *)a1)) + v27;
            v30 = *(uint32_u *)v29;
            if (__builtin_expect(!!(v30 != 0), 0)) {
                if (v30 == -1 || v30 > v15) {
                    v22 = v22 + 1;
                    v23 = v23 + (*(uint64_u *)(((char *)(v29)) - 12) == v14);
                    goto continue_b6;
                }
                *(uint32_u *)v29 = 0;
                *(uint64_u *)(((char *)(v29)) - 12) = 0;
            }
            v31 = (v19 & 1) == 0;
            v19 = v31 ? 1 : (uint32_t)v19;
            v20 = v31 ? v28 : v20;
        continue_b6:
            v27 = v27 + 24;
            v28 = v28 + 1;
        } while (v27 != 1548);
    }
    if ((v19 & 1) == 0 || (a4 == 0 && (v23 >= v3 || v22 >= v2))) {
        v32 = 0;
    } else {
        v33 = a1->f0x600_32;
        v34 = v33 + 1 + (v33 == -1);
        a1->f0x600_32 = v34;
        v35 = (v34 << 22) | v20;
        v36 = ((char *)((void *)a1)) + (uint64_t)v20 * 24;
        *(uint32_u *)(((char *)(v36)) + 12) = 0xffffffff;
        *(uint64_u *)v36 = v14;
        *(uint32_u *)(((char *)(v36)) + 8) = v35;
        v32 = v35;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
    *(uint32_u *)v4 = v32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764e68)));
    v37 = *(uint32_u *)v4;
    v38 = v37 & 0x3fffff;
    if (!(v38 > 63)) {
        v40 = ((char *)((void *)a1)) + (uint64_t)v38 * 24;
        v41 = ((char *)(v40)) + 12;
        v42 = *(uint32_u *)v41;
        if (__builtin_expect(!!(v42 != -1), 0)) {
            if (v42 == 0) {
                *(uint32_u *)v4 = 0;
                v39 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
                return v39;
            }
            if (v42 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v41 = 0;
                *(uint64_u *)v40 = 0;
                *(uint32_u *)v4 = 0;
                v39 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
                return v39;
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v40)) + 8) != v37), 0)) {
            *(uint32_u *)v4 = 0;
            v39 = 0;
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
            if (v1 == 0) {
                return 0x48764e01;
            }
            v43 = *(uint32_u *)v4;
            v44 = v43 & 0x3fffff;
            if (__builtin_expect(!!(v44 > 63 || v43 == 0), 0)) {
                return 0x48764e01;
            }
            v45 = ((char *)((void *)a1)) + (uint64_t)v44 * 24;
            if (*(uint32_u *)(((char *)(v45)) + 8) != v43) {
                return 0x48764e01;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764e68)));
            *(uint32_u *)(((char *)(v45)) + 12) = v1 + *(uint32_u *)&g_14abbef40;
            v39 = 0x48764e01;
        }
    } else {
        *(uint32_u *)v4 = 0;
        v39 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e68)));
    return v39;
}

void sub_1417987c0(struct class_146409f00 *a1)
{
    struct s_1417987c0_32 *v1;
    uint32_t v2, v8;
    uint128_t v3, v6, v10, v11, v12, v15;
    float v4, v5, v7, v13, v14, v16;
    void *v9;
    struct s_1417987c0_33 *v17;
    struct s_1417987c0_34 *v18;
    uint16_t v19;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1417987c0_32 *)a1->f0x10_64;
    v2 = f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v1->f0xf8_16, 0.0f, 1.0f)) * 32767.0f);
    if (a1->f0x378_32 != v2) {
        a1->f0x378_32 = v2;
    }
    sub_141798ae0(a1);
    sub_1411b96e0(v1->f0x9c_32, 24, 1);
    if (a1->f0x1e0_f32 > 0.0f) {
        v3 = sub_141798a60(((struct class_146408de0 *)(a1)), 0.0f, 1.0f);
        if (a1->f0x1e0_f32 >= as_f32((uint32_t)v3)) {
            a1->f0x50f_8 = 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x1ed_8 == 1), 0)) {
        v4 = a1->f0x4d0_f32;
        if (v4 >= 0.0f) {
            v5 = a1->f0x4d4_f32;
            if (v5 > 0.0f) {
                a1->f0x4d8_32 = (uint32_t)sub_141798a60(((struct class_146408de0 *)(a1)), v4, v5);
            }
        }
    }
    if (a1->f0x1dc_f32 > 0.0f) {
        v6 = sub_141798a60(((struct class_146408de0 *)(a1)), 0.0f, 1.0f);
        a1->f0x510_8 = a1->f0x1dc_f32 >= as_f32((uint32_t)v6);
    }
    v7 = a1->f0x1d8_f32;
    if (v7 > 0.0f) {
        v8 = *(uint32_u *)&g_14abbef40;
        a1->f0x4f0_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_141798a60(((struct class_146408de0 *)(a1)), a1->f0x1d4_32, v7)) * 1000.0f) + v8;
    }
    if (__builtin_expect(!!((a1->f0x410_32 | 2) == 3), 0)) {
        v9 = ((char *)((void *)a1)) + 256;
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        sub_144fa06a0(((struct s_1401013c0_1 *)(v9)), &local_58);
        v10 = v_fsub32x4(local_48, local_58);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
        v16 = as_f32((uint32_t)v15) * 0.75f;
        a1->f0x3fc_32 = ~insert128(v15, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x42fa0000, as_u32(f32_min_x86(125.0f, v16)), 0, 32);
    }
    if (__builtin_expect(!!(a1->f0x519_8 == 1), 0)) {
        sub_1417996f0(a1, 1, 1);
    }
    v17 = (struct s_1417987c0_33 *)sub_144fdf400(v1->f0x9c_32);
    if (v17 != NULL) {
        v18 = (struct s_1417987c0_34 *)sub_145359a10(((char *)((void *)v17)) + 816);
        if (__builtin_expect(!!(v18 != NULL && v18->f0x180_8 == 1), 0)) {
            v19 = atomic_or16((uint64_t)&v17->f0x14_16, 128);
        }
    }
    return;
}

float sub_141798a60(struct class_146408de0 *a1, float a2, float a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint64_t local_40;

    v1 = a1->f0x378_32;
    sub_144e523e0(&local_40, v1);
    v2 = local_40;
    v3 = (uint32_t)(v2 >> 32) + (uint32_t)v2 * 0x5cdcfaa7;
    if (v1 != v3) {
        a1->f0x378_32 = v3;
    }
    return f32_fma((float)(int32_t)(v3 & 0x7fffff), (a3 - a2) * 1.1920929e-7f, a2);
}

void sub_141798ae0(struct class_146409f00 *a1)
{
    uint128_t v1;

    if ((a1->f0x410_32 | 2) != 3) {
        v1 = sub_141798a60(((struct class_146408de0 *)(a1)), 0.0f, 1.0f);
        a1->f0x51b_8 = *(float_u *)&g_149e449b8 >= as_f32((uint32_t)v1);
    }
    return;
}

void sub_141798b20(struct class_146409f00 *a1)
{
    uint64_t v1, v2, v7, v8, v9;
    void *v3, *v4, *v12;
    struct s_141798b20_33 *v5;
    uint16_t v6, v11;
    struct s_14542dfb0_0 *v10;
    uint128_t local_48;

    if (a1->f0x4b0_8 != 0) {
        v1 = 10;
    } else {
        if (__builtin_expect(!!(a1->f0x1ed_8 == 1 && a1->f0x526_8 == 1), 0)) {
            v2 = a1->f0x10_64;
            v3 = ((char *)((void *)a1)) + 1064;
            v4 = ((char *)((void *)a1)) + 896;
            if (__builtin_expect(!!(a1->f0x440_64 != 0), 0)) {
                v5 = (struct s_141798b20_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                if (v5 != NULL) {
                    v6 = a1->f0x438_16;
                    if (v6 != 0) {
                        v7 = 0;
                        do {
                            sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), *(uint32_u *)(a1->f0x430_64 + (v7 << 2)), a1->f0x440_64);
                            v7 = v7 + 1;
                        } while (v6 != v7);
                    }
                }
            }
            a1->f0x438_16 = 0;
            a1->f0x448_64 = v2;
            a1->f0x440_64 = (uint64_t)v4;
            if (a1->f0x43a_16 == 0) {
                v8 = a1->f0x430_64;
                v9 = sub_144d9c140(4, 4);
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    sub_144d9c130(v8);
                }
                a1->f0x43a_16 = 1;
                a1->f0x430_64 = v9;
                if (a1->f0x440_64 == 0) goto L_b2;
            }
            v10 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
            if (v10 != NULL) {
                v12 = (void *)a1->f0x430_64;
                v11 = a1->f0x438_16;
                a1->f0x438_16 = v11 + 1;
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = 221;
                sub_1453b9a10(v10, 221, a1->f0x440_64);
            }
        }
    L_b2:
        if (a1->f0x519_8 == 1 && a1->f0x3f4_32 == 0) {
            return;
        }
        if (a1->f0x515_8 == 0 && a1->f0x525_8 == 0) {
            if ((uint8_t)sub_141798de0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                v1 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        if (!((uint8_t)sub_141795b60(a1) != 0)) {
            if ((uint8_t)sub_141798dd0(a1->f0x198_32, a1->f0x210_8) != 0 && a1->f0x50e_8 == 0) {
                sub_141799cf0(((struct class_146408de0 *)(a1)), a1->f0x1b0_32);
            }
            sub_141798e10(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x128_32);
            if ((uint8_t)sub_141796a00(a1) != 0) {
                v1 = 5;
            } else {
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
                if ((uint8_t)sub_141797c10(a1, &local_48) != 0) {
                    v1 = 4;
                } else {
                    if (a1->f0x515_8 == 1) {
                        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x50f_8) == 0) {
                            v1 = 2;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
                        }
                    }
                    v1 = 3;
                }
            }
        } else {
            v1 = 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_141798dd0(uint32_t a1, uint8_t a2)
{
    return (a1 != 0) & a2;
}

int8_t sub_141798de0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144dd79f0(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (*(uint8_t *)(v1 + 1088) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 1090);
    }
    return v2;
}

void sub_141798e10(struct s_141798e10_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144f02e30_0 *v3;
    void *v4;
    struct s_1450cb0e0_0 *v5;
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144fdf400(v1)));
    if (v2 == 0) {
        return;
    }
    if ((uint32_t)sub_144f3ad10(((void *)(v2 + 816))) == 244) {
        return;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_144f02e30(v3, 0);
    if (v4 != NULL) {
        ((struct class_146287920 *)((struct class_146287920 *)&local_148))->ctor(a1, ((struct s_1400016d0_33 *)(sub_144f200a0(a2))));
        sub_14082e1f0(((struct class_14626cb90 *)(&local_148)), -1.0f);
        sub_141798ef0(v4, &local_148, a1);
        local_148 = (uint64_t)&g_1467149b0;
        v5 = (struct s_1450cb0e0_0 *)local_48;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}

void sub_141798ef0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v13;
    uint32_t v2, v4, v5, v6, v7, v8, v12;
    struct s_141798ef0_32 *v3;
    void *v9, *v10, *v11;

    v1 = 64;
    do {
        v2 = *(uint32_u *)(((char *)(a1)) + v1);
        if (v2 == 0x1ffff) goto continue_b6;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v3->f0x30_32;
        if (v6 != 0) goto continue_b6;
        v8 = v5 & 0x7fe0000;
        v7 = v2 & 0xfffe0000;
        if (v8 != v7) goto continue_b6;
        v9 = (void *)v3->f0x0_64;
        if (v9 == NULL) goto continue_b6;
        v10 = ((char *)(v9)) + v4 * v3->f0x8_32;
        if (v10 == a3) goto continue_b6;
        v11 = ((char *)(v10)) + 156;
        v12 = *(uint32_u *)v11;
        if ((uint8_t)sub_144e238f0(v12) != 0) goto continue_b6;
        if ((uint8_t)sub_14506d5a0(v12) != 0) {
            v13 = VCALL(a2, 1)(a2, v7, v8, v6);
            sub_140871790(*(uint32_u *)v11, ((void *)(v13)));
        }
    continue_b6:
        v1 = v1 + 192;
    } while (v1 != 3904);
    return;
}

void sub_141798fc0(struct class_146409f00 *a1)
{
    uint64_t v1, v7, v10, v34;
    struct s_141798fc0_32 *v2;
    uint32_t v3;
    struct s_14529f360_0 *v4;
    void *v5, *v8;
    uint128_t v6, v11, v12, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33;
    struct s_1403e5eb0_0 *v9;
    float v14, v15, v16, v18;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0x4b0_8 != 1) {
        if ((uint8_t)sub_141795b60(a1) == 0) {
            if (a1->f0x524_8 != 1) {
                if ((uint8_t)sub_143450320(a1) == 0) {
                    return;
                }
                v1 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x50f_8);
                v2 = (struct s_141798fc0_32 *)a1->f0x10_64;
                if (a1->f0x51c_8 != 1) {
                    v3 = (uint32_t)sub_141392460(a1->f0x450_32);
                } else {
                    v3 = a1->f0x458_32;
                }
                if (__builtin_expect(!!((uint8_t)sub_1451565c0(a1->f0x570_32, a1->f0x588_32) == 0), 0)) {
                    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
                    if (v4 != NULL) {
                        v5 = ((char *)((void *)a1)) + 1152;
                        v6 = *(uint128_t *)v5;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v6)) & 7) != 0) {
                            if ((uint8_t)v1 == 0) {
                                v7 = 2;
                            } else {
                                v7 = 3;
                            }
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                        } else {
                            local_88 = *(uint128_t *)v5;
                            sub_1418bd9d0(a1, v4, &local_88);
                        }
                    }
                }
                if ((uint8_t)sub_144da4370(a1->f0x5fc_16) != 0) {
                    sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 1472)));
                }
                v8 = ((char *)((void *)a1)) + 1328;
                v9 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2->f0x9c_32);
                if (v9 != NULL) {
                    if ((uint8_t)sub_1407fb410(v9, ((struct class_1461bf888 *)(v8))) != 0) {
                        if ((uint8_t)v1 == 0) {
                            v10 = 2;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
                        }
                        v10 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_141796a00(a1) != 0), 0)) {
                    v10 = 5;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
                }
                local_78 = *(uint128_t *)&g_14a954e40;
                sub_1418bdc90(a1, ((struct s_140007b80_0 *)(&local_78)));
                sub_140d498f0(v9, ((struct s_14040bfb0_1 *)(&local_78)), ((struct class_1461bf888 *)(v8)));
                if ((uint8_t)sub_1403e5eb0(v9, ((struct class_1461bf888 *)(v8))) == 0) {
                    if (a1->f0x519_8 == 1 && a1->f0x3f4_32 == 1) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 992))) & 7) == 0) {
                            local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            sub_144dc3790(&local_e8, &local_98);
                            v11 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1136), local_98), 0, 0, 1, 6, 3);
                            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            v14 = as_f32((uint32_t)sub_141392460(a1->f0x450_32));
                            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                            if (v15 > v14 * v14) {
                                v16 = a1->f0x454_f32;
                                if (__builtin_expect(!!(v16 * v16 > v15), 0)) {
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)(uint8_t)v1 | 2);
                                }
                            }
                        }
                    }
                    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
                    sub_14179a3f0(a1, local_c8, v2, &local_a8, v3);
                    sub_141797fc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1ef_8, ((struct s_140014c20_0 *)(&local_b8)), local_c8, a1->f0x4c0_32);
                    v17 = local_b8;
                    v18 = a1->f0x468_f32;
                    v19 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), v17), 0, 0, 1, 6, 3);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v18 * v18)) {
                        return;
                    }
                    v22 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = rsqrtps(v25);
                    local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                    sub_144dc3790(&local_f8, &local_d8);
                    v28 = v_fsub32x4(v17, local_d8);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_shuffle32x4(v_fmul32x4(v27, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(rsqrtps(v31), v28), v27)), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        return;
                    }
                }
                if ((uint8_t)v1 == 0) {
                    v34 = 2;
                } else {
                    v34 = 3;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v34);
                return;
            }
            a1->f0x524_8 = 0;
            v10 = 2;
        } else {
            v10 = 1;
        }
    } else {
        v10 = 10;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_141799430(struct class_146409f00 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v10, v15, v24;
    struct s_141799430_32 *v3;
    struct s_141799430_33 *v4;
    uint64_t v6, v17, v19, v20, v21, v22, v25;
    struct s_141799430_34 *v8;
    void *v11, *v12, *v26, *v27, *v28;
    uint8_t v13;
    struct s_141799430_35 *v14;
    struct s_141799430_36 *v16;
    struct s_141799430_37 *v18;
    bool v23;
    uint8_t local_1e8[228];
    uint8_t local_c8[88];

    v1 = a1->f0x180_32;
    if (v1 != 0) {
        a1->f0x2bc_32 = v1;
        v2 = a1->f0x1a8_32;
        if (__builtin_expect(!!(a1->f0x348_32 != v2), 0)) {
            a1->f0x348_32 = v2;
        }
        v3 = (struct s_141799430_32 *)a1->f0x18_64;
        if (v3 == NULL || (v3->f0xd0_32 & 0x7ff) != 207) {
            sub_141799790(((struct class_146408de0 *)(a1)), ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 736)));
        }
    }
    sub_1417996f0(a1, 1, 1);
    if (__builtin_expect(!!(a1->f0x517_8 == 0 && a1->f0x50e_8 == 0), 0)) {
        v4 = (struct s_141799430_33 *)a1->f0x10_64;
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[84] = 0x3f000000;
        *(uint32_u *)&local_c8[16] = 0xccb49eee;
        v5 = a1->f0x128_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0x1ffff;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0x1ffff;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
                    v7 = 0x1ffff;
                } else {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v7 = 0x1ffff;
                    } else {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) {
                            v7 = 0x1ffff;
                        } else {
                            v12 = ((char *)(v11)) + (uint32_t)v6 * v8->f0x8_32;
                            v13 = *(uint8_t *)(((char *)(v12)) + 48);
                            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                            v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                            v7 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        *(uint32_u *)&local_1e8[56] = v7;
        v16 = (struct s_141799430_36 *)sub_144dd30d0(v4->f0x9c_32);
        if (v16 != NULL) {
            sub_141799750(v16->f0x8_64, ((struct s_1400010f0_32 *)(local_1e8)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v17 = *(uint64_u *)&local_1e8[216];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (__builtin_expect(!!(v19 == v22), 0)) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            v28 = ((char *)((void *)a1)) + 256;
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v27))->ctor(((struct s_14048a690_39 *)(v28)), -1.0f, 0, 0, 0);
            sub_141799710(((struct class_1466d9f80 *)(v27)), 0.5235988f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v27)), 0);
            sub_141394550(((struct s_1401013c0_1 *)(v28)), local_1e8);
            *(uint128_t *)(((char *)((void *)a1)) + 1168) = *(uint128_t *)local_1e8;
            return;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}

void sub_1417996f0(struct class_146409f00 *a1, uint8_t a2, uint8_t a3)
{
    a1->f0x51a_8 = a2;
    sub_141799720(((struct s_141392500_0 *)(((char *)((void *)a1)) + 928)), a3); return;
}

void sub_141799710(struct class_1466d9f80 *a1, float a2)
{
    a1->f0x174_32 = as_u32(a2);
    return;
}

void sub_141799720(struct s_141799720_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        a1->f0x50_64 = 0;
    }
    sub_14546e580(((struct s_1403b3ee0_32 *)(a1)));
    a1->f0x38_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    return;
}

void sub_141799750(uint64_t a1, struct s_141799750_1 *a2)
{
    struct s_141799880_0 *v1;

    v1 = (struct s_141799880_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), 0);
    if (v1 == NULL || a2->f0x130_32 == 0) {
        return;
    }
    sub_141799880(v1, ((struct s_141799880_1 *)(a2))); return;
}

void sub_141799790(struct class_146408de0 *a1, struct s_140afa170_3 *a2)
{
    struct s_141799790_32 *v1;
    uint32_t v2, v4;
    void *v3, *v5, *v6;
    uint64_t v7;
    uint32_t local_ac;
    uint8_t local_a8[137];

    v1 = (struct s_141799790_32 *)a1->f0x10_64;
    sub_140afa170(((struct s_140afa170_0 *)(local_a8)), ((char *)((void *)a1)) + 700, a1->f0x2b8_32, a2, 0);
    v2 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_a8[104] = v2;
    *(uint32_u *)&local_a8[108] = v2;
    *(uint32_u *)&local_a8[100] = 0xffffffff;
    if ((a1->f0xd0_32 & 0x7ff) == 100) {
        *(uint8_t *)&local_a8[136] = *(uint8_t *)&local_a8[136] | 0x10;
    }
    v3 = (void *)a1->f0x2b0_64;
    if (v3 != NULL) {
        v4 = *(uint32_u *)v3;
        local_ac = v4;
        if (v4 != -1) {
            sub_140c5ad70(v1->f0x9c_32, &local_ac);
        }
    }
    v5 = (void *)sub_14184cbd0(v1->f0x9c_32);
    if (v5 != NULL) {
        sub_140afa120(v1->f0x9c_32, v5, ((struct s_14007cb10_16 *)(local_a8)));
        v6 = (void *)a1->f0x2b0_64;
        if (v6 != NULL) {
            *(uint32_u *)v6 = *(uint32_u *)v5;
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_a8[130] != 0), 0)) {
        v7 = *(uint64_u *)&local_a8[120];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

void sub_141799880(struct s_141799880_0 *a1, struct s_141799880_1 *a2)
{
    struct s_141799880_32 *v1, *v10;
    uint32_t v2, v6, v12, v15;
    uint64_t v3, v4, v5, v8, v9, v11, v16, v22, v23, v24, v25, v26, v31, v35, v36, v37, v39, v40, v50,
        v51;
    bool v7;
    uint8_t v13;
    struct s_141799880_33 *v14;
    v256_t v17, v18, v19, v20, v33, v34, v38, v42, v43, v44, v45, v46, v48, v52;
    int32_t v21;
    uint16_t v27, v28, v29, v30;
    void *v32, *v41, *v49;
    uint128_t v47;
    uint64_t local_a0;

    v1 = (struct s_141799880_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    sub_140347fd0(&local_a0, ((struct s_1400716e0_0 *)(&g_147bc8dd0)));
    v2 = *(uint32_u *)&g_147bc8e00;
    v3 = *(uint32_u *)&g_147bc8e04;
    for (;;) {
        if ((uint32_t)v3 == v2) {
            v4 = v2;
            v5 = v2;
            break;
        }
        v6 = atomic_cas32((uint64_t)&g_147bc8e04, (uint32_t)v3, (uint32_t)(v3 + 1));
        v7 = (uint32_t)v3 == v6;
        v4 = v7 ? (uint64_t)(uint32_t)v3 : (uint64_t)v6;
        if ((uint32_t)v3 == v6) {
            v8 = v4 * 480;
            *(uint32_u *)(g_147bc8e10 + v8) = 0x1ffff;
            sub_1407d1e30(((struct class_1466e56c0 *)(g_147bc8e20 + v8)));
            v5 = v4;
            break;
        }
        v3 = v4;
    }
    if ((uint32_t)v4 == *(uint32_u *)&g_147bc8e04) {
        sub_1402c59f0(((struct s_140007c20_0 *)(local_a0)));
        return;
    }
    v9 = v5 * 480;
    v10 = (struct s_141799880_32 *)a1->f0x40_64;
    v11 = v9 + (uint64_t)g_147bc8e10;
    if (v10 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v10->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v10 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)v11 = v12;
    v16 = v9 + (uint64_t)g_147bc8e20;
    v17 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v18 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v19 = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)v16 = *(v256_u *)a2;
    *(v256_u *)(g_147bc8e40 + v9) = v17;
    *(v256_u *)(g_147bc8e60 + v9) = v18;
    *(v256_u *)(g_147bc8e80 + v9) = v19;
    *(uint8_t *)(g_147bc8ea0 + v9) = a2->f0x80_8;
    *(uint32_u *)(g_147bc8ea4 + v9) = a2->f0x84_32;
    v20 = *(v256_u *)(((char *)((void *)a2)) + 164);
    *(v256_u *)(g_147bc8ea8 + v9) = *(v256_u *)(((char *)((void *)a2)) + 136);
    *(v256_u *)(g_147bc8ec4 + v9) = v20;
    if (v16 != (uint64_t)a2) {
        v21 = a2->f0xd4_32;
        *(uint32_u *)(g_147bc8ef4 + v9) = v21;
        if (v21 != 0) {
            v22 = (int64_t)v21 << 2;
            v23 = v9 + (uint64_t)&g_147bc8ee4;
            v24 = 0;
            do {
                *(uint32_u *)(v23 + v24) = *(uint32_u *)(((char *)((void *)a2)) + v24 + 196);
                v24 = v24 + 4;
            } while (v22 != v24);
        }
    }
    v25 = v9 + (uint64_t)g_147bc8ef8;
    if (v25 != (uint64_t)&a2->f0xd8_64) {
        v26 = v9 + (uint64_t)g_147bc8f00;
        v27 = *(uint16_u *)v26;
        v28 = a2->f0xe0_16;
        if (__builtin_expect(!!(v27 == v28 || *(uint16_u *)(g_147bc8f02 + v9) == 0), 0)) {
            v29 = v27;
            v30 = v28;
        } else {
            v31 = *(uint64_u *)v25;
            if (v31 == 0) {
                v29 = v27;
                v30 = v28;
            } else {
                sub_144d9c130(v31);
                v29 = *(uint16_u *)v26;
                v30 = a2->f0xe0_16;
            }
        }
        if (v29 != v30) {
            *(uint16_u *)v26 = v30;
            *(uint16_u *)(g_147bc8f02 + v9) = v30;
            if (v30 == 0) {
                *(uint64_u *)v25 = 0;
                goto L_b31;
            }
            v32 = (void *)sub_144d9c140(4, (uint32_t)v30 << 2);
            v33 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v34 = v_eq32x8(v33, v33);
            v35 = (uint64_t)v30 + 0x3fffffffffffffff;
            v36 = v35 & 0x3fffffffffffffff;
            v37 = v36 - ((uint32_t)v35 & 7) + 8;
            v38 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v39 = 0;
            v40 = 0;
            do {
                v41 = ((char *)(v32)) + v39;
                v39 = v39 + 32;
                v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v34);
                v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v34);
                v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
                v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v32,   v40,   0,   trunc128_256(v48),   0,   extract128_256(v48, 128));
                v40 = v40 + 8;
            } while (v37 != v40);
            *(ptr_u *)v25 = v32;
            v30 = *(uint16_u *)v26;
        } else {
            v32 = *(ptr_u *)v25;
        }
        if (v30 != 0) {
            v49 = (void *)a2->f0xd8_64;
            v50 = (uint32_t)v30 << 2;
            v51 = 0;
            do {
                *(uint32_u *)(((char *)(v32)) + v51) = *(uint32_u *)(((char *)(v49)) + v51);
                v51 = v51 + 4;
            } while (v50 != v51);
        }
    }
L_b31:
    v52 = *(v256_u *)(((char *)((void *)a2)) + 232);
    *(v256_u *)(g_147bc8f20 + v9) = *(v256_u *)(((char *)((void *)a2)) + 256);
    *(v256_u *)(g_147bc8f08 + v9) = v52;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)&g_147bc8f40)) + v9)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 288)));
    memcpy(((char *)((void *)&g_147bc8f50)) + v9, ((char *)((void *)a2)) + 304, 157);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_a0)));
    return;
}

void sub_141799cf0(struct class_146408de0 *a1, float a2)
{
    uint32_t v1, v3, v5, v7, v8, v13;
    struct s_141799cf0_32 *v2;
    uint64_t v4, v16;
    struct s_141799cf0_33 *v6;
    void *v9, *v10;
    uint8_t v11;
    struct s_141799cf0_34 *v12;
    struct s_141799cf0_35 *v14;
    struct s_1450cb0e0_0 *v15;
    uint8_t local_370[56];
    uint8_t local_338[228];
    uint8_t local_218[88];
    uint64_t local_168;
    uint64_t local_68;

    if (!(a2 > 0.0f)) {
        return;
    }
    v1 = a1->f0x198_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141799cf0_32 *)a1->f0x10_64;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_338)));
    *(float_u *)&local_218[84] = a2;
    *(uint32_u *)&local_218[16] = v1;
    v3 = a1->f0x128_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                v5 = 0x1ffff;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    v5 = 0x1ffff;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v5 = 0x1ffff;
                    } else {
                        v10 = ((char *)(v9)) + (uint32_t)v4 * v6->f0x8_32;
                        v11 = *(uint8_t *)(((char *)(v10)) + 48);
                        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                        v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        v5 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_338[56] = v5;
    v14 = (struct s_141799cf0_35 *)sub_144dd30d0(v2->f0x9c_32);
    if (v14 != NULL) {
        if ((uint32_t)sub_141799f00(v14->f0x8_64, ((struct s_141799f00_1 *)(local_338)), ((char *)((void *)a1)) + 504) - 75 < 5) {
            ((struct class_14625c640 *)((struct class_14625c640 *)&local_168))->ctor_2(v2, ((struct s_1400016d0_33 *)(sub_144dd0bd0(a1->f0x128_32))));
            sub_140dbdf50(((struct s_140185da0_0 *)(local_370)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_370)));
            local_168 = (uint64_t)&g_1467149b0;
            v15 = (struct s_1450cb0e0_0 *)local_68;
            if (v15 != NULL) {
                sub_1450cb0e0(v15, &local_68);
            }
            local_68 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_218)));
    if (*(uint16_u *)&local_338[226] != 0) {
        v16 = *(uint64_u *)&local_338[216];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}

int32_t sub_141799f00(uint64_t a1, struct s_141799f00_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_140a60af0(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), 0)));
    if (v1 == 0) {
        v2 = 1;
    } else {
        if (a2->f0x130_32 != 0) {
            return sub_140e80f90(((void *)(v1)), a3, a2);
        }
        v2 = 0;
    }
    return v2;
}

void sub_141799f50(struct class_146409f00 *a1)
{
    struct s_1410daae0_0 *v1;
    uint32_t v2;
    uint8_t v3;
    float v4;
    uint128_t v5, v6;
    void *v7;
    uint64_t v8;

    sub_1417996f0(a1, 1, 1);
    sub_14179a140(a1);
    v1 = (struct s_1410daae0_0 *)a1->f0x10_64;
    a1->f0x92e_8 = 1;
    a1->f0x890_64 = (uint64_t)v1;
    ((struct class_1466d3da0 *)((struct class_1466d3da0 *)((uint64_t)a1 + 2160)))->vf4();
    v2 = a1->f0x190_32;
    a1->f0x8b0_32 = a1->f0x18c_32;
    a1->f0x908_32 = v2;
    if (__builtin_expect(!!(a1->f0x521_8 != 0), 0)) {
        a1->f0x8b0_32 = 0x8b3e86c0;
    } else if ((uint8_t)sub_14179aee0(v1, ((void *)(sub_141394560(a1->f0x128_32))), 10.0f, 5) == 0) {
        a1->f0x8b0_32 = 0x8b3e86c0;
    }
    a1->f0x8b4_8 = 1;
    a1->f0x8b6_8 = 1;
    a1->f0x8b8_8 = 0;
    v3 = a1->f0x521_8 ^ 1;
    a1->f0x8cc_8 = v3;
    a1->f0x8cd_8 = 1;
    a1->f0x8f8_8 = 1;
    a1->f0x8ec_8 = 0;
    v4 = a1->f0x454_f32;
    v5 = ((uint128_t (*)(FD_ANYARGS))sub_141392460)(a1->f0x450_32, v3);
    v6 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5));
    a1->f0x8d8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), u128(0x41f0000041f00000, 0x41f0000041f00000));
    a1->f0x8d4_32 = v_select32x4(v6, v5, u128(0x4080000040800000, 0x4080000040800000));
    a1->f0x8e8_32 = 0x3e4ccccd;
    a1->f0x8c4_64 = 0xfa00000000;
    a1->f0x8dc_64 = 0xfa00000000;
    a1->f0x900_64 = 0;
    if (__builtin_expect(!!(a1->f0x410_32 == 2), 0)) {
        a1->f0x8b9_8 = 1;
        a1->f0x8d0_32 = v_select32x4(v6, v5, u128(0x40c0000040c00000, 0x40c0000040c00000));
    }
    v7 = ((char *)((void *)a1)) + 1904;
    a1->f0x79d_64 = a1->f0x10d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1936) = *(uint128_t *)(((char *)((void *)a1)) + 256);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1960)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 280)));
    v8 = a1->f0x10_64;
    a1->f0x7c0_64 = a1->f0x130_64;
    a1->f0x840_64 = v8;
    ((struct class_1464770c0 *)((struct class_1464770c0 *)v7))->vf4();
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_14179a140(struct class_146409f00 *a1)
{
    struct s_14179a140_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)a1)) + 256)), -1.0f, 0, 0, 0);
            sub_141799710(((struct class_1466d9f80 *)(v10)), 0.5235988f);
            a1->f0x527_8 = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1464770c0::vf4()
{
    struct s_14179a220_32 *v1;
    struct s_14179a220_35 *v2;
    uint32_t v3, v5, v11, v12, v14, v16, v18;
    struct s_140c3e1c0_2 *v4;
    uint64_t v6, v15, v17;
    struct s_1455b9fd0_0 *v7;
    struct s_14532e230_0 *v8;
    struct s_14179a220_33 *v9;
    struct s_14179a220_34 *v10;
    int32_t v13;
    uint8_t local_1b[2];
    uint8_t local_19;

    v1 = (struct s_14179a220_32 *)this->f0xd0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14179a220_35 *)this->f0x10_64;
        if (v2 == NULL) goto L_b12;
        v1 = (struct s_14179a220_32 *)v2->f0x10_64;
        if (v1 == NULL) goto L_b12;
    }
    if (v1->f0x30_8 == 3) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_140c3e1c0_2 *)sub_144d9f7c0(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            sub_140c3e1c0(((struct class_146400d50 *)(((char *)((void *)this)) + 96)), 0x69a4afa, v4);
            v5 = v1->f0x9c_32;
        }
        v6 = sub_144e6ea40(v5);
        if (v6 != 0) {
            v7 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v6)));
            local_19 = 255;
            sub_1409e5a90(v7, 0xe01f1598, ((uint64_t)(sub_143610910)), this, ((uint64_t)(&local_19)));
        }
        if (this->f0x10_64 != 0) {
            v8 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
            if (v8 != NULL) {
                sub_145302b30(local_1b, 1);
                v9 = (struct s_14179a220_33 *)sub_14532e230(v8);
                if (v9 != NULL) {
                    v9->f0x1008_64 = (uint64_t)this;
                }
                sub_140133500(*(uint8_t *)local_1b, *(uint8_t *)&local_1b[1]);
            }
        }
        this->f0xf4_8 = this->f0xf4_8 & 0xfe;
    }
L_b12:
    v10 = (struct s_14179a220_34 *)this->f0x8_64;
    v11 = v10->f0x1c_32;
    v12 = v10->f0x20_32;
    v13 = v12 - v11;
    if (v12 < v11) {
        v14 = v11;
    } else {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = v11 + *(uint32_u *)&g_14abbef40;
        v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v18 = v16 + f32_to_i32_trunc((float)v13 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff));
        this->f0xe4_32 = v18;
        v14 = v18;
    }
    this->f0xf4_8 = this->f0xf4_8 | 0x20;
    return v14;
}

struct class_14625c640 *class_14625c640::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14625c640_vtbl *)((void *)&g_14625c640));
    this->f0x10_32 = 126;
    this->f0x6e_16 = 0;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    this->f0x112_8 = this->f0x112_8 | 2;
    return this;
}

void sub_14179a3f0(struct class_146409f00 *a1, void *a2, struct s_1400f9050_1 *a3, void *a4, uint32_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37;
    float v5, v7, v10;
    uint64_t v30, v31;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((char *)((void *)a3)) + 112;
    local_c8 = *(uint128_t *)v1;
    sub_144dc3790(&local_c8, &local_98);
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(local_98, v2);
    v4 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + as_f32((uint32_t)v4), 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    local_dc = 0;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    v9 = v_shuffle32x4(v8, (uint128_t)a5, -1, 4, -1, -1);
    v10 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v4)), v4, v8), v8));
    v11 = (uint128_t)as_u32(v10 * 0.63661975f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v19 = v14 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
    v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
    v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_fmul32x4(v24, v9);
    v26 = v_fmul32x4(v23, v9);
    v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
    v28 = v_fadd32x4(v26, v27);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 6, 5), v_fsub32x4(v27, v26), 5, 1, -1, 3), v2);
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v30 == 0) {
        local_dc = 0;
    }
    local_a8 = v29;
    v31 = ((int32_t (*)(FD_ANYARGS))sub_141d5c310)(a3, &local_a8, 0, 0, &local_dc,   &v32);
    if (__builtin_expect(!!((uint8_t)v31 == 0), 0)) {
        *(uint128_t *)a2 = v29;
        return;
    }
    v33 = v_shuffle32x4(v32, (uint128_t)a1->f0x454_32, -1, 4, -1, -1);
    v34 = v_fmul32x4(v24, v33);
    v35 = v_fmul32x4(v23, v33);
    v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v37 = v_fadd32x4(v36, v35);
    v29 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 6, 5), v_fsub32x4(v36, v35), 5, 1, -1, 3), *(uint128_u *)a4);
    local_e0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v30 == 0) {
        local_e0 = 0;
    }
    local_b8 = v29;
    if ((uint8_t)sub_141d5c310(a3, &local_b8, 0, 0, ((uint64_t)(&local_e0))) != 0) {
        local_d8 = *(uint128_t *)v1;
        sub_144dc3790(&local_d8, a2);
        return;
    }
    *(uint128_t *)a2 = v29;
    return;
}

void sub_14179a780(struct class_146409f00 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v12;
    void *v2, *v3, *v13, *v14;
    struct s_14179a780_33 *v5;
    bool v10;
    uint32_t v11;
    struct s_14179a780_34 *v15;
    uint8_t local_208[20];
    uint8_t local_1e8[164];
    uint8_t local_138[288];

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = (void *)(v1 + 8144);
        sub_140a00d80(((struct s_140030170_0 *)(v2)), 0);
    }
    v3 = ((char *)((void *)a1)) + 256;
    *(ptr_u *)local_208 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_1e8)));
    *(ptr_u *)local_208 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_208[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_1e8)));
    v4 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_1e8[112] = 0;
    *(uint64_u *)&local_1e8[136] = v4;
    *(uint64_u *)&local_1e8[120] = 0;
    *(uint32_u *)&local_1e8[160] = 0xbf800000;
    *(uint32_u *)&local_1e8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_208)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_208)), ((struct s_1401013c0_1 *)(v3)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_208)), 0);
    sub_14092a020(((struct class_1466e16d8 *)(local_208)), 0.9f);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_208)), 0.34906584f);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_138))->ctor(((struct s_140003340_34 *)(local_208)), 0xffffffff);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v14))->ctor(((struct s_1412617e0_1 *)(local_138)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            sub_14179acf0(((struct class_146408de0 *)(a1)));
            v15 = (struct s_14179a780_34 *)a1->f0x18_64;
            if (v15 == NULL || (v15->f0xd0_32 & 0x7ff) != 207) {
                sub_141799790(((struct class_146408de0 *)(a1)), ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 736)));
            }
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

uint64_t class_1466d3da0::vf4()
{
    struct s_14179a950_32 *v1, *v3;
    struct s_144db7a60_0 *v2;
    struct s_14179a950_33 *v4;
    int32_t v5, v9, v10, v15, v16, v18, v20, v21, v24, v32;
    uint64_t v6, v17, v25, v26;
    uint8_t v7, v8, v11, v13, v22, v23, v28, v29, v30;
    struct s_14179a950_34 *v12;
    struct s_14179a950_38 *v14;
    struct s_14179a950_35 *v19;
    void *v27;
    struct s_14179a950_36 *v31;
    uint8_t local_8c;
    uint8_t local_8b;
    uint8_t local_8a;
    uint8_t local_89;
    uint128_t local_88;
    uint8_t local_78[16];

    v2 = (struct s_144db7a60_0 *)this->f0x10_64;
    v1 = (struct s_14179a950_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v3 = v1;
    } else {
        v3 = (struct s_14179a950_32 *)sub_144db7a60(v2);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    }
    v4 = (struct s_14179a950_33 *)this->f0x8_64;
    v5 = v4->f0x10_32;
    v6 = v4->f0x14_64;
    v7 = v4->f0x1c_8;
    v8 = v4->f0x1e_8;
    v9 = v4->f0x20_32;
    v10 = v4->f0x8_32;
    local_8c = v4->f0x1d_8;
    v11 = v4->f0x1f_8;
    local_89 = v7;
    local_8b = v8;
    local_8a = v11;
    v12 = (struct s_14179a950_34 *)sub_14179ac80(v2, v1, v9);
    if (v12 != NULL) {
        v13 = v12->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    } else {
        v16 = 0x1ffff;
    }
    v17 = sub_14179ac30(v2, v1);
    v18 = v3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1403e2b80(v18) != 0), 0)) {
        v19 = (struct s_14179a950_35 *)sub_140aa1550(v18);
        v20 = *(uint32_u *)(((char *)((void *)v19)) + 16);
        if (((uint8_t)v20 & 4) != 0) {
            v21 = 0x1ffff;
        } else {
            v22 = local_8c;
            v23 = (uint8_t)v17 | local_89;
            v24 = local_8b;
            v25 = local_8a;
            *(uint32_u *)(((char *)((void *)v19)) + 16) = v20 | 4;
            *(uint32_u *)(((char *)((void *)v19)) + 3248) = v5;
            *(uint32_u *)(((char *)((void *)v19)) + 3256) = (uint32_t)(v6 >> 32);
            *(uint32_u *)(((char *)((void *)v19)) + 3260) = v6;
            *(uint8_t *)(((char *)((void *)v19)) + 3296) = *(uint8_t *)(((char *)((void *)v19)) + 3296) | 4;
            *(uint32_u *)(((char *)((void *)v19)) + 3200) = v16;
            *(uint64_u *)(((char *)((void *)v19)) + 3272) = (v25 << 31) | ((v24 << 17) | (((uint32_t)v22 << 23) | ((uint64_t)v22 << 25)) | ((uint64_t)((uint32_t)v23 & 1) << 32));
            local_88 = *(uint128_t *)((*(uint64_u *)(((char *)((void *)v19)) + 8) & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_88, local_78);
            v19 = (struct s_14179a950_35 *)sub_1402b7510(((struct s_1402b5ac0_0 *)(v19)), local_78, v5);
            v21 = 0x1ffff;
        }
    } else {
        v19 = (struct s_14179a950_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 0x20028, 0, 1, 5);
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            v21 = 0x1ffff;
        } else {
            v26 = v19->f0x70_64;
            v27 = (void *)(((uint64_t)v19 + 31) & 0xfffffffffffffff0);
            if (v26 != 0) {
                ((fn_t)v26)(v27);
            }
            if (v27 != NULL) {
                v28 = local_89;
                v29 = local_8c;
                *(uint32_u *)(((char *)(v27)) + 8) = v10;
                *(ptr_u *)v27 = (void *)&g_146477500;
                *(uint32_u *)(((char *)(v27)) + 16) = v5;
                *(uint64_u *)(((char *)(v27)) + 20) = v6;
                *(uint8_t *)(((char *)(v27)) + 28) = v28;
                *(uint8_t *)(((char *)(v27)) + 29) = v29;
                v30 = local_8a;
                *(uint8_t *)(((char *)(v27)) + 30) = local_8b;
                *(uint8_t *)(((char *)(v27)) + 31) = v30;
                *(uint32_u *)(((char *)(v27)) + 32) = v9;
                *(uint32_u *)(((char *)(v27)) + 40) = v16;
                *(uint8_t *)(((char *)(v27)) + 44) = v17;
                *(ptr_u *)(((char *)(v27)) + 48) = v3;
            }
            v19->f0x60_64 = (uint64_t)sub_143617510;
            v19->f0x68_64 = (uint64_t)class_146477500__ctor_2;
            v19->f0x70_64 = (uint64_t)sub_140004380;
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v32 = (uint32_t)(((uint64_t)v19 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v21 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
            v19 = (struct s_14179a950_35 *)(uint64_t)v32;
        }
    }
    this->f0x18_32 = v21;
    this->f0x28_8 = 1;
    return (uint64_t)v19;
}

int32_t sub_14179ac30(struct s_144db7a60_0 *a1, struct s_14179ac30_1 *a2)
{
    struct s_14179ac30_32 *v1;

    if (a2 == NULL) {
        a2 = (struct s_14179ac30_1 *)sub_144db7a60(a1);
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            return 0;
        }
    }
    v1 = (struct s_14179ac30_32 *)sub_145238d70(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
        return 0;
    }
    return (uint32_t)((v1->f0x74_8 & 2) >> 1);
}

uint64_t sub_14179ac80(struct s_144db7a60_0 *a1, struct s_14179ac80_1 *a2, uint32_t a3)
{
    struct s_144f01450_0 *v1;
    struct s_144f01450_0 *v2;

    if (a2 == NULL) {
        a2 = (struct s_14179ac80_1 *)sub_144db7a60(a1);
        if (a2 == NULL) {
            return 0;
        }
    }
    if (a3 == 1) {
        v1 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        return ((uint64_t)(sub_144ed07e0(v1)));
    }
    if (a3 != 2) {
        return 0;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140070560(v2)));
}

void sub_14179acf0(struct class_146408de0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v10, v11;
    struct s_14179acf0_32 *v2;
    uint64_t v7;
    struct s_140872830_3 *v8;
    struct s_14179acf0_33 *v9;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0x180_32;
    if (v1 != 0) {
        a1->f0x2bc_32 = v1;
    }
    v2 = (struct s_14179acf0_32 *)a1->f0x10_64;
    v3 = a1->f0x1a8_32;
    if (a1->f0x348_32 != v3) {
        a1->f0x348_32 = v3;
    }
    v4 = f32_to_i64_trunc(as_f32((uint32_t)sub_145255c10(v2->f0xf8_16, 0.0f, 1.0f)) * 32767.0f);
    if (a1->f0x378_32 != v4) {
        a1->f0x378_32 = v4;
    }
    v5 = f32_to_i64_trunc(as_f32((uint32_t)sub_141798a60(a1, a1->f0x1b4_32, a1->f0x1b8_32)) * 1000.0f);
    if (a1->f0x360_32 != v5) {
        a1->f0x360_32 = v5;
    }
    if (a1->f0x290_8 == 0) {
        a1->f0x288_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x28c_32 = v5;
        a1->f0x290_8 = 1;
    }
    if ((uint8_t)sub_141798dd0(a1->f0x198_32, a1->f0x210_8) != 0) {
        sub_141799cf0(a1, a1->f0x1b0_32);
    }
    sub_140211a60(((struct class_1465b4690 *)(((char *)((void *)a1)) + 544)), v2);
    v6 = a1->f0x308_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (struct s_140872830_3 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
        }
    }
    ((struct class_146287920 *)((struct class_146287920 *)&local_148))->ctor(v2, v8);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v12 = (struct s_1450cb0e0_0 *)local_48;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}

int8_t sub_14179aee0(struct s_1410daae0_0 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    struct s_14179aee0_32 *v1;
    int32_t v2;
    void *v3, *v11, *v14;
    uint64_t v4, v6, v9, v10, v13;
    struct s_14179aee0_33 *v5;
    uint32_t v7, v8;
    uint8_t v12, v15;
    uint8_t local_20c8[72];
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint8_t local_2068[16];
    uint8_t local_2058[8192];

    __chkstk();
    sub_141796440(a1);
    sub_144f92f10(((struct s_140d885d0_0 *)(local_2058)), a1);
    v1 = (struct s_14179aee0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_2058)));
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 >= 0) {
            v3 = (void *)v1->f0x10_64;
            v4 = (uint32_t)v2;
            for (;;) {
                v5 = (struct s_14179aee0_33 *)sub_144f92f40((uint32_t)v2, v3, (uint32_t)v4);
                if ((((void *)v5 == a1) | (v5 == NULL)) != 0) goto continue_14179af5c;
                if (__builtin_expect(!!((uint8_t)sub_144e72530(v5->f0x9c_32) == 0), 1)) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_2058)));
                    return 1;
                }
            continue_14179af5c:
                if ((int32_t)v4 > 0) {
                    v4 = (uint32_t)(v4 - 1);
                } else {
                    break;
                }
            }
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_2058)));
    local_207c = 16;
    local_2080 = 16;
    local_2078 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_2078, local_2068);
    v6 = sub_1453e2820(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_2068, a3, ((uint64_t)(local_2058)), a4 + 10, ((uint64_t)(&local_207c)), ((uint64_t)(&local_2080)), 0);
    if (__builtin_expect(!!((int32_t)v6 < 1), 1)) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (uint32_t)v6;
        if (a2 != NULL) {
            v10 = 0;
            v7 = 0;
            v8 = 0;
            for (;;) {
                v6 = *(uint64_u *)(local_20c8 + (v10 << 3) + 112);
                v11 = (void *)(*(uint64_u *)(v6 - 32) & 0xfffffffffffffff0);
                if (v11 == a1 || v11 == NULL || v11 == a2) goto continue_b18;
                v6 = sub_144db7b40(*(uint32_u *)(((char *)(v11)) + 156));
                if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                    v8 = v8 + 1;
                } else {
                    v6 = sub_1450a0e20(((struct s_1400016d0_33 *)(v11)), 0);
                    if ((uint8_t)v6 == 0) {
                        v12 = (uint8_t)sub_1410daae0(a1, a2) ^ 1;
                        v7 = v7 + v12;
                        v6 = v12;
                    }
                }
            continue_b18:
                v10 = v10 + 1;
                if (v9 == v10) {
                    return (v8 < 4) & (v7 >= a4);
                }
            }
        }
        v13 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v6 = *(uint64_u *)(local_20c8 + (v13 << 3) + 112);
            v14 = (void *)(*(uint64_u *)(v6 - 32) & 0xfffffffffffffff0);
            if (v14 == a1 || v14 == NULL) goto continue_b27;
            v6 = sub_144db7b40(*(uint32_u *)(((char *)(v14)) + 156));
            if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
                v8 = v8 + 1;
            } else {
                v15 = (uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v14)), 0) ^ 1;
                v7 = v7 + v15;
                v6 = v15;
            }
        continue_b27:
            v13 = v13 + 1;
        } while (v9 != v13);
    }
    return (v8 < 4) & (v7 >= a4);
}

int8_t sub_14179b0e0(struct class_146409f00 *a1)
{
    struct s_14179b0e0_32 *v1;
    float v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x50c_8 == 1), 0)) {
        v1 = (struct s_14179b0e0_32 *)a1->f0x10_64;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v2 = a1->f0x1bc_f32;
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1136), local_28);
        v4 = v_fmul32x4(v3, v3);
        if (!(v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
            if ((uint8_t)sub_14179b170(v1) == 0) {
                v5 = sub_144e58980(v1->f0x9c_32);
                return v5 == 0;
            }
        }
    }
    return 0;
}

int8_t sub_14179b170(struct s_14179b170_0 *a1)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v3;
    int32_t v4, v5, v14;
    uint32_t v6, v8, v9;
    struct s_14179b170_32 *v7;
    void *v10, *v11;
    struct s_14179b170_33 *v12;
    struct s_14179b170_34 *v13;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f02e30(v1, 0);
    if (v2 == 0) {
        return 0;
    }
    v3 = 64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + v3);
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b8;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b8;
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        if (v11 == a1) goto continue_b8;
        v4 = v4 + 1;
        v12 = (struct s_14179b170_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v11)) + 156));
        if (v12 == NULL) goto continue_b8;
        if (sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 100) == 0) goto continue_b8;
        v13 = (struct s_14179b170_34 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
        if (v13 == NULL) goto continue_b8;
        if ((uint8_t)sub_1452fec40(v13->f0xd0_32, ((struct class_146628a10 *)(v13->f0x1e0_64)), 0) == 0) goto continue_b8;
        if (__builtin_expect(!!(v13->f0x770_32 != 13), 1)) {
            if ((uint8_t)sub_140551a30(v13, 0) == 0) {
                v5 = v5 + (uint32_t)(uint8_t)sub_140551a30(v13, 1);
                goto continue_b8;
            }
        }
        v5 = v5 + 1;
    continue_b8:
        v3 = v3 + 192;
    } while (v3 != 3904);
    if (v4 >= 2) {
        v14 = f32_to_i32_trunc((float)v4 * 0.5f);
        if (v5 > v14) {
            return 1;
        }
    }
    return 0;
}
