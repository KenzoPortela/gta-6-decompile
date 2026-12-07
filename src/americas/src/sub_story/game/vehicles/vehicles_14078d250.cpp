#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/task/ai_14078e1f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c090.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_141154fd0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_141713020.h"
#include "americas/src/sub_story/game/audio/audio_1418a9d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff690.h"
#include "americas/src/sub_story/game/system/system_14193e740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141b32cf0.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b612e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/network/network_141b7b9f0.h"
#include "americas/src/sub_story/game/animation/animation_141bc97b0.h"
#include "americas/src/sub_story/game/peds/peds_141fda820.h"
#include "americas/src/sub_story/game/camera/camera_14205f020.h"
#include "americas/src/sub_story/game/peds/peds_142639490.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_143c8e890.h"
#include "americas/src/sub_story/game/camera/camera_14402ad20.h"
#include "americas/src/sub_story/game/network/network_1440eac60.h"
#include "americas/src/sub_story/game/network/network_14498e310.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450160f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145ab58a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52740.h"
#include "americas/src/sub_story/game/task/ai_145edc500.h"

int8_t sub_14078d250(struct s_14078d250_0 *a1)
{
    int32_t v1, v2, v6, v7, v8, v9, v10, v11;
    void *v3;
    struct s_1409f0200_2 *v4;
    struct s_14078d250_32 *v5;
    uint64_t v12;

    v1 = a1->f0x910_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x928_32;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1409f0200_2 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_14078d430(a1->f0x918_64) == 0) {
            v8 = v1;
            for (;;) {
                v9 = v8 + 1;
                if (v9 > 5) goto continue_b22;
                switch ((uint64_t)v9) {
                case 0:
                    return 0;
                case 1:
                    sub_14078d4b0(a1, ((struct s_1400016d0_33 *)(v3)), v4, a1->f0x918_64);
                    break;
                case 2:
                    sub_14078d460(a1);
                    break;
                case 3:
                    sub_14078daa0(a1, ((struct class_1462f7170 *)(v3)), ((uint64_t)(v4)), a1->f0x918_64);
                    break;
                case 4:
                    sub_14078d560(a1, ((struct s_1400016d0_33 *)(v3)), v4, a1->f0x918_64);
                    break;
                case 5:
                    goto break_b24;
                default:
                    __unreachable();
                }
            continue_b22:
                v8 = a1->f0x910_32;
            }
        } else {
            v10 = v1;
            for (;;) {
                v11 = v10 + 1;
                if (v11 > 5) goto continue_b14;
                switch ((uint64_t)v11) {
                case 0:
                    return 0;
                case 1:
                    sub_14078d4b0(a1, ((struct s_1400016d0_33 *)(v3)), v4, a1->f0x918_64);
                    goto continue_b14;
                case 2:
                    v12 = sub_14078d460(a1);
                    break;
                case 3:
                    v12 = sub_14078daa0(a1, ((struct class_1462f7170 *)(v3)), ((uint64_t)(v4)), a1->f0x918_64);
                    break;
                case 4:
                    sub_14078d560(a1, ((struct s_1400016d0_33 *)(v3)), v4, a1->f0x918_64);
                    goto continue_b14;
                case 5:
                    goto break_b24;
                default:
                    __unreachable();
                }
                if ((uint8_t)v12 != 0) {
                    return 1;
                }
            continue_b14:
                v10 = a1->f0x910_32;
            }
        }
    }
break_b24:
    a1->f0x918_64 = 0;
    a1->f0x920_16 = 0;
    a1->f0x924_64 = 0x1ffffffffffff;
    a1->f0x970_32 = 0;
    sub_14078d420(a1, 0xffffffff);
    return 0;
}

void sub_14078d420(struct s_14078d420_0 *a1, uint32_t a2)
{
    a1->f0x910_32 = a2;
    return;
}

int8_t sub_14078d430(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1 >> 38) & 1), 0)) {
        v1 = 1;
    } else {
        v2 = a1 & 0x400000010;
        if (v2 == 16) {
            v1 = ((uint8_t)a1 & 0x20) == 0;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_14078d460(struct s_14078d460_0 *a1)
{
    a1->f0x970_32 = (uint32_t)sub_14078e1f0(a1, a1->f0x920_16, ((char *)((void *)a1)) + 2352, 0);
    sub_14078d420(a1, 2);
    return ((int8_t (*)(FD_ANYARGS))sub_14078d430)(a1->f0x918_64, 2);
}

uint64_t sub_14078d4b0(struct s_14078d4b0_0 *a1, struct s_14078d4b0_1 *a2, struct s_1409f0200_2 *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 4) != 0) {
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            sub_142db4280(a1, a4);
            sub_14078d420(a1, 4);
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1409f0200)(a1, a2, a3, a1->f0x918_64)));
        }
    }
    if (((uint8_t)a4 & 0x10) != 0) {
        sub_14205f020(v1);
    }
    a1->f0x920_16 = (uint16_t)sub_142db4300(a4);
    if (((uint8_t)a4 & 0x20) != 0) {
        v2 = 2;
    } else {
        v2 = 1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14078d420)(a1, v2)));
}

void sub_14078d560(struct s_14078d560_0 *a1, struct s_14078d560_1 *a2, struct s_14078d560_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v7, v8, v22, v23, v26, v29, v31;
    struct s_14078d560_32 *v2;
    struct s_14078d560_33 *v4;
    void *v5, *v12;
    int32_t v6;
    struct s_14078d560_34 *v9;
    struct s_14078d560_35 *v10;
    uint64_t v11, v16, v17, v19, v21;
    struct s_14078d560_36 *v13;
    bool v14;
    struct s_14078d560_2 *v15;
    struct s_14078d560_37 *v18;
    struct s_1404b8950_0 *v20;
    struct s_14078d560_40 *v24, *v25;
    struct s_1409a0580_0 *v27;
    struct s_14078d560_41 *v28;
    struct s_140070790_0 *v30;
    struct s_14078d560_42 *v32;
    uint8_t v33;
    struct s_143c8e890_0 *v34;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = a1->f0x5f0_32;
    if (v1 != -1) {
        sub_14384e390(a2, a3, v1);
    }
    v2 = (struct s_14078d560_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x28_32;
        if ((int16_t)v3 < 0 || (int8_t)v2->f0xb5_8 <= -1) {
            v2->f0x28_32 = v3 & 0xffff7fff;
            sub_1414ab410(a1, 0);
        }
    }
    if ((a4 >> 22) & 1) {
        sub_1414ab410(a1, 0);
    }
    if (!((a4 >> 13) & 1)) {
        sub_141fda820(a1, 2);
    }
    v4 = (struct s_14078d560_33 *)sub_14074ba60(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = ((char *)((void *)v4)) + 24;
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        v6 = v4->f0x48_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
        if (v6 >= 1) {
            sub_140c1baf0(((struct s_14074bad0_0 *)(v4)));
        }
    }
    v7 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140638e80(v7) != 0), 0)) {
        v8 = v7;
    } else {
        v9 = (struct s_14078d560_34 *)sub_144da6540(v7);
        if (v9 == NULL) {
            v8 = v7;
        } else {
            v10 = (struct s_14078d560_35 *)v9->f0x10a0_64;
            if (v10 == NULL) {
                v8 = v7;
            } else {
                v10->f0x10_8 = v10->f0x10_8 & 0xfd;
                v8 = a2->f0x9c_32;
            }
        }
    }
    v11 = sub_144f3aef0(v8);
    if (v11 != 0) {
        v12 = (void *)(v11 + 16);
        sub_145478af0(v12, 54, *(uint32_u *)&g_14abbef40);
        sub_145478af0(v12, 151, 0);
        sub_145478af0(v12, 150, 0);
        v8 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_140b2f3a0(v8) == 0) {
        if ((uint8_t)sub_140b2f3d0(v8) == 0) {
            if ((uint8_t)sub_140638e80(v8) == 0) {
                if ((uint8_t)sub_1411bc330(v8) == 0) {
                    sub_1405625b0(v8, 0.0, 0);
                    v8 = a2->f0x9c_32;
                }
            }
        }
    }
    if ((uint8_t)sub_145430e70(v8, 45) != 0) {
        ((void (*)(FD_ANYARGS))sub_14384f6f0)(a2, 45);
        v8 = a2->f0x9c_32;
    }
    v13 = (struct s_14078d560_36 *)sub_144fa1860(v8);
    v14 = a3 == NULL;
    if (v14) {
        v15 = NULL;
    } else {
        if (!((a4 >> 39) & 1)) {
            if ((uint8_t)sub_14193e740(a2, a3, 0, 1, a1->f0x924_32) != 0) {
                sub_14384fa70(a2, a3, 0);
            }
        }
        if (sub_14518cf10(a3->f0x9c_32) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 1760) = 0;
        }
        sub_141b612e0(a1, a3);
        if ((uint8_t)sub_1401a2a90(((char *)(sub_144db6340(a3->f0x9c_32))) + 1664, 0x85db0731) != 0) {
            v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf60(4, v16, 1);
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf60(13, v16, 1);
        }
        if (!((a4 >> 29) & 1)) {
            sub_1418ff690(a2);
        }
        v17 = sub_144eb3780(a3->f0x9c_32);
        if (v17 != 0) {
            v18 = (struct s_14078d560_37 *)sub_145305070(a3, a1->f0x924_32);
            if (v18 != NULL && (v18->f0x30_8 & 0x10) != 0) {
                sub_14402ad20(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 376))), v17);
            }
        }
        sub_141713020(((struct class_1462e68f0 *)(a2)), a3);
        v15 = a3;
    }
    sub_1409f0200(a1, a2, v15, a4);
    sub_1418a9d10(a2->f0x9c_32);
    sub_141b32cf0(a1, a1->f0x924_32);
    a1->f0x870_64 = 0;
    if ((a1->f0x55f_8 & 4) != 0 || ((uint32_t)a1->f0x570_16 & 0x220) != 0) {
        v19 = sub_144e6ea40(a2->f0x9c_32);
        if (v19 != 0) {
            v20 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v19)));
            *(uint32_u *)local_58 = 3;
            sub_1404b8950(v20, 0x648cde51, local_58, 0x8000);
        }
    }
    v21 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf60(14, v21, 1);
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf60(29, v21, 1);
    v22 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v22) == 0) {
        v23 = v22;
    } else {
        ((void (*)(FD_ANYARGS))sub_141b3dfc0)();
        v24 = (struct s_14078d560_40 *)sub_144da6540(a2->f0x9c_32);
        if (v24 != NULL) {
            v25 = (struct s_14078d560_40 *)v24->f0x10e8_64;
            if (v25 != NULL) {
                v25->f0x55_16 = 0;
            }
        }
        if (__builtin_expect(!!(((uint8_t)(((uint32_t)a4 >> 29) & 1) | v14) == 0), 0)) {
            sub_142639490(0, a3);
            sub_145d52740();
        }
        v26 = a2->f0x9c_32;
        v27 = (struct s_1409a0580_0 *)sub_144eda820(v26);
        if (v27 == NULL) {
            v23 = v26;
        } else {
            sub_1409a0580(v27, 0);
            v23 = a2->f0x9c_32;
        }
        v28 = (struct s_14078d560_41 *)sub_1451cada0(v23);
        if (v28 != NULL) {
            v28->f0x17e4_64 = 0x100000001;
            v23 = a2->f0x9c_32;
        }
    }
    sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(v23))), 1, 0);
    if ((uint8_t)sub_1450160f0(a2->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x2000a, 2, 1, 5);
    }
    if (v13 != NULL) {
        sub_141154fd0(((struct s_14012ffe0_33 *)(v13)));
        v13->f0xe40_8 = v13->f0xe40_8 & 0x7f;
    }
    sub_1419cf940(a2, 0);
    v29 = a2->f0x9c_32;
    v30 = (struct s_140070790_0 *)sub_14074f4f0(v29);
    if (v30 == NULL) {
        v31 = v29;
    } else {
        sub_140a0c090(v30);
        v31 = a2->f0x9c_32;
    }
    v32 = (struct s_14078d560_42 *)sub_144e591d0(v31);
    if (__builtin_expect(!!(v32 != NULL), 1)) {
        v33 = v32->f0x10_32;
        if (__builtin_expect(!!((v33 & 8) != 0), 0)) {
            sub_145ab58a0(v32->f0x8_64, v33);
        }
    }
    *(ptr_u *)local_58 = &local_60;
    *(ptr_u *)&local_58[8] = (void *)sub_140004380;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    local_60 = (uint64_t)a2;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    sub_14099b4d0(a1);
    v34 = (struct s_143c8e890_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        sub_143c8e890(v34);
    }
    sub_14078d420(a1, 4);
    return;
}

int8_t sub_14078daa0(struct s_14078daa0_0 *a1, struct s_14078daa0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14078daa0_33 *v1;
    uint32_t v2, v3, v5, v6, v11, v12, v13, v14, v15, v16, v17, v22, v24, v26, v30, v32, v39, v50;
    struct s_141154fd0_0 *v4;
    uint64_t v7, v8, v23, v28, v46;
    struct s_14078daa0_36 *v9;
    int64_t v10;
    struct s_14078daa0_39 *v18;
    struct s_14078daa0_40 *v19;
    struct s_14078daa0_41 *v20;
    struct s_14078daa0_42 *v21;
    struct s_14078daa0_44 *v25;
    void *v27;
    struct s_14078daa0_46 *v29;
    struct s_14078daa0_47 *v31;
    uint128_t v33, v34, v35, v37, v38;
    uint16_t v36;
    struct s_14078daa0_48 *v40;
    uint8_t v41, v43, v44;
    struct s_14158c8d0_0 *v42;
    struct s_1440eac60_0 *v45;
    struct s_140264ac0_0 *v47;
    struct s_14078daa0_49 *v48;
    struct s_14078daa0_50 *v49;
    struct s_14078daa0_51 *v51;
    struct s_14049c360_0 *v52;
    struct s_141bc97b0_0 *v53;
    uint64_t local_d0;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint8_t local_78[29];

    v1 = (struct s_14078daa0_33 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x6118_32 & 0xffffefff;
        v1->f0x6118_32 = v2;
        v1->f0x611d_8 = (v1->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v2) != 0);
    }
    sub_142db4350(a1, a4);
    v3 = a2->f0x9c_32;
    v4 = (struct s_141154fd0_0 *)sub_144fa1860(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_141154fd0(v4);
        v5 = a2->f0x9c_32;
    }
    v6 = a1->f0x924_32;
    v7 = sub_140aa9ed0(v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (uint32_t)v7;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v9 = ((struct s_140065f80_16 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        v10 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v9 = ((struct s_140065f80_16 *)(*(ptr_u *)v8));
            v7 = (uint32_t)v7;
        }
        if (v9->f0x88_64 == 0) {
            v10 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = (uint32_t)v7;
            }
            v10 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_78 = a2;
    *(uint64_u *)&local_78[8] = a3;
    *(uint64_u *)&local_78[16] = a4;
    *(uint32_u *)&local_78[24] = v6;
    *(uint8_t *)&local_78[28] = v7;
    *(ptr_u *)local_c8 = local_78;
    *(ptr_u *)&local_c8[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_c8[8] = (void *)sub_142db4510;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_1402e5b80(v10, ((struct s_140007b80_0 *)(local_c8)));
    v11 = a1->f0x10_32;
    if ((v11 >> 10) & 1) {
        v12 = v11 & 0xfffffbff;
        a1->f0x10_32 = v12;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v13 = v12;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 10);
            v13 = a1->f0x10_32;
        }
    } else {
        v13 = v11;
    }
    if ((int16_t)v13 <= -1) {
        v14 = v13 & 0xffff7fff;
        a1->f0x10_32 = v14;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v13 = v14;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 15);
            v13 = a1->f0x10_32;
        }
    }
    if ((v13 >> 29) & 1) {
        a1->f0x10_32 = v13 & 0xdfffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 29);
        }
    }
    v15 = a1->f0x14_32;
    if ((int8_t)v15 > -1) {
        v16 = v15;
    } else {
        v17 = v15 & 0xffffff7f;
        a1->f0x14_32 = v17;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v16 = v17;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 39);
            v16 = a1->f0x14_32;
        }
    }
    if ((v16 >> 14) & 1) {
        a1->f0x14_32 = v16 & 0xffffbfff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 46);
        }
    }
    v18 = (struct s_14078daa0_39 *)sub_144da10f0(a2->f0x9c_32);
    if (((uint8_t)(((uint32_t)a4 & 8) >> 3) | (v18 == NULL)) == 0) {
        v19 = (struct s_14078daa0_40 *)sub_14044cb70(((struct s_14044cb70_0 *)(v18)));
        if (v19 != NULL) {
            v20 = (struct s_14078daa0_41 *)v18->f0x650_64;
            v21 = (struct s_14078daa0_42 *)v20->f0x48_64;
            if (v21 == NULL || ((v21->f0xd0_32 ^ v19->f0xd0_32) & 0x7ff) != 0) {
                VCALL(v20, 8)(v20, v19, 5);
                VCALL(&v18->f0x640_64, 5)(((char *)((void *)v18)) + 1600);
            } else {
                VCALL(v19, 0)(v19, 1);
            }
        }
        v22 = a2->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v22) != 0) {
            v23 = sub_145049640(v22) + 22;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
        }
    }
    if (__builtin_expect(!!(((uint8_t)a4 & 0x10) != 0), 1)) {
        v24 = a2->f0x9c_32;
        local_d0 = a3;
        v25 = (struct s_14078daa0_44 *)sub_144f12500(v24);
        if ((((int16_t)a4 > -1) | (v25 == NULL)) != 0) {
            v26 = v24;
        } else {
            v27 = (void *)v25->f0x30_64;
            if (*(uint64_u *)(((char *)(sub_144f124c0(v27, 0))) + 552) != 0) {
                v26 = v24;
                a3 = 0;
            } else {
                sub_140b9f420(((struct s_140b9dd00_0 *)(sub_144f124c0(v27, 0))), 0, 0.0, 0, 0, 0);
                v26 = a2->f0x9c_32;
                a3 = 0;
            }
        }
        v28 = ((uint64_t)(sub_14531ddb0(v26)));
        if (__builtin_expect(!!(v28 != 0), 0)) {
            sub_145edc500(((struct s_1400554e0_0 *)(local_c8)), 0);
            sub_1451d3090(((struct class_146401200 *)(v28)), ((struct s_140315ed0_1 *)(local_c8)));
            sub_145edc500(((struct s_1400554e0_0 *)(local_78)), 1);
            sub_1451d3090(((struct class_146401200 *)(v28)), ((struct s_140315ed0_1 *)(local_78)));
            v26 = a2->f0x9c_32;
            a3 = v28;
        }
        v29 = (struct s_14078daa0_46 *)sub_144fa1860(v26);
        if (v29 != NULL) {
            v29->f0xe68_8 = v29->f0xe68_8 | 1;
        }
        a1->f0x3a_8 = a1->f0x3a_8 | 2;
        v30 = a2->f0x9c_32;
        v31 = (struct s_14078daa0_47 *)sub_144d9f7c0(v30);
        if (v31 == NULL) {
            v32 = v30;
        } else {
            v33 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
            if ((a4 >> 36) & 1) {
                *(uint64_u *)local_c8 = 0x3f800000;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)&local_c8[24] = 0;
                *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_c8[32] = 0;
                *(uint64_u *)&local_c8[40] = 0x3f800000;
                *(uint128_t *)&local_c8[48] = 0;
                v36 = (uint16_t)sub_142db4300(a4);
                if ((uint32_t)sub_142db4680(a1, v36, local_c8) == 1) {
                    v37 = *(uint128_t *)&local_c8[48];
                    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v35 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37);
                }
                v39 = a2->f0x9c_32;
                a3 = (uint64_t)local_c8;
            } else {
                v39 = v30;
            }
            v40 = (struct s_14078daa0_48 *)sub_144dd1230(v39);
            if (__builtin_expect(!!(v40 != NULL), 1)) {
                if ((v40->f0x10_8 & 1) != 0) {
                    v41 = 1;
                    goto L_b48;
                }
            }
            v42 = (struct s_14158c8d0_0 *)local_d0;
            local_88 = v35;
            v41 = (uint8_t)sub_14158c8d0(v42, a2, &local_88, 2.5f, ((uint64_t)(local_78)), 1, 0);
            v39 = a2->f0x9c_32;
        L_b48:
            if (__builtin_expect(!!((uint8_t)sub_144f8be40(v39, 0, 0) == 0), 0)) {
                if (v31->f0x1f40_32 != 18) {
                    v43 = v31->f0x1f6c_8 ^ 1;
                } else {
                    v43 = 0;
                }
                if (((uint8_t)(((uint32_t)a4 >> 28) & 1) | v41) != 0 || v43 != 0) {
                    v44 = 0;
                } else if ((uint8_t)sub_141b7bb80(a2, ((struct s_1400016d0_33 *)(local_d0))) == 0) {
                    v43 = 0;
                    v44 = 0;
                } else {
                    if (v31->f0x1bd0_32 != 5) {
                        v45 = (struct s_1440eac60_0 *)sub_1405295a0(a2->f0x9c_32);
                        if (v45 != NULL) {
                            *(uint64_u *)&local_c8[8] = 0;
                            *(uint8_t *)&local_c8[16] = 1;
                            *(uint8_t *)local_c8 = 0;
                            sub_1440eac60(v45, ((struct s_1440eac60_1 *)(local_c8)));
                        }
                    }
                    v43 = 0;
                    v44 = 1;
                }
            } else {
                v43 = 1;
                v44 = 0;
            }
            if (a1->f0x970_32 == 1) {
                if (__builtin_expect(!!((v43 | v44) == 0), 1)) {
                    *(uint64_u *)&local_c8[8] = 2;
                    *(uint64_u *)local_c8 = 0x3f000000bf800000;
                    sub_140e232d0(v31, 0x9072a713, 0, 0.0, 0, 0, ((uint64_t)(local_c8)));
                }
                sub_141b7a040(((struct s_14147b610_33 *)(v31)), 0.0f);
                v31->f0x177_8 = v31->f0x177_8 | 2;
                v46 = sub_144e6ea40(a2->f0x9c_32);
                if (v46 != 0) {
                    v47 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v46)));
                    *(uint8_t *)local_c8 = 1;
                    sub_140264ac0(v47, 0x32faad14b, local_c8, 1);
                }
            }
            v32 = a2->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v32) != 0) {
            v48 = (struct s_14078daa0_49 *)sub_144da6540(v32);
            if (v48 != NULL) {
                v49 = (struct s_14078daa0_50 *)v48->f0x10a0_64;
                if (v49 != NULL) {
                    v49->f0x3d78_32 = 16;
                    *(uint128_t *)(((char *)((void *)v49)) + 0x3d80) = 0;
                }
            }
        }
    }
    if (!((a4 >> 35) & 1)) {
        v50 = a1->f0x4e4_32;
        if (v50 != 0x8451f94f) {
            if ((uint8_t)sub_14498e310(v50) == 0) goto L_b65;
        }
        v51 = (struct s_14078daa0_51 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v51 != NULL) {
            v52 = (struct s_14049c360_0 *)v51->f0x6e68_64;
            if (v52 != NULL) {
                sub_14049c360(v52, 0x1a10b2a1);
            }
        }
    }
L_b65:
    sub_142db46c0(((struct s_1405f31e0_0 *)(a1)));
    v53 = (struct s_141bc97b0_0 *)sub_144fa1860(a2->f0x9c_32);
    if (v53 != NULL) {
        sub_141bc97b0(v53, a4);
    }
    sub_14078d420(a1, 3);
    return ((int8_t (*)(FD_ANYARGS))sub_14078d430)(a1->f0x918_64, 3);
}
