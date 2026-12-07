#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140134d70.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402e72c0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef3f0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_140392dd0.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/camera/camera_14074f6d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/stats/stats_1408cebb0.h"
#include "americas/src/sub_story/game/audio/audio_14092d950.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/camera/camera_140c38320.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/renderer/renderer_141232b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141281f70.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/physics/physics_1416c8250.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/network/network_1417fed20.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc56b0.h"
#include "americas/src/sub_story/game/peds/peds_141f8eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_142033570.h"
#include "americas/src/sub_story/game/renderer/renderer_142034440.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/camera/camera_142c88470.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/camera/camera_144fb2f30.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/task/ai_145250430.h"
#include "americas/src/sub_story/game/renderer/renderer_145576d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bee10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145aabdf0.h"
#include "americas/src/sub_story/game/peds/peds_145d5de30.h"

void sub_1435c4b20(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint64_u *)&g_1487ba3d0;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    *(uint64_u *)&g_1487ba3d0 = 0;
    v2 = *(uint8_t *)&g_1487ba3e4;
    if (v2 == 1) {
        sub_1435c4b70(); return;
    }
    return;
}

void sub_1435c4b70(void)
{
    sub_1435c4ba0(*(uint32_u *)&g_1487ba3e0);
    *(uint32_u *)&g_1487ba3e0 = 0x1ffff;
    *(uint64_u *)&g_1487ba3d8 = 0;
    *(uint8_t *)&g_1487ba3e4 = 0;
    return;
}

void sub_1435c4ba0(uint32_t a1)
{
    struct s_1435c4ba0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                sub_141363ea0(v4 + v2 * v1->f0x8_32, 0); return;
            }
        }
    }
    return;
}

void sub_1435c4bf0(struct s_1435c4bf0_0 *a1, struct s_1435c4bf0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(4, v2 << 5);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)(uint32_t)v2 << 5);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_1435c4cb0(void)
{
    uint32_t v1, v27, v43;
    uint16_t v2, v5, v11, v12, v32, v40, v46, v48;
    struct s_1435c4cb0_35 *v3;
    uint64_t v4, v6, v9, v10, v13, v16, v18, v25, v33, v38, v39, v41, v42, v44, v45, v47, v49, v50;
    struct s_1435c4cb0_37 *v7;
    struct s_1435c4cb0_38 *v8;
    struct s_1435c4cb0_39 *v14, *v15;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v28, *v34;
    struct s_1435c4cb0_40 *v29;
    struct s_1435c4cb0_41 *v30;
    struct s_1435c4cb0_42 *v31;
    struct s_1435c4cb0_43 *v35;
    uint8_t v36, v37;
    uint8_t local_30[8];

    if (__builtin_expect(!!((uint8_t)sub_140392dd0() != 0), 0)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_1487ba540;
    if (v1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1487ba544 == 0) {
        return;
    }
    v2 = *(uint16_u *)&g_1487ba608;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2 != 0) {
        v4 = (uint32_t)v2 >> 2;
        sub_144d9dcc0(v3, v2, *(uint64_u *)&g_1487ba558, (uint64_t)v1 << 5, 32, 0);
        sub_144d9dcb0(v3, v2, 0);
        *(uint16_u *)((void *)v3 + (v4 << 1) + 0x6200) = 0;
    }
    v5 = *(uint16_u *)&g_1487ba60a;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144d9dcb0(v3, v5, sub_144e51990(v3, v5, &g_1487ba560, 84, 84, 0));
        *(uint16_u *)((void *)v3 + (v6 << 1) + 0x6200) = 0;
    }
    v7 = *(ptr_u *)&g_149164f48;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a02cf00 + 1904);
    if (v8 == NULL) {
        v9 = *(uint64_u *)&g_148d7aa88;
    } else {
        v9 = v8->f0x148_64;
        if (v9 == 0) {
            v9 = *(uint64_u *)&g_148d7aa88;
        }
    }
    v10 = sub_144da2350(sub_144da8e10(v9));
    v11 = *(uint16_u *)&g_1487ba60e;
    if (v11 != 0) {
        sub_140a71dd0(v3, v11, *(uint64_u *)&g_1487ba5b8, 16, 16, 0);
    }
    v12 = *(uint16_u *)&g_1487ba610;
    if (v12 != 0) {
        sub_140a71dd0(v3, v12, *(uint64_u *)&g_1487ba5c0, (uint64_t)*(uint32_u *)&g_1487ba544 << 2, 4, 0);
    }
    v13 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146b51e30 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v13;
    v14 = *(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 5) << 3));
    v15 = (struct s_1435c4cb0_39 *)v3->f0x10_64;
    if (v15 != v14) {
        if (v14 == NULL || v15 == NULL) {
            v16 = 0x700002f0ff;
        } else {
            v17 = (void *)v15->f0xe8_64;
            if (v17 == NULL) {
                v18 = 4113;
            } else {
                v19 = (void *)v14->f0xe8_64;
                if (v19 == NULL) {
                    v18 = 4113;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                    v18 = 4113;
                } else if (v14->f0x108_8 != v15->f0x108_8) {
                    v18 = 4113;
                } else {
                    v18 = 0;
                }
            }
            v20 = (void *)v15->f0xf0_64;
            if (v20 == NULL) {
                v18 = v18 | 0x2022;
            } else {
                v21 = (void *)v14->f0xf0_64;
                if (v21 == NULL) {
                    v18 = v18 | 0x2022;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v18 = v18 | 0x2022;
                } else if (v14->f0x109_8 != v15->f0x109_8) {
                    v18 = v18 | 0x2022;
                }
            }
            v22 = (void *)v15->f0xf8_64;
            if (v22 == NULL) {
                v18 = v18 | 0x4044;
            } else {
                v23 = (void *)v14->f0xf8_64;
                if (v23 == NULL) {
                    v18 = v18 | 0x4044;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                    v18 = v18 | 0x4044;
                } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                    v18 = v18 | 0x4044;
                }
            }
            v24 = (void *)v15->f0x100_64;
            if (v24 == NULL) {
                v25 = v18 | 0x8088;
                v16 = v25 | 0x20000;
            } else {
                v26 = (void *)v14->f0x100_64;
                if (v26 == NULL) {
                    v18 = v18 | 0x8088;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v18 = v18 | 0x8088;
                } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                    v18 = v18 | 0x8088;
                }
                v16 = v18 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v14;
        v3->f0x20_64 = v3->f0x20_64 | v16;
    }
    v27 = *(uint32_u *)&g_1487ba540;
    *(uint32_u *)local_30 = v27;
    *(uint32_u *)&local_30[4] = v10;
    sub_144e89080(v3, local_30, 2, 0);
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v27 * 0.015625f)), 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v28 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
                sub_140037a50(v28, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    if (*(uint64_u *)&g_1487ba5b8 != 0) {
        v3->f0x121a4_8 = 1;
        sub_140036540(v3, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 6);
    }
    if (*(uint32_u *)&g_1487ba544 != 0 && *(uint64_u *)&g_1487ba5c0 != 0) {
        v3->f0x121a4_8 = 1;
        sub_140036540(v3, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 1);
    }
    v29 = (struct s_1435c4cb0_40 *)sub_145250430();
    if (v29 != NULL) {
        v30 = (struct s_1435c4cb0_41 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_30[4] = v29->f0x16_16;
            *(uint32_u *)local_30 = v29->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v30, local_30, 257);
        }
    }
    v31 = (struct s_1435c4cb0_42 *)sub_1450b8210(0);
    if (v31 != NULL) {
        if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            sub_144dbce00(v3, 0, v31, local_30, 257);
        }
    }
    v32 = *(uint16_u *)&g_1487ba60c;
    if (v32 != 0) {
        v33 = (uint32_t)v32 >> 2;
        sub_144d9dcc0(v3, v32, *(uint64_u *)&g_1487ba5c0, (uint64_t)*(uint32_u *)&g_1487ba544 << 2, 4, 0);
        sub_144d9dcb0(v3, v32, 0);
        *(uint16_u *)((void *)v3 + (v33 << 1) + 0x6200) = 0;
    }
    sub_14517acd0(v7->f0xc68_64, v7->f0xc70_64, v3, *(uint64_u *)&g_1487ba600, *(uint8_t *)&g_146b51e2f, 0);
    if (v3->f0x1237d_8 != 5) {
        v3->f0x1237d_8 = 5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 5) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14248d1b0(v3, *(uint64_u *)&g_1487ba5b8, v3, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v34 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
                sub_140037a50(v34, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v35 = (struct s_1435c4cb0_43 *)v3->f0x12748_64;
    if (v35 != NULL) {
        v36 = v35->f0xa_8;
        if ((v36 & 0xf) != 0) {
            if ((v36 & 1) != 0) {
                v37 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v37) {
                    v3->f0x1236c_8 = v37;
                    v38 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v37), 0)) {
                        v39 = v38 & 0xfffffffffff7ffff;
                    } else {
                        v39 = v38 | 0x80000;
                    }
                    v3->f0x12520_64 = v39;
                }
            }
            if ((v36 & 2) != 0) {
                v40 = v3->f0x12752_16;
                if (__builtin_expect(!!(v3->f0x1236e_16 != v40), 0)) {
                    v3->f0x1236e_16 = v40;
                    v41 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v40), 1)) {
                        v42 = v41 & 0xffffffffffefffff;
                    } else {
                        v42 = v41 | 0x100000;
                    }
                    v3->f0x12520_64 = v42;
                }
            }
            if (__builtin_expect(!!((v36 & 8) != 0), 0)) {
                v43 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v43) {
                    v3->f0x12368_32 = v43;
                    v44 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v43), 0)) {
                        v45 = v44 & 0xfffffffffdffffff;
                    } else {
                        v45 = v44 | 0x2000000;
                    }
                    v3->f0x12520_64 = v45;
                }
            }
            if ((v36 & 4) != 0) {
                v46 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v46) {
                    v3->f0x12378_16 = v46;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v47 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v47 & 0xfffffff37f46ffff : v47 | 0x480b90000;
    }
    v48 = *(uint16_u *)&g_1487ba60a;
    if (v48 != 0) {
        v49 = (uint32_t)v48 >> 2;
        v50 = (uint64_t)v3 + (v49 << 3) + 64;
        if (*(uint64_u *)v50 != 0) {
            *(uint64_u *)v50 = 0;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
            sub_144d9dcb0(v3, v48, 0);
            *(uint16_u *)((void *)v3 + (v49 << 1) + 0x6200) = 0;
        }
    }
    return;
}

int8_t sub_1435c54e0(uint64_t a1, uint32_t a2, void *a3, struct s_1435c54e0_3 *a4, uint64_t a5)
{
    void *v1, *v13, *v42, *v47, *v53;
    uint32_t v2, v3, v10, v16, v21, v22, v23, v24, v25, v27, v28, v31, v33, v34, v35, v36, v37, v45, v49,
        v51;
    struct s_1435c54e0_32 *v4;
    uint16_t v5, v9;
    uint8_t v6, v8, v15, v39;
    bool v7, v11, v12;
    uint64_t v14, v17, v18, v19, v29, v32, v38, v40, v41, v46, v48, v52, v54;
    float v20, v43;
    uint128_t v26, v30;
    uint32_t v44;
    struct s_1435c5bc0_0 *v50;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_94[20];
    uint8_t local_80[40];

    v1 = a3 + ((uint64_t)a2 << 5);
    v2 = *(uint32_u *)v1;
    v3 = *(uint32_u *)(v1 + 4);
    if ((((v3 & 0xffff) ^ (uint32_t)a1) | ((v2 & 0xffff) ^ (uint32_t)a1)) != 0) {
        return 0;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint32_t)a1 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v5 != 0;
    v7 = v4->f0x48_16 != 0;
    if (v3 >> 16 >= v5 || (v6 | v7) == 0) {
        v8 = 0;
    } else {
        v8 = v4->f0x0_64 != 0;
    }
    v9 = v4->f0x8_16;
    v10 = v2 >> 16;
    local_9c = v9;
    v12 = v4->f0x48_16 != 0;
    v11 = v9 != 0;
    if (v10 >= v9) {
        return 0;
    }
    if ((v11 | v12) == 0) {
        return 0;
    }
    v13 = (void *)v4->f0x0_64;
    if (__builtin_expect(!!(((v8 ^ 1) | (v13 == NULL)) != 0), 0)) {
        return 0;
    }
    v14 = (uint64_t)v10 * 52 + (uint64_t)v13;
    v15 = *(uint8_t *)(v14 + 44);
    if (__builtin_expect(!!(v15 == 0), 0)) {
        return 0;
    }
    v16 = a4->f0x0_32;
    *(ptr_u *)&local_80[24] = v13;
    v17 = *(int16_u *)(v14 + 38);
    v18 = a4->f0x8_64;
    local_b0 = 0xffffffff;
    local_b4 = 0xffffffff;
    local_a8 = (uint64_t)a4;
    local_ac = a1;
    *(ptr_u *)&local_94[4] = a3;
    *(uint64_u *)&local_80[32] = v17;
    *(uint64_u *)&local_94[12] = v18;
    local_98 = v16 - 1;
    v19 = 0;
    v20 = 0.0f;
    do {
        v21 = v19 + *(uint64_u *)&local_80[32];
        v22 = *(uint32_u *)(a3 + ((uint64_t)v21 << 5) + 4);
        if (v16 != 0) {
            v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & local_98;
                v29 = (uint64_t)v28 * 144;
                v30 = *(uint128_t *)(*(uint64_u *)&local_94[12] + v29);
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = v29 + *(uint64_u *)&local_94[12];
                    v33 = (uint16_t)v31;
                    do {
                        v34 = ctz32(v33);
                        if (__builtin_expect(!!(*(uint32_u *)(v32 + ((uint64_t)v34 << 3) + 16) == v21), 0)) {
                            if ((v34 | (v28 << 4)) != -1) goto continue_b32;
                            goto break_b19;
                        }
                        v35 = (v33 - 1) & v33;
                        v33 = v35;
                    } while (v33 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
        }
    break_b19:
        v36 = v22 & 0xffff;
        if (v36 == 0xffff || v22 == v3 || v36 != (uint32_t)a1) goto continue_b32;
        v37 = v22 >> 16;
        if (v37 >= local_9c) goto continue_b32;
        v38 = *(uint64_u *)&local_80[24] + (uint64_t)v37 * 52;
        v39 = *(uint8_t *)(v38 + 44);
        if (v39 == 0) goto continue_b32;
        v40 = *(int16_u *)(v38 + 38);
        v41 = v39;
        for (;;) {
            *(uint32_u *)local_80 = 0;
            v42 = a3 + ((uint64_t)(uint32_t)v40 << 5);
            if (*(uint32_u *)(v42 + 4) == v2) break;
            if (v41 == 1) goto continue_b32;
            v40 = v40 + 1;
            v41 = v41 - 1;
        }
        if ((uint8_t)sub_1435c5880(v42, v1, local_80) != 0) {
            v43 = *(float_u *)local_80;
            if (v43 > v20) {
                local_b4 = v21;
                local_b0 = v40;
                v20 = v43;
            }
        }
        a3 = *(ptr_u *)&local_94[4];
        a1 = local_ac;
        a4 = (struct s_1435c54e0_3 *)local_a8;
    continue_b32:
        v19 = v19 + 1;
    } while (v19 != v15);
    v44 = local_b0;
    if (v44 < 0) {
        return 0;
    }
    *(uint32_u *)a5 = v44;
    *(uint32_u *)local_94 = v44;
    sub_1435c5bc0(a4, local_80, local_94);
    v45 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v47 = *(ptr_u *)local_80;
        v46 = v45 >> 4;
        v48 = v45 & 0xf;
    } else {
        v47 = *(ptr_u *)local_80;
        v48 = v45 & 0xf;
        v46 = v45 >> 4;
        *(uint32_u *)(v47 + v46 * 144 + (v48 << 3) + 16) = v44;
    }
    v49 = local_b4;
    *(uint8_t *)(v47 + v46 * 144 + (v48 << 3) + 20) = 1;
    v50 = (struct s_1435c5bc0_0 *)local_a8;
    *(uint32_u *)local_94 = v49;
    sub_1435c5bc0(v50, local_80, local_94);
    v51 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v53 = *(ptr_u *)local_80;
        v52 = v51 >> 4;
        v54 = v51 & 0xf;
    } else {
        v53 = *(ptr_u *)local_80;
        v54 = v51 & 0xf;
        v52 = v51 >> 4;
        *(uint32_u *)(v53 + v52 * 144 + (v54 << 3) + 16) = v49;
    }
    *(uint8_t *)(v53 + v52 * 144 + (v54 << 3) + 20) = 1;
    return 1;
}

int32_t sub_1435c5880(struct s_1435c5880_0 *a1, struct s_1435c5880_1 *a2, void *a3)
{
    uint128_t xmm7;
    int32_t v1, v3, v4, v9, v16, v21, v22;
    void *v2;
    uint64_t v5, v12, v17;
    struct s_1435c5880_33 *v6;
    struct s_1435c5880_32 *v7;
    uint16_t v8, v15, v20;
    int8_t v10, v37, v38, v39, v40, v41;
    bool v11;
    struct s_1435c5880_35 *v13;
    struct s_1435c5880_34 *v14;
    struct s_1435c5880_37 *v18;
    struct s_1435c5880_36 *v19;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v42, v43, v44, v45, v46,
        v47, v48;
    float v36;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = a1->f0x4_32;
    v4 = a2->f0x4_32;
    v5 = (uint64_t)v1 & 0xffff;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else if ((uint32_t)v5 > 4799) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(v2 + (v5 << 3) + 3120);
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x8_16;
            v9 = v1 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 >= v8 || (v10 | v11) == 0) {
                v6 = NULL;
            } else {
                v6 = (struct s_1435c5880_33 *)((uint64_t)v9 * 52 + v7->f0x0_64);
            }
        }
    }
    v12 = (uint64_t)v3 & 0xffff;
    if (v12 == 0xffff) {
        v13 = NULL;
    } else if ((uint32_t)v12 > 4799) {
        v13 = NULL;
    } else {
        v14 = *(ptr_u *)(v2 + (v12 << 3) + 3120);
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x8_16;
            if (((v14->f0x48_16 != 0) | (v15 != 0)) != 1) {
                v13 = NULL;
            } else {
                v16 = v3 >> 16;
                if (v16 >= v15) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_1435c5880_35 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                }
            }
        }
    }
    v17 = (uint64_t)v4 & 0xffff;
    if (v17 == 0xffff) {
        v18 = NULL;
    } else if ((uint32_t)v17 > 4799) {
        v18 = NULL;
    } else {
        v19 = *(ptr_u *)(v2 + (v17 << 3) + 3120);
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v20 = v19->f0x8_16;
            if (((v19->f0x48_16 != 0) | (v20 != 0)) != 1) {
                v18 = NULL;
            } else {
                v21 = v4 >> 16;
                if (v21 >= v20) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_1435c5880_37 *)((uint64_t)v21 * 52 + v19->f0x0_64);
                }
            }
        }
    }
    if (v6->f0x2b_8 > 4) {
        return 0;
    }
    if ((v6->f0xc_32 & 8) != 0 || v13->f0x2b_8 > 4 || (v13->f0xc_32 & 8) != 0 || v18->f0x2b_8 > 4 || (v18->f0xc_32 & 8) != 0) {
        v22 = 0;
    } else {
        v23 = *(uint128_u *)v6;
        v24 = v_fsub32x4(*(uint128_u *)v13, v23);
        v25 = v_fsub32x4(*(uint128_u *)v18, v23);
        v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v25), v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v24)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        if (!(v36 > 0.9848077f)) {
            v22 = 0;
        } else {
            v38 = a1->f0x1a_8;
            v37 = a1->f0x1b_8;
            v39 = a2->f0x1b_8;
            v40 = a2->f0x1a_8;
            v41 = v13->f0x2d_8;
            v42 = insert128((uint128_t)v40, v41, 16, 8);
            v43 = v_sub16x8(insert128((uint128_t)v37, v6->f0x2d_8, 16, 8), insert128(v42, (uint16_t)v39, 0, 16));
            v44 = v_fmax_x86_32x4(v_shuffle32x4(insert128(xmm7, as_u32(f32_max_x86((float)(int32_t)(uint32_t)v38, (float)(int32_t)(uint32_t)v40)), 0, 32), insert128(xmm7, as_u32((float)(int32_t)(uint32_t)v41), 0, 32), 0, 4, 2, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_smax16x8(v43, v_neg16x8(v43)))), v_shuffle32x4(v44, insert128(xmm7, as_u32(f32_max_x86(f32_max_x86((float)(int32_t)(uint32_t)v37, (float)(int32_t)(uint32_t)v39), 1.0f)), 0, 32), 4, 1, 2, 3)));
            v46 = v_sub16x8(insert128((uint128_t)v38, v18->f0x2d_8, 16, 8), v42);
            v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_smax16x8(v46, v_neg16x8(v46)))), v44));
            v48 = v_fmul32x4(v_fcmp_uge32x4(v47, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47), v_fcmp_uge32x4(v45, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45));
            *(float_u *)a3 = (as_f32((uint32_t)v48) + as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)) + f32_min_x86(1.0f, v36)) * 0.33333334f;
            v22 = 1;
        }
    }
    return v22;
}

void sub_1435c5bc0(struct s_1435c5bc0_0 *a1, struct s_1435c5bc0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v7, *v10, *v24;
    uint8_t v8;
    uint128_t v11;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a3;
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v7 = (void *)a1->f0x8_64;
    v9 = (v6 >> 7) & v3;
    for (;;) {
        v10 = v7 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v2) goto continue_1435c5c52;
                v15 = v1 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b16;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b16:
                a2->f0x8_32 = v15;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v7;
                return;
            continue_1435c5c52:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_1435c5c66;
        if (a1->f0x4_32 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v22 = ctz32(v21);
        *(uint8_t *)(v10 + v22) = v8;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v23 = (v9 << 4) | v22;
        v24 = (void *)a1->f0x8_64;
        v25 = a1->f0x0_32 << 4;
        if (v23 == v25) {
            v26 = v23;
        } else {
            v26 = v23;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v25 == v27) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        a2->f0x0_64 = (uint64_t)v24;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_1435c5c66:
        v9 = (v9 + 1) & v3;
    }
    return;
}

void sub_1435c5d60(struct s_1435c5d60_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v22, *v24;
    uint32_t v2, v17, v18, v19, v20, v21, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v23, v27;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (void *)a1->f0x8_64;
            v23 = (v21 >> 7) & v18;
            for (;;) {
                v24 = v22 + v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v18;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(v24 + (v27 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 144;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

int8_t sub_1435c5f00(uint64_t a1, uint32_t a2, void *a3, struct s_1435c5f00_3 *a4, uint64_t a5)
{
    void *v1, *v4, *v10, *v11, *v17, *v24, *v32, *v45, *v50;
    uint32_t v2, v3, v7, v14, v16, v23, v25, v26, v27, v28, v30, v31, v34, v35, v36, v37, v43, v48;
    struct s_1435c5f00_32 *v5;
    uint16_t v6, v39;
    bool v8, v9;
    uint8_t v12;
    uint64_t v13, v15, v18, v19, v20, v21, v44, v46, v49, v51;
    float v22, v41;
    uint128_t v29, v33;
    struct s_1435c5f00_33 *v38;
    struct s_1435c5880_0 *v40;
    int32_t v42;
    struct s_1435c5bc0_0 *v47;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[72];

    v1 = a3 + ((uint64_t)a2 << 5);
    v2 = *(uint32_u *)(v1 + 4);
    v3 = v2 & 0xffff;
    if (__builtin_expect(!!(((v3 == 0xffff) | (v3 != (uint32_t)a1)) != 0), 0)) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = *(ptr_u *)(v4 + ((uint64_t)(uint32_t)a1 << 3) + 3120);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x8_16;
    v7 = v2 >> 16;
    v8 = v6 != 0;
    v9 = v5->f0x48_16 != 0;
    if (v7 >= v6 || (v8 | v9) == 0) {
        return 0;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10 + (uint64_t)v7 * 52;
    v12 = *(uint8_t *)(v11 + 44);
    if (v12 == 0) {
        return 0;
    }
    v13 = *(int16_u *)(v11 + 38);
    v14 = *(uint32_u *)v1;
    *(ptr_u *)&local_a0[56] = v4;
    local_ac = v6;
    *(ptr_u *)&local_a0[24] = v1;
    *(uint64_u *)&local_a0[64] = v13;
    v15 = v12;
    while (*(uint32_u *)(a3 + ((uint64_t)(uint32_t)v13 << 5) + 4) != v14) {
        if (__builtin_expect(!!(v15 == 1), 1)) {
            v13 = 0xffffffff;
            break;
        }
        v13 = v13 + 1;
        v15 = v15 - 1;
    }
    v16 = a4->f0x0_32;
    v17 = (void *)a4->f0x8_64;
    v18 = (uint16_t)v14;
    local_cc = 0xffffffff;
    local_b8 = (uint64_t)a4;
    local_c0 = v12;
    *(ptr_u *)&local_a0[32] = a3;
    local_d0 = a1;
    v19 = v14 >> 16;
    local_c8 = v18;
    *(uint64_u *)&local_a0[48] = v19;
    local_a8 = v16 - 1;
    *(uint64_u *)&local_a0[40] = v19 * 52;
    v20 = 0;
    v21 = v12;
    v22 = 0.0f;
    do {
        v23 = v20 + *(uint64_u *)&local_a0[64];
        v24 = a3 + ((uint64_t)v23 << 5);
        v25 = *(uint32_u *)(v24 + 4);
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v26 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (v27 >> 16) ^ v27;
            v29 = (uint8_t)v28 & 0x7f;
            v30 = v28 >> 7;
            for (;;) {
                v31 = v30 & local_a8;
                v32 = v17 + (uint64_t)v31 * 144;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v36 = ctz32(v35);
                        if (__builtin_expect(!!(*(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) == v23), 0)) {
                            v21 = local_c0;
                            v18 = local_c8;
                            if ((v36 | (v31 << 4)) != -1) goto continue_b23;
                            goto break_b20;
                        }
                        v37 = (v35 - 1) & v35;
                        v35 = v37;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v18 = local_c8;
                    v21 = local_c0;
                    break;
                }
                v30 = v31 + 1;
            }
        }
    break_b20:
        if (v25 == v14 || (uint16_t)v25 != (uint32_t)a1 || (uint32_t)v18 >= 4800) goto continue_b23;
        v38 = *(ptr_u *)(*(uint64_u *)&local_a0[56] + (v18 << 3) + 3120);
        if (v38 == NULL) goto continue_b23;
        v39 = v38->f0x8_16;
        if (__builtin_expect(!!(((v38->f0x48_16 != 0) | (v39 != 0)) != 1), 1)) {
            v21 = local_c0;
            v18 = local_c8;
        } else {
            v21 = local_c0;
            v18 = local_c8;
            if (*(uint32_u *)&local_a0[48] >= v39 || v25 >> 16 >= local_ac || v38->f0x0_64 + *(uint64_u *)&local_a0[40] == 0) goto continue_b23;
            v40 = *(ptr_u *)&local_a0[24];
            *(uint32_u *)local_a0 = 0;
            if (!((uint8_t)sub_1435c5880(v40, v24, local_a0) == 0)) {
                v41 = *(float_u *)local_a0;
                a4 = (struct s_1435c5f00_3 *)local_b8;
                a1 = local_d0;
                if (v41 > v22) {
                    local_cc = v23;
                    v22 = v41;
                }
            } else {
                a1 = local_d0;
                a4 = (struct s_1435c5f00_3 *)local_b8;
            }
            a3 = *(ptr_u *)&local_a0[32];
        }
    continue_b23:
        v20 = v20 + 1;
    } while (v20 < v21);
    v42 = local_cc;
    if (v42 < 0) {
        return 0;
    }
    *(uint32_u *)a5 = v42;
    local_a4 = v42;
    sub_1435c5bc0(a4, local_a0, &local_a4);
    v43 = *(uint32_u *)&local_a0[12];
    if (*(uint8_t *)&local_a0[16] == 0) {
        v44 = v43 >> 4;
        v45 = *(ptr_u *)local_a0;
        v46 = v43 & 0xf;
    } else {
        v45 = *(ptr_u *)local_a0;
        v46 = v43 & 0xf;
        v44 = v43 >> 4;
        *(uint32_u *)(v45 + v44 * 144 + (v46 << 3) + 16) = v42;
    }
    *(uint8_t *)(v45 + v44 * 144 + (v46 << 3) + 20) = 1;
    v47 = (struct s_1435c5bc0_0 *)local_b8;
    local_a4 = v13;
    sub_1435c5bc0(v47, local_a0, &local_a4);
    v48 = *(uint32_u *)&local_a0[12];
    if (*(uint8_t *)&local_a0[16] == 0) {
        v49 = v48 >> 4;
        v50 = *(ptr_u *)local_a0;
        v51 = v48 & 0xf;
    } else {
        v50 = *(ptr_u *)local_a0;
        v51 = v48 & 0xf;
        v49 = v48 >> 4;
        *(uint32_u *)(v50 + v49 * 144 + (v51 << 3) + 16) = v13;
    }
    *(uint8_t *)(v50 + v49 * 144 + (v51 << 3) + 20) = 1;
    return 1;
}

void sub_1435c62f0(uint32_t a1, uint32_t a2, void *a3, struct s_1435c62f0_3 *a4)
{
    uint64_t r12;
    void *v1, *v4, *v19, *v20, *v23, *v26, *v29, *v51, *v54, *v60, *v63, *v72, *v73, *v95, *v96, *v113,
        *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130,
        *v131, *v132;
    uint64_t v2, v6, v13, v27, v50, v52, v56, v57, v59, v61, v64, v65, v75, v98, v115, v116;
    uint32_t v3, v5, v10, v16, v21, v22, v24, v25, v48, v49, v55, v58, v62, v66, v67, v71, v74, v87, v89,
        v94, v97, v110, v112, v114;
    struct s_1435c62f0_33 *v7;
    struct s_1435c62f0_32 *v8;
    uint16_t v9, v15;
    uint8_t v11, v44, v45, v46, v47, v53, v82, v85, v88, v105, v108, v111;
    bool v12, v17, v18;
    struct s_1435c62f0_34 *v14;
    uint128_t v28, v30, v31, v32, v33, v34, v37, v38, v39, v68, v76, v77, v78, v79, v81, v83, v84, v90,
        v99, v100, v101, v102, v104, v106, v107;
    float v35, v36, v40, v41, v42, v43, v69, v70, v80, v86, v91, v92, v93, v103, v109;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint32_t local_154;
    uint8_t local_150[17];
    uint8_t local_138[80];

    local_16c = a2;
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = *(uint64_u *)a3 + ((uint64_t)a2 << 5);
    v3 = *(uint32_u *)v2;
    v4 = (void *)(v2 + 4);
    v5 = *(uint32_u *)v4;
    v6 = (uint64_t)v3 & 0xffff;
    if (v6 == 0xffff) {
        v7 = NULL;
    } else if ((uint32_t)v6 > 4799) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(v1 + (v6 << 3) + 3120);
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x8_16;
            v10 = v3 >> 16;
            v11 = v9 != 0;
            v12 = v8->f0x48_16 != 0;
            if (v10 >= v9 || (v11 | v12) == 0) {
                v7 = NULL;
                r12 = v9;
            } else {
                v7 = (struct s_1435c62f0_33 *)((uint64_t)v10 * 52 + v8->f0x0_64);
                r12 = v9;
            }
        }
    }
    v13 = (uint64_t)v5 & 0xffff;
    if (__builtin_expect(!!(v13 == 0xffff), 0)) {
        return;
    }
    if ((uint32_t)v13 > 4799) {
        return;
    }
    v14 = *(ptr_u *)(v1 + (v13 << 3) + 3120);
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x8_16;
    v16 = v5 >> 16;
    v17 = v15 != 0;
    v18 = v14->f0x48_16 != 0;
    if (v16 >= v15) {
        return;
    }
    if ((v17 | v18) == 0) {
        return;
    }
    if ((uint32_t)v13 != a1 || v7 == NULL) {
        return;
    }
    v19 = (void *)v14->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    if (v7->f0x2b_8 > 4) {
        return;
    }
    if ((v7->f0xc_32 & 8) != 0) {
        return;
    }
    v20 = v19 + (uint64_t)v16 * 52;
    if (__builtin_expect(!!(*(uint8_t *)(v20 + 43) > 4 || (*(uint32_u *)(v20 + 12) & 8) != 0), 0)) {
        return;
    }
    *(uint128_t *)local_168 = 0;
    v21 = a4->f0x0_32 * 1392;
    if (v21 >= 100) {
        v22 = v21 / 100;
        sub_1435c5d60(local_168, v22);
    }
    *(ptr_u *)&local_138[72] = a4;
    sub_1435c6b70(local_168, a4);
    *(uint32_u *)&local_138[48] = 1;
    v23 = *(ptr_u *)&g_14a9e88c0;
    v24 = *(uint32_u *)v2;
    v25 = *(uint32_u *)v4;
    v26 = *(ptr_u *)*(uint64_u *)(v23 + ((uint64_t)(v25 & 0xffff) << 3) + 3120);
    v27 = *(uint64_u *)*(uint64_u *)(v23 + ((uint64_t)(v24 & 0xffff) << 3) + 3120) + (uint64_t)(v24 >> 16) * 52;
    v28 = *(uint128_u *)v27;
    *(uint128_t *)local_138 = v28;
    v29 = v26 + (uint64_t)(v25 >> 16) * 52;
    v30 = *(uint128_u *)v29;
    v31 = v_fsub32x4(v28, v30);
    *(uint128_t *)&local_138[16] = v30;
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32(rsqrtss((uint32_t)v34));
    v36 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v34), 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32)));
    *(float_u *)&local_138[40] = v36;
    v37 = *(uint32_u *)(v29 + 36);
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v27 + 36),   &v38);
    __unknown("unlifted vcvtph2ps",   v37,   &v39);
    v40 = as_f32((uint32_t)v39) + as_f32((uint32_t)v38);
    v41 = v40;
    *(float_u *)&local_138[32] = v40;
    v42 = v36 * (float)(int32_t)(*(uint8_t *)(v29 + 45) + (uint32_t)*(uint8_t *)(v27 + 45));
    v43 = v42;
    *(float_u *)&local_138[36] = v42;
    v44 = *(uint8_t *)(v2 + 27);
    v45 = v44;
    *(uint8_t *)&local_138[52] = v44;
    v46 = *(uint8_t *)(v2 + 26);
    v47 = v46;
    *(uint8_t *)&local_138[53] = v46;
    v48 = *(uint32_u *)(v2 + 8);
    *(uint32_u *)&local_138[44] = v48;
    sub_1435c5bc0(local_168, local_150, &local_16c);
    v49 = *(uint32_u *)&local_150[12];
    if (*(uint8_t *)&local_150[16] == 0) {
        v51 = *(ptr_u *)local_150;
        v50 = v49 >> 4;
        v52 = v49 & 0xf;
    } else {
        v51 = *(ptr_u *)local_150;
        v52 = v49 & 0xf;
        v50 = v49 >> 4;
        *(uint32_u *)(v51 + v50 * 144 + (v52 << 3) + 16) = local_16c;
    }
    *(uint8_t *)(v51 + v50 * 144 + (v52 << 3) + 20) = 1;
    v53 = *(uint8_t *)(v20 + 44);
    v54 = *(ptr_u *)a3;
    if (v53 != 0) {
        v55 = *(uint32_u *)v2;
        v56 = *(int16_u *)(v20 + 38);
        v57 = v53;
        for (;;) {
            local_154 = v56;
            if (*(uint32_u *)(v54 + ((uint64_t)(uint32_t)v56 << 5) + 4) == v55) break;
            if (v57 == 1) goto L_b33;
            v56 = v56 + 1;
            v57 = v57 - 1;
        }
        sub_1435c5bc0(local_168, local_150, &local_154);
        if (*(uint8_t *)&local_150[16] == 0) {
            v60 = *(ptr_u *)local_150;
            v58 = *(uint32_u *)&local_150[12];
            v59 = v58 >> 4;
            v61 = v58 & 0xf;
            *(uint8_t *)(v60 + v59 * 144 + (v61 << 3) + 20) = 1;
            v54 = *(ptr_u *)a3;
        } else {
            v62 = *(uint32_u *)&local_150[12];
            v63 = *(ptr_u *)local_150;
            v64 = v62 & 0xf;
            v65 = v62 >> 4;
            *(uint32_u *)(v63 + v65 * 144 + (v64 << 3) + 16) = v56;
            *(uint8_t *)(v63 + v65 * 144 + (v64 << 3) + 20) = 1;
            v54 = *(ptr_u *)a3;
        }
    }
L_b33:
    v66 = local_16c;
    v67 = *(uint32_u *)&local_138[48];
    if ((uint8_t)sub_1435c54e0(a1, v66, v54, local_168, local_150) == 0) {
        v68 = v28;
        v69 = as_f32(v48);
        v70 = v36;
    } else {
        v69 = as_f32(v48);
        v70 = v36;
        for (;;) {
            v71 = *(uint32_u *)local_150;
            v72 = *(ptr_u *)a3;
            v67 = v67 + 1;
            v73 = v72 + ((uint64_t)v71 << 5);
            v74 = *(uint32_u *)v73;
            v75 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v74 << 3) + 3120) + (uint64_t)(v74 >> 16) * 52;
            v68 = *(uint128_u *)v75;
            v76 = v_fsub32x4(v68, v28);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v69 = f32_max_x86(v69, *(float_u *)(v73 + 8));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = as_f32(rsqrtss((uint32_t)v79));
            v81 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v79)), 0, 32);
            v82 = *(uint8_t *)(v75 + 45);
            v83 = insert128(v79, as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * as_f32((uint32_t)v79), 0.5f), v80, v80) * as_f32((uint32_t)v79)), 0, 32);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v75 + 36),   &v84);
            v85 = *(uint8_t *)(v73 + 27);
            v86 = as_f32((uint32_t)(v81 & v83));
            v70 = v86 + v70;
            v87 = v45;
            v88 = *(uint8_t *)(v73 + 26);
            v43 = f32_fma(v86, (float)(int32_t)(uint32_t)v82, v43);
            v45 = v85 == 0 ? v87 : (v45 < v85 ? v87 : (uint32_t)v85);
            v89 = v47;
            v47 = v88 == 0 ? v89 : (v47 < v88 ? v89 : (uint32_t)v88);
            v41 = v41 + as_f32((uint32_t)v84);
            if ((uint8_t)sub_1435c54e0(a1, v71, v72, local_168, local_150) != 0) {
                v28 = v68;
            } else {
                break;
            }
        }
    }
    *(uint128_t *)local_138 = v68;
    if ((uint8_t)sub_1435c5f00(a1, v66, *(uint64_u *)a3, local_168, local_150) == 0) {
        v90 = v30;
        v91 = v41;
        v92 = v43;
        v93 = v69;
    } else {
        for (;;) {
            v94 = *(uint32_u *)local_150;
            v95 = *(ptr_u *)a3;
            v67 = v67 + 1;
            v96 = v95 + ((uint64_t)v94 << 5);
            v97 = *(uint32_u *)(v96 + 4);
            v93 = f32_max_x86(v69, *(float_u *)(v96 + 8));
            v69 = v93;
            v98 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v97 << 3) + 3120) + (uint64_t)(v97 >> 16) * 52;
            v90 = *(uint128_u *)v98;
            v99 = v_fsub32x4(v90, v30);
            v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = as_f32(rsqrtss((uint32_t)v102));
            v104 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v102)), 0, 32);
            v105 = *(uint8_t *)(v98 + 45);
            v106 = insert128(v102, as_u32(f32_fma(f32_fma(-0.5f, v103 * v103 * as_f32((uint32_t)v102), 0.5f), v103, v103) * as_f32((uint32_t)v102)), 0, 32);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v98 + 36),   &v107);
            v108 = *(uint8_t *)(v96 + 27);
            v109 = as_f32((uint32_t)(v104 & v106));
            v70 = v109 + v70;
            v110 = v45;
            v111 = *(uint8_t *)(v96 + 26);
            v92 = f32_fma(v109, (float)(int32_t)(uint32_t)v105, v43);
            v43 = v92;
            v45 = v108 == 0 ? v110 : (v45 < v108 ? v110 : (uint32_t)v108);
            v112 = v47;
            v47 = v111 == 0 ? v112 : (v47 < v111 ? v112 : (uint32_t)v111);
            v91 = v41 + as_f32((uint32_t)v107);
            v41 = v91;
            if ((uint8_t)sub_1435c5f00(a1, v94, v95, local_168, local_150) != 0) {
                v30 = v90;
            } else {
                break;
            }
        }
    }
    *(uint128_t *)&local_138[16] = v90;
    *(float_u *)&local_138[40] = v70;
    *(uint32_u *)&local_138[48] = v67;
    *(float_u *)&local_138[32] = v91;
    *(float_u *)&local_138[36] = v92;
    *(uint8_t *)&local_138[52] = v45;
    *(uint8_t *)&local_138[53] = v47;
    *(float_u *)&local_138[44] = v93;
    if (v70 > 100.0f) {
        sub_1435c6b70(*(uint64_u *)&local_138[72], local_168);
        sub_1435c6e70((uint64_t)a1 * 24 + *(uint64_u *)&g_1487ba5e0, local_138);
    }
    v113 = *(ptr_u *)&local_168[8];
    v114 = *(uint32_u *)local_168;
    if (v114 != 0) {
        v115 = ((uint64_t)v114 << 4) + ((uint64_t)v114 << 7);
        v116 = 0;
        do {
            v117 = v113 + v116;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v117 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v117 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v117 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v117 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v117 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v117 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v117 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v117 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v117 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v117 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v117 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v117 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v117 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v117 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v117 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v116 = v116 + 144;
        } while (v115 != v116);
        v113 = *(ptr_u *)&local_168[8];
    }
    *(uint32_u *)&local_168[4] = 0;
    if (v113 != NULL) {
        sub_144d9c130(v113);
    }
    return;
}

struct s_1435c6b70_0 *sub_1435c6b70(struct s_1435c6b70_0 *a1, struct s_1435c6b70_1 *a2)
{
    uint32_t v1, v2, v22, v23, v24, v37, v41, v42, v43, v44, v45, v50;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v34, *v38, *v46, *v48;
    uint64_t v4, v5, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v40, v47, v51;
    uint128_t v49;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
        v2 = a1->f0x0_32;
    }
    a1->f0x4_32 = 0;
    v22 = a2->f0x4_32;
    if (v22 <= v2 * 1392 / 100) {
        v23 = v22;
    } else {
        if (v22 < 14) {
            v24 = 1;
        } else {
            v25 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v26 = (v25 >> 1) | v25;
            v27 = (v26 >> 2) | v26;
            v28 = (v27 >> 4) | v27;
            v29 = (v28 >> 8) | v28;
            v30 = (v29 >> 16) | v29;
            v24 = (((v30 >> 32) | v30) + 1) >> 4;
        }
        if (v2 >= v24) {
            v31 = v2;
        } else {
            v32 = a1->f0x8_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            v31 = v24;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v33 = sub_144d9c140(16, (v31 << 4) + (v31 << 7));
            a1->f0x8_64 = v33;
            if (v33 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v24;
        }
        v34 = (void *)a1->f0x8_64;
        v35 = (v31 << 4) + (v31 << 7);
        v36 = 0;
        do {
            *(uint64_u *)(v34 + v36) = 0x8080808080808080;
            *(uint64_u *)(v34 + v36 + 8) = 0x8080808080808080;
            v36 = v36 + 144;
        } while (v35 != v36);
        v23 = a2->f0x4_32;
    }
    if (v23 == 0) {
        v37 = 0;
    } else {
        v38 = (void *)a2->f0x8_64;
        do {
            v39 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v38 + v39))) goto continue_b57;
                v40 = (uint64_t)v38 + (v39 << 3) + 16;
                v41 = *(uint32_u *)v40;
                v42 = a1->f0x0_32 - 1;
                v46 = (void *)a1->f0x8_64;
                v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                v45 = (v44 >> 16) ^ v44;
                v47 = (v45 >> 7) & v42;
                for (;;) {
                    v48 = v46 + v47 * 144;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                    if (v50 != 0) break;
                    v47 = ((uint32_t)v47 + 1) & v42;
                }
                v51 = ctz32(v50);
                *(uint8_t *)(v48 + v51) = (uint8_t)v45 & 0x7f;
                *(uint64_u *)(v48 + (v51 << 3) + 16) = *(uint64_u *)v40;
                v23 = v23 - 1;
            continue_b57:
                v39 = v39 + 1;
            } while (v39 != 16);
            v38 = v38 + 144;
        } while (v23 != 0);
        v37 = a2->f0x4_32;
    }
    a1->f0x4_32 = v37;
    return a1;
}

void sub_1435c6e70(struct s_1435c6e70_0 *a1, struct s_1435c6e70_1 *a2)
{
    uint32_t v1, v3, v5;
    uint128_t v2, v6, v7, v9;
    uint64_t v4;
    uint8_t v8;
    void *v10, *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = *(uint128_t *)((void *)a2 + 16);
        v4 = (uint64_t)v1 << 5;
        v3 = v1 + 1;
        v5 = a2->f0x34_32 << 16;
        v6 = v_shuffle32x4(*(uint128_t *)a2, v2, 0, 1, 2, 4);
        __unknown("unlifted vcvtps2ph",   a2->f0x20_f32 / ((float)(int64_t)(uint64_t)a2->f0x30_32 + 1.0f),   &v7);
        v8 = f32_to_i64_trunc(a2->f0x24_f32 / a2->f0x28_f32);
        __unknown("unlifted vcvtps2ph",   a2->f0x2c_32,   &v9);
        v10 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v3;
        v11 = v10 + v4;
        *(uint128_u *)v11 = v6;
        *(uint64_u *)(v11 + 16) = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
        *(uint32_u *)(v11 + 24) = ((uint32_t)v8 << 16) | (uint16_t)v7;
        *(uint32_u *)(v11 + 28) = (uint16_t)v9 | v5;
    }
    return;
}

void sub_1435c6f10(void)
{
    void *v1, *v10, *v11, *v14, *v15, *v17, *v22, *v29, *v31, *v36, *v39, *v46, *v50, *v58, *v61, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76;
    uint64_t v2, v5, v6, v7, v8, v9, v13, v18, v23, v30, v32, v33, v34, v35, v59, v60, v77;
    uint128_t v3, v19, v20, v25, v26, v47, v51;
    uint8_t v4, v12, v16;
    int32_t v21;
    struct s_1435c6f10_34 *v24;
    float v27, v28;
    struct s_1435c6f10_35 *v37;
    uint16_t v38;
    uint32_t v40, v41, v42, v43, v44, v45, v48, v49, v52, v53, v54, v55, v56, v57;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c4[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(*(int32_u *)&g_1487ba67c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1487ba67c);
        if (*(uint32_u *)&g_1487ba67c == -1) {
            *(uint32_u *)&g_1487ba678 = 0x43b504f3;
            sub_1455db934(&g_1487ba67c);
        }
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = sub_144f8c5c0(&local_98);
    v3 = local_98;
    v4 = *(uint8_t *)&g_1487ba5ec;
    *(uint64_u *)&g_1487ba584 = v3;
    *(uint32_u *)&g_1487ba58c = (uint32_t)(v3 >> 64);
    *(uint32_u *)&g_1487ba5a4 = *(uint32_u *)&g_14abce284;
    *(float_u *)&g_1487ba59c = *(float_u *)&g_14a1519f4 + 50.0f;
    if (v4 != 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = v5;
        v9 = 0;
        do {
            v10 = (void *)(*(uint64_u *)&g_1487ba5e0 + v8);
            v11 = v10 + 16;
            v12 = *(uint8_t *)v11;
            if ((v12 & 1) != 0) {
                v2 = (v2 & 0xffffffffffffff00) | v12;
            } else {
                v13 = sub_1435c7480(v10, (uint32_t)(v6 + v9));
                v2 = (v13 & 0xffffffffffffff00) | *(uint8_t *)v11;
            }
            if (((uint8_t)v2 & 4) == 0) {
                v2 = sub_1435c74e0(v10);
            }
            v8 = v8 + 24;
            v9 = v9 + 1;
        } while (v9 != 60);
        v2 = v7 + 1;
        if (v7 != 79) {
            v5 = v5 + 1440;
            v6 = v6 + 60;
            v7 = v2;
        } else {
            break;
        }
    }
    v14 = *(ptr_u *)&g_1487ba5e0;
    local_f0 = (uint64_t)v1;
    v15 = v1 + 3120;
    *(ptr_u *)&local_e8[24] = v15;
    v16 = 1;
    v17 = v14 + 16;
    v18 = 0;
    v19 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v20 = u128(0x80000000800000, 0x80000000800000);
    v21 = 0;
    while ((v16 & 1) != 0) {
        v22 = v17;
        v23 = 0;
        do {
            if (__builtin_expect(!!((*(uint8_t *)v22 & 6) == 2), 0)) {
                v24 = *(ptr_u *)(v15 + (v23 << 3));
                if (__builtin_expect(!!(v24 == NULL || (v24->f0x48_16 | v24->f0x8_16) == 0), 0)) {
                    sub_144ea7840((uint32_t)v23, (uint32_t)v18, local_e8, local_c4);
                    v25 = *(uint32_u *)local_e8;
                    v26 = v_shuffle32x4(v25, (uint128_t)*(uint32_u *)local_c4, 0, 4, 2, 3);
                    v19 = v_fmin_x86_32x4(v19, v_shuffle32x4(v26, v25, 0, 1, 4, 4));
                    v20 = v_fmax_x86_32x4(v20, v_fadd32x4(u128(0x4400000044000000, 0x4400000044000000), v_shuffle32x4(v26, v26, 0, 1, 4, 4)));
                    if (as_f32((uint32_t)v20) > as_f32((uint32_t)v19)) {
                        v27 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
                        v28 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
                        if (v27 > v28) {
                            v21 = f32_to_i32_trunc(3.8146973e-6f * (v27 - v28) * (as_f32((uint32_t)v20) - as_f32((uint32_t)v19)));
                        }
                    }
                    v16 = v21 < 100;
                }
            }
            if (v23 > 58) break;
            v22 = v22 + 24;
            v23 = v23 + 1;
        } while ((v16 & 1) != 0);
        if ((v16 & 1) == 0) break;
        if (v18 >= 79) break;
        v17 = v17 + 1440;
        v15 = v15 + 480;
        v18 = v18 + 1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19, v20)) & 3) == 0) {
        v29 = (void *)local_f0;
        local_a8 = (uint64_t)v20;
        local_b8 = (uint64_t)v19;
        sub_1411534e0(v29, &local_b8, &local_a8);
    }
    v30 = 0;
    v31 = *(ptr_u *)&local_e8[24];
    do {
        v32 = v30 * 60;
        *(uint64_u *)&local_c4[4] = v30;
        local_f0 = v32;
        v33 = 0;
        do {
            v34 = v33 + v32;
            v35 = *(uint64_u *)&g_1487ba5e0 + v34 * 24;
            v36 = (void *)(v35 + 16);
            if ((*(uint8_t *)v36 & 6) != 2) goto continue_b86;
            v37 = *(ptr_u *)(v31 + (v34 << 3));
            if (v37 == NULL) goto continue_b86;
            if ((v37->f0x48_16 | v37->f0x8_16) == 0) goto continue_b86;
            v38 = v37->f0x18_16;
            *(uint128_t *)local_e8 = 0;
            if (v38 == 0) {
                v32 = local_f0;
                *(uint32_u *)&local_e8[4] = 0;
            } else {
                v39 = (void *)v37 + 16;
                sub_1435c5d60(local_e8, v38);
                v40 = 0;
                do {
                    v41 = *(uint32_u *)local_e8;
                    if (v41 == 0) {
                        sub_1435c62f0((uint32_t)v34, v40, v39, local_e8);
                    } else {
                        v42 = v41 - 1;
                        v43 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                        v45 = (v44 >> 16) ^ v44;
                        v46 = *(ptr_u *)&local_e8[8];
                        v47 = (uint8_t)v45 & 0x7f;
                        v48 = v45 >> 7;
                        for (;;) {
                            v49 = v48 & v42;
                            v50 = v46 + (uint64_t)v49 * 144;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v52 != 0) {
                                v53 = (uint16_t)v52;
                                do {
                                    v54 = ctz32(v53);
                                    if (*(uint32_u *)(v50 + ((uint64_t)v54 << 3) + 16) != v40) goto continue_1435c7278;
                                    if ((v54 | (v49 << 4)) != -1) goto L_b43;
                                    sub_1435c62f0((uint32_t)v34, v40, v39, local_e8);
                                    goto L_b43;
                                continue_1435c7278:
                                    v55 = (v53 - 1) & v53;
                                    v53 = v55;
                                } while (v53 != 0);
                            }
                            if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                            v48 = v49 + 1;
                        }
                        sub_1435c62f0((uint32_t)v34, v40, v39, local_e8);
                    }
                L_b43:
                    if (*(uint32_u *)(v35 + 4) > 39) break;
                    v56 = v40 + 1;
                    v40 = v56;
                } while (v40 < v38);
                v57 = *(uint32_u *)local_e8;
                v58 = *(ptr_u *)&local_e8[8];
                if (v57 == 0) {
                    v32 = local_f0;
                    v31 = *(ptr_u *)&local_e8[24];
                } else {
                    v31 = *(ptr_u *)&local_e8[24];
                    v32 = local_f0;
                    v59 = ((uint64_t)v57 << 4) + ((uint64_t)v57 << 7);
                    v60 = 0;
                    do {
                        v61 = v58 + v60;
                        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                            *(uint8_t *)v61 = 128;
                        }
                        v62 = v61 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                            *(uint8_t *)v62 = 128;
                        }
                        v63 = v61 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                            *(uint8_t *)v63 = 128;
                        }
                        v64 = v61 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                            *(uint8_t *)v64 = 128;
                        }
                        v65 = v61 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                            *(uint8_t *)v65 = 128;
                        }
                        v66 = v61 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v67 = v61 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = v61 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = v61 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = v61 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = v61 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v61 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v61 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v61 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v61 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v61 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v60 = v60 + 144;
                    } while (v59 != v60);
                    v58 = *(ptr_u *)&local_e8[8];
                }
                *(uint32_u *)&local_e8[4] = 0;
                if (v58 != NULL) {
                    sub_144d9c130(v58);
                }
            }
            *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfd;
        continue_b86:
            v33 = v33 + 1;
        } while (v33 != 60);
        v77 = *(uint64_u *)&local_c4[4];
        v30 = v77 + 1;
    } while (v77 != 79);
    return;
}

int8_t sub_1435c7480(struct s_1435c7480_0 *a1, int32_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = *(uint32_u *)((uint64_t)v1 + ((int64_t)a2 << 2) + 0x12b548);
    if ((~v2 & 0x3fffff) == 0) {
        v3 = 7;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, v2);
        v4 = sub_144e685d0(local_14);
        v3 = ((uint8_t)v4 << 2) | 3;
    }
    a1->f0x10_8 = (a1->f0x10_8 & 0xf8) | v3;
    return v3;
}

int8_t sub_1435c74e0(struct s_1435c74e0_0 *a1)
{
    uint8_t v1, v2, v4;
    bool v3;

    v1 = a1->f0x10_8;
    v2 = v1;
    if ((v1 & 4) != 0) {
        return v2;
    }
    v3 = a1->f0x0_32 > 39;
    if ((((v1 & 2) == 0) & v3) == 0) {
        a1->f0x4_32 = 0;
        if (!v3) {
            sub_145d5de30(a1, 40);
            v2 = a1->f0x10_8;
        }
        v4 = v2 | 2;
        a1->f0x10_8 = v4;
        v2 = v4;
    }
    return v2;
}

void sub_1435c7530(void)
{
    uint128_t v1, v2, v3, v4, v5, v11, v12, v16, v22, v23, v24, v25, v26;
    uint64_t v6, v14, v17, v18, v19, v21, v36, v37, v39, v42, v48, v53, v57, v59;
    uint32_t v7, v8, v10, v15, v31, v33, v35, v38, v40, v41, v43, v44, v45, v49, v51, v55, v60;
    void *v9, *v32, *v34, *v46, *v47, *v52, *v54, *v56, *v58;
    float v13, v20, v27, v28, v29, v30, v50;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[12];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)&g_1487ba540 = 0;
    *(uint32_u *)&g_1487ba544 = 0;
    if (__builtin_expect(!!(*(int32_u *)&g_1487ba684 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1487ba684);
        if (*(uint32_u *)&g_1487ba684 == -1) {
            *(uint32_u *)&g_1487ba680 = 0x43b504f3;
            sub_1455db934(&g_1487ba684);
        }
    }
    if (*(uint32_u *)&g_1487ba548 <= 1399) {
        sub_145d5de30(&g_1487ba548, 1400);
    }
    *(uint32_u *)&g_1487ba54c = 0;
    sub_144f2b0e0(local_128);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x4880000046a8c000, 0x4880000048800000), *(uint128_u *)local_128)) & 7) != 0) {
        sub_144f2b0e0(&local_108);
    } else {
        local_108 = *(uint128_t *)&g_148fc71a0;
    }
    v1 = *(uint32_u *)&g_1487ba5a0;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = local_108;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_fadd32x4(v2, v3);
    local_13c = (uint32_t)sub_144e91d50(v4);
    v6 = sub_144e91d50(v5);
    v7 = (uint32_t)sub_144e91d80(v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    local_138 = (uint32_t)sub_144e91d80(v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    sub_144fd9dd0(local_128, sub_14023cb90());
    v8 = *(uint32_u *)&g_1487ba5dc;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v9 = (void *)sub_144d9c140(4, (uint64_t)v8 << 3);
    }
    sub_144fd9d80(*(uint64_u *)local_128);
    if (v7 > local_138) {
        v10 = *(uint32_u *)&g_1487ba54c;
    } else if (local_13c <= (uint32_t)v6) {
        v11 = *(uint128_u *)&g_1487ba588;
        v12 = *(uint32_u *)&g_1487ba584;
        v13 = *(float_u *)&g_1487ba680;
        v14 = *(uint64_u *)&g_1487ba5e0;
        *(ptr_u *)&local_134[4] = v9;
        v15 = (uint32_t)v6 + 1;
        *(uint64_u *)&local_128[24] = v14;
        v16 = v_shuffle32x4(v_shuffle32x4(insert128(v12, (uint64_t)v11, 64, 64), v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
        v17 = v7;
        v18 = v7 * 60;
        v19 = 0;
        for (;;) {
            v20 = *(float_u *)&g_1487ba59c;
            v21 = local_13c;
            do {
                sub_144ea7840((uint32_t)v21, (uint32_t)v17, local_128, local_134);
                v22 = insert128(0x43800000, as_u32(256.0f + *(float_u *)local_134), 0, 32);
                v23 = insert128(0x43800000, as_u32(256.0f + *(float_u *)local_128), 0, 32);
                local_f8 = v_shuffle32x4(0, v22, 4, 1, 2, 3);
                v24 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v23, v22, 0, 4, -1, -1), v23, 0, 1, -1, 4), v16);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v28 = as_f32(rsqrtss(as_u32(v27)));
                v29 = f32_fma(-0.5f, v27 * (v28 * v28), 0.5f);
                if ((uint8_t)sub_144e3bf50(v23, &local_f8, v13) == 0) goto continue_b26;
                v30 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(v29, v28, v28) * v27));
                if (v20 > v13 + v30) goto continue_b26;
                v31 = v18 + v21;
                if (*(uint32_u *)(*(uint64_u *)&local_128[24] + (uint64_t)v31 * 24 + 4) == 0) goto continue_b26;
                v32 = *(ptr_u *)&local_134[4];
                v33 = v19 + 1;
                if (v32 != NULL) {
                    v34 = v32 + ((uint64_t)(uint32_t)v19 << 3);
                    *(uint32_u *)v34 = v31;
                    *(float_u *)(v34 + 4) = v30;
                }
                v19 = v33;
            continue_b26:
                v35 = (uint32_t)v21 + 1;
                v21 = v35;
            } while (v15 != v35);
            if ((uint32_t)v17 != local_138) {
                v17 = (uint32_t)(v17 + 1);
                v18 = (uint32_t)v18 + 60;
            } else {
                break;
            }
        }
        v9 = *(ptr_u *)&local_134[4];
        v36 = (uint32_t)v19;
        sub_1435c7ad0(v9, v9 + (v36 << 3), v36);
        v37 = *(uint32_u *)&g_1487ba54c;
        if ((uint32_t)v19 == 0) {
            v10 = v37;
        } else {
            v38 = *(uint32_u *)&g_1487ba548;
            v39 = 0;
            v40 = v37;
            for (;;) {
                if ((uint32_t)v37 == v38) break;
                v41 = 1400 - (uint32_t)v37;
                v42 = *(uint64_u *)&g_1487ba5e0 + (uint64_t)*(uint32_u *)(v9 + (v39 << 3)) * 24;
                v43 = *(uint32_u *)(v42 + 4);
                v44 = v43 < v41 ? v43 : v41;
                if (v44 == 0) {
                    v10 = v40;
                } else {
                    v45 = v44 + v37;
                    v46 = (void *)(v42 + 8);
                    v47 = *(ptr_u *)v46;
                    if (__builtin_expect(!!(v45 > v38), 0)) {
                        sub_145d5de30(&g_1487ba548, v45);
                        v37 = *(uint32_u *)&g_1487ba54c;
                    }
                    v48 = (uint64_t)v44 << 5;
                    memcpy(((uint64_t)(uint32_t)v37 << 5) + *(uint64_u *)&g_1487ba550, v47, v48);
                    v49 = v44 + *(uint32_u *)&g_1487ba54c;
                    v50 = *(float_u *)&g_1487ba594;
                    v51 = *(uint32_u *)&g_1487ba544;
                    *(uint32_u *)&g_1487ba54c = v49;
                    v52 = *(ptr_u *)v46;
                    v38 = *(uint32_u *)&g_1487ba548;
                    v53 = 0;
                    do {
                        v54 = v52 + v53;
                        v53 = v53 + 32;
                        v55 = v51 + (uint32_t)f32_to_i64_trunc(v50 * (float)(int32_t)(uint32_t)*(uint8_t *)(v54 + 26)) * (*(uint8_t *)(v54 + 31) + (uint32_t)*(uint8_t *)(v54 + 30));
                        v51 = v55;
                    } while (v48 != v53);
                    *(uint32_u *)&g_1487ba544 = v55;
                    v37 = v49;
                    v40 = v49;
                    v10 = v49;
                }
                v39 = v39 + 1;
                if (v39 == v36) goto L_b12;
            }
            v10 = v38;
        }
    } else {
        v10 = *(uint32_u *)&g_1487ba54c;
    }
L_b12:
    *(uint32_u *)&g_1487ba540 = v10;
    if (v10 != 0) {
        v56 = (void *)sub_144e333d0(v10 << 5, 4, 1, 1);
        v57 = *(uint32_u *)&g_1487ba540;
        v58 = *(ptr_u *)&g_1487ba550;
        *(ptr_u *)&g_1487ba558 = v56;
        memcpy(v56, v58, v57 << 5);
        v59 = sub_144e333d0(16, 5, 1, 1);
        *(uint64_u *)&g_1487ba5b8 = v59;
        *(uint64_u *)v59 = 4;
        *(uint64_u *)((void *)v59 + 8) = 0;
        v60 = *(uint32_u *)&g_1487ba544;
        if (v60 != 0) {
            *(uint64_u *)&g_1487ba5c0 = sub_144e333d0(v60 << 2, 5, 1, 4);
        }
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_1435c7ad0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v58, v61, v65, v67, v68, v76, v90, v97, v153, v160;
    void *v2, *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v24, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v44, *v46, *v48, *v53, *v55, *v59, *v62, *v63, *v69, *v70, *v74,
        *v79, *v80, *v81, *v84, *v85, *v87, *v88, *v93, *v94, *v99, *v109, *v110, *v111, *v113, *v116,
        *v118, *v119, *v122, *v124, *v125, *v128, *v130, *v132, *v134, *v136, *v137, *v139, *v140, *v141,
        *v143, *v145, *v147, *v149, *v150, *v151, *v152, *v157, *v158, *v159, *v161, *v162;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    float v8, v19, v25, v40, v47, v49, v50, v51, v54, v60, v64, v71, v73, v75, v77, v82, v86, v89, v91,
        v95, v98, v100, v101, v103, v104, v106, v112, v114, v120, v121, v154, v156;
    uint32_t v9, v23, v52, v56, v57, v66, v72, v78, v83, v92, v96, v105, v107, v108, v115, v117, v123,
        v126, v127, v129, v131, v133, v135, v138, v142, v144, v146, v148, v155;
    bool v102;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = a1 + (v3 << 3);
                    v8 = *(float_u *)(v7 - 4);
                    v9 = *(uint32_u *)(v7 - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = a1 + (v11 << 4);
                            if (*(float_u *)(v12 + 12) > *(float_u *)(v12 + 20)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = a1 + (v10 << 3);
                            v14 = a1 + (v11 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            *(uint32_u *)(v14 + 4) = *(uint32_u *)(v13 + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = a1 + (v1 & 0xfffffffffffffff8);
                        v16 = a1 + (v5 << 3);
                        *(uint32_u *)v16 = *(uint32_u *)(v15 - 8);
                        *(uint32_u *)(v16 + 4) = *(uint32_u *)(v15 - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = a1 + (v17 << 3);
                            v19 = *(float_u *)(v18 + 4);
                            if (!(v8 > v19)) break;
                            v20 = a1 + (v10 << 3);
                            *(uint32_u *)v20 = *(uint32_u *)v18;
                            *(float_u *)(v20 + 4) = v19;
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = a1 + (v10 << 3);
                    *(uint32_u *)v21 = v9;
                    *(float_u *)(v21 + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = a2 - 8;
                    v23 = *(uint32_u *)v22;
                    v24 = a2 - 4;
                    v25 = *(float_u *)v24;
                    *(uint32_u *)v22 = *(uint32_u *)a1;
                    *(uint32_u *)v24 = *(uint32_u *)(a1 + 4);
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = a1 + (v31 << 4);
                            if (*(float_u *)(v32 + 12) > *(float_u *)(v32 + 20)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = a1 + (v30 << 3);
                            v34 = a1 + (v31 << 3);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint32_u *)(v34 + 4) = *(uint32_u *)(v33 + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = a1 + (v27 << 3);
                        v36 = a1 + (v29 << 3);
                        *(uint32_u *)v36 = *(uint32_u *)(v35 - 8);
                        *(uint32_u *)(v36 + 4) = *(uint32_u *)(v35 - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b126;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = a1 + (v38 << 3);
                        v40 = *(float_u *)(v39 + 4);
                        if (!(v25 > v40)) break;
                        v41 = a1 + (v30 << 3);
                        *(uint32_u *)v41 = *(uint32_u *)v39;
                        *(float_u *)(v41 + 4) = v40;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b126:
                    v42 = a1 + (v30 << 3);
                    *(uint32_u *)v42 = v23;
                    *(float_u *)(v42 + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = a2 - 8;
            v44 = a1 + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = v44 + 4;
                v47 = *(float_u *)v46;
                v48 = a1 + 4;
                v49 = *(float_u *)v48;
                if (!(v49 > v47)) {
                    v50 = v47;
                    v51 = v49;
                } else {
                    *(uint32_u *)v44 = *(uint32_u *)a1;
                    v52 = *(uint32_u *)v44;
                    *(uint32_u *)a1 = v52;
                    *(float_u *)v48 = v47;
                    *(float_u *)v46 = v49;
                    v50 = *(float_u *)v46;
                    v51 = v47;
                }
                v53 = a2 - 4;
                v54 = *(float_u *)v53;
                if (!(v50 > v54)) {
                    v55 = v44;
                } else {
                    if (v43 != v44) {
                        v56 = *(uint32_u *)v43;
                        *(uint32_u *)v43 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = v56;
                        *(float_u *)v53 = v50;
                        *(float_u *)v46 = v54;
                        v51 = *(float_u *)v48;
                        v50 = v54;
                    }
                    if (!(v51 > v50)) {
                        v55 = v44;
                    } else {
                        v57 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v57;
                        *(float_u *)v46 = v51;
                        *(float_u *)v48 = v50;
                        v55 = v44;
                    }
                }
            } else {
                v58 = v45 + 1;
                v59 = a1 + 4;
                v60 = *(float_u *)v59;
                v61 = v58 & 0xfffffffffffffff8;
                v62 = a1 + v61;
                v63 = v62 + 4;
                v64 = *(float_u *)v63;
                v65 = v58 >> 3;
                if (v60 > v64) {
                    v66 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v66;
                    *(float_u *)v63 = v60;
                    *(float_u *)v59 = v64;
                    v64 = *(float_u *)v63;
                }
                v67 = v65 << 1;
                v68 = v65 << 4;
                v69 = a1 + v68;
                v70 = v69 + 4;
                v71 = *(float_u *)v70;
                if (v64 > v71) {
                    v72 = *(uint32_u *)v69;
                    *(uint32_u *)v69 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v72;
                    *(float_u *)v70 = v64;
                    *(float_u *)v63 = v71;
                    v73 = *(float_u *)v59;
                    if (v73 > v71) {
                        *(uint32_u *)v62 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v72;
                        *(float_u *)v63 = v73;
                        *(float_u *)v59 = v71;
                    }
                }
                v74 = v44 + 4;
                v75 = *(float_u *)v74;
                v76 = -v65;
                v77 = *(float_u *)(v44 - v61 + 4);
                if (v77 > v75) {
                    v78 = *(uint32_u *)v44;
                    v79 = v44 + (v76 << 3);
                    *(uint32_u *)v44 = *(uint32_u *)v79;
                    *(uint32_u *)v79 = v78;
                    *(float_u *)v74 = v77;
                    *(float_u *)(v79 + 4) = v75;
                    v75 = *(float_u *)v74;
                }
                v80 = v44 + v61;
                v81 = v80 + 4;
                v82 = *(float_u *)v81;
                if (__builtin_expect(!!(v75 > v82), 1)) {
                    *(uint32_u *)v80 = *(uint32_u *)v44;
                    v83 = *(uint32_u *)v80;
                    *(uint32_u *)v44 = v83;
                    *(float_u *)v81 = v75;
                    *(float_u *)v74 = v82;
                    v84 = v44 + (v76 << 3);
                    v85 = v84 + 4;
                    v86 = *(float_u *)v85;
                    if (v86 > v82) {
                        *(uint32_u *)v44 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v83;
                        *(float_u *)v74 = v86;
                        *(float_u *)v85 = v82;
                    }
                }
                v87 = v43 + (v76 << 3);
                v88 = v87 + 4;
                v89 = *(float_u *)v88;
                v90 = -v67;
                v91 = *(float_u *)(v43 - v68 + 4);
                if (v91 > v89) {
                    v92 = *(uint32_u *)v87;
                    v93 = v43 + (v90 << 3);
                    *(uint32_u *)v93 = v92;
                    *(uint32_u *)v87 = *(uint32_u *)v93;
                    *(float_u *)v88 = v91;
                    *(float_u *)(v93 + 4) = v89;
                    v89 = *(float_u *)v88;
                }
                v94 = a2 - 4;
                v95 = *(float_u *)v94;
                if (v89 > v95) {
                    *(uint32_u *)v43 = *(uint32_u *)v87;
                    v96 = *(uint32_u *)v43;
                    *(uint32_u *)v87 = v96;
                    *(float_u *)v94 = v89;
                    *(float_u *)v88 = v95;
                    v97 = v90 << 3;
                    v98 = *(float_u *)(a2 + v97 - 4);
                    if (v98 > v95) {
                        v99 = v43 + v97;
                        *(uint32_u *)v99 = v96;
                        *(uint32_u *)v87 = *(uint32_u *)v99;
                        *(float_u *)v88 = v98;
                        *(float_u *)(v99 + 4) = v95;
                    }
                }
                v100 = *(float_u *)v74;
                v101 = *(float_u *)v63;
                v102 = v65 == (uint64_t)v3;
                if (v102 || !(v101 > v100)) {
                    v103 = v100;
                    v104 = v101;
                } else {
                    v105 = *(uint32_u *)v44;
                    *(uint32_u *)v44 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = v105;
                    *(float_u *)v74 = v101;
                    *(float_u *)v63 = v100;
                    v103 = *(float_u *)v74;
                    v104 = v100;
                }
                v106 = *(float_u *)v88;
                if (__builtin_expect(!!(!(v103 > v106)), 0)) {
                    v55 = v44;
                } else {
                    if (v87 != v44) {
                        *(uint32_u *)v87 = *(uint32_u *)v44;
                        v107 = *(uint32_u *)v87;
                        *(uint32_u *)v44 = v107;
                        *(float_u *)v88 = v103;
                        *(float_u *)v74 = v106;
                        v104 = *(float_u *)v63;
                        v103 = v106;
                    }
                    if (v102) {
                        v55 = v44;
                    } else if (!(v104 > v103)) {
                        v55 = v44;
                    } else {
                        v108 = *(uint32_u *)v44;
                        *(uint32_u *)v44 = *(uint32_u *)v62;
                        *(uint32_u *)v62 = v108;
                        *(float_u *)v74 = v104;
                        *(float_u *)v63 = v103;
                        v55 = v44;
                    }
                }
            }
            while ((uint64_t)v55 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(v55 - 4), *(float_u *)(v55 + 4))) break;
                v55 = v55 - 8;
            }
            v109 = v44 + 8;
            while ((uint64_t)v109 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(v109 + 4), *(float_u *)(v55 + 4))) break;
                v109 = v109 + 8;
            }
            v110 = v109;
            v111 = v55;
            for (;;) {
                for (; (uint64_t)v110 < (uint64_t)a2; v110 = (uint64_t)v110 + 8) {
                    v112 = *(float_u *)(v55 + 4);
                    v113 = v110 + 4;
                    v114 = *(float_u *)v113;
                    if (v114 > v112) continue;
                    if (v112 > v114) break;
                    if (v110 != v109) {
                        *(uint32_u *)v109 = *(uint32_u *)v110;
                        v115 = *(uint32_u *)v109;
                        *(uint32_u *)v110 = v115;
                        v116 = v109 + 4;
                        v117 = *(uint32_u *)v116;
                        *(float_u *)v116 = v114;
                        *(uint32_u *)v113 = v117;
                    }
                    v109 = v109 + 8;
                }
                if ((uint64_t)v111 <= (uint64_t)a1) {
                    v118 = v111;
                } else {
                    do {
                        v119 = v111 - 4;
                        v120 = *(float_u *)v119;
                        v121 = *(float_u *)(v55 + 4);
                        if (!(v121 > v120)) {
                            if (v120 > v121) {
                                v118 = v111;
                                goto L_b62;
                            }
                            v122 = v55 - 8;
                            if (v111 == v55) {
                                v55 = v122;
                            } else {
                                v123 = *(uint32_u *)v122;
                                v124 = v111 - 8;
                                *(uint32_u *)v122 = *(uint32_u *)v124;
                                *(uint32_u *)v124 = v123;
                                v125 = v55 - 4;
                                v126 = *(uint32_u *)v125;
                                *(float_u *)v125 = v120;
                                *(uint32_u *)v119 = v126;
                                v55 = v122;
                            }
                        }
                        v111 = v111 - 8;
                    } while ((uint64_t)v111 > (uint64_t)a1);
                    v118 = v111;
                }
            L_b62:
                if (v110 == a2 && v118 == a1) break;
                if (v118 == a1) {
                    if (v109 != v110 && v55 != v109) {
                        v127 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v127;
                        v128 = v55 + 4;
                        v129 = *(uint32_u *)v128;
                        v130 = v109 + 4;
                        *(uint32_u *)v128 = *(uint32_u *)v130;
                        *(uint32_u *)v130 = v129;
                    }
                    if (v55 != v110) {
                        v131 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = *(uint32_u *)v110;
                        *(uint32_u *)v110 = v131;
                        v132 = v55 + 4;
                        v133 = *(uint32_u *)v132;
                        v134 = v110 + 4;
                        *(uint32_u *)v132 = *(uint32_u *)v134;
                        *(uint32_u *)v134 = v133;
                    }
                    v109 = v109 + 8;
                    v110 = v110 + 8;
                    v55 = v55 + 8;
                    v111 = v118;
                } else {
                    v111 = v118 - 8;
                    if (v110 == a2) {
                        if (v118 != v55) {
                            v135 = *(uint32_u *)v111;
                            v136 = v55 - 8;
                            *(uint32_u *)v111 = *(uint32_u *)v136;
                            *(uint32_u *)v136 = v135;
                            v137 = v118 - 4;
                            v138 = *(uint32_u *)v137;
                            v139 = v55 - 4;
                            *(uint32_u *)v137 = *(uint32_u *)v139;
                            *(uint32_u *)v139 = v138;
                        }
                        v140 = v55 - 8;
                        v141 = v109 - 8;
                        if (v55 == v109) {
                            v109 = v141;
                            v55 = v140;
                        } else {
                            v142 = *(uint32_u *)v140;
                            *(uint32_u *)v140 = *(uint32_u *)v141;
                            *(uint32_u *)v141 = v142;
                            v143 = v55 - 4;
                            v144 = *(uint32_u *)v143;
                            v145 = v109 - 4;
                            *(uint32_u *)v143 = *(uint32_u *)v145;
                            *(uint32_u *)v145 = v144;
                            v109 = v141;
                            v55 = v140;
                        }
                    } else {
                        if (v110 != v111) {
                            v146 = *(uint32_u *)v110;
                            *(uint32_u *)v110 = *(uint32_u *)v111;
                            *(uint32_u *)v111 = v146;
                            v147 = v110 + 4;
                            v148 = *(uint32_u *)v147;
                            v149 = v118 - 4;
                            *(uint32_u *)v147 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v148;
                        }
                        v110 = v110 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v55 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v109)), 1)) {
                sub_1435c7ad0(v109, a2, a3);
                v2 = v55;
                a2 = v55;
                v109 = a1;
            } else {
                sub_1435c7ad0(a1, v55, a3);
                v2 = a2;
                a1 = v109;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v109;
    }
    if (a1 == a2) {
        return;
    }
    v150 = a1 + 8;
    if (v150 == a2) {
        return;
    }
    v151 = a1 + 4;
    v152 = a1;
    v153 = 8;
    do {
        v154 = *(float_u *)(v152 + 12);
        v155 = *(uint32_u *)(v152 + 8);
        if (!(*(float_u *)v151 > v154)) {
            v156 = *(float_u *)(v150 - 4);
            if (__builtin_expect(!!(!(v156 > v154)), 1)) {
                v157 = v150;
            } else {
                v158 = v150;
                do {
                    v157 = v158 - 8;
                    *(uint32_u *)v158 = *(uint32_u *)v157;
                    *(float_u *)(v158 + 4) = v156;
                    v156 = *(float_u *)(v158 - 12);
                    v158 = v157;
                } while (v156 > v154);
            }
            v159 = v157 + 4;
            *(uint32_u *)v157 = v155;
        } else {
            v160 = v153;
            do {
                v161 = a1 + v160;
                *(uint32_u *)v161 = *(uint32_u *)(v161 - 8);
                *(uint32_u *)(v161 + 4) = *(uint32_u *)(v161 - 4);
                v160 = v160 - 8;
            } while (v160 != 0);
            *(uint32_u *)a1 = v155;
            v159 = v151;
        }
        *(float_u *)v159 = v154;
        v162 = v150 + 8;
        v152 = v150;
        v150 = v162;
        v153 = v153 + 8;
    } while (v150 != a2);
    return;
}

void sub_1435c82f0(struct s_1435c82f0_0 *a1)
{
    a1->f0x26_8 = 3;
    a1->f0x8_32 = a1->f0xc_32;
    a1->f0x27_8 = a1->f0x27_8 | 1;
    return;
}

void sub_1435c8310(struct s_1435c8310_0 *a1, struct s_1435c8310_1 *a2)
{
    struct s_1435c8310_32 *v1, *v11;
    struct s_1435c8310_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    bool v7;
    uint32_t v8;
    void *v10;

    v1 = (struct s_1435c8310_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14999f020;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                a1->f0x48_64 = (uint64_t)v1;
                goto L_b9;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b9:
    v1->f0x30_32 = a2->f0x30_32;
    v11 = (struct s_1435c8310_32 *)a1->f0x48_64;
    *(uint128_t *)v11 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v11, 0, 1, 2, 7);
    *(uint32_u *)(a1->f0x48_64 + 12) = a2->f0xc_32;
    *(uint32_u *)(a1->f0x48_64 + 44) = a2->f0x2c_32;
    v12 = a1->f0x48_64 + 32;
    *(uint128_t *)v12 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)v12, 0, 1, 2, 7);
    *(uint128_t *)(a1->f0x48_64 + 16) = *(uint128_t *)((void *)a2 + 16);
    v13 = a1->f0x48_64 + 52;
    *(uint8_t *)v13 = (*(uint8_t *)v13 & 0xfe) | (a2->f0x34_8 & 1);
    return;
}

float sub_1435c8440(struct s_1435c8440_0 *a1)
{
    uint32_t v1, v4, v5, v11;
    uint8_t v2;
    uint64_t v3;
    bool v6;
    float v7, v8, v10, v12;
    uint128_t v9, v13;

    v1 = a1->f0x7c_32;
    if ((uint8_t)sub_1455bee10(v1) == 0) {
        return 1.0f;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = a1->f0x7c_32;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3 & 6;
    if ((v2 & 8) != 0) {
        v5 = a1->f0x3c8_32;
        if ((v5 & 0x18000000) == 0) {
            return 1.0f;
        }
        v6 = v4 == 0;
        v7 = *(float_u *)(v6 ? (uint64_t)&g_14ab4916c : (uint64_t)&g_14ab4a82c);
        v8 = *(float_u *)(v6 ? (uint64_t)&g_14ab49170 : (uint64_t)&g_14ab4a830);
        if ((v5 >> 28) & 1) {
            v9 = (uint128_t)as_u32(v8);
        } else {
            v9 = (uint128_t)as_u32(v7);
        }
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 1.0f), v9, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 1.0f), v9, u128(0x3f8000003f800000, 0x3f8000003f800000))));
    } else {
        v10 = 1.0f;
    }
    if ((a1->f0x368_8 & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v11 = v4;
        } else {
            sub_1455db994();
            v11 = *(uint32_u *)v3 & 6;
        }
        v10 = *(float_u *)(v11 == 0 ? (uint64_t)&g_14ab49178 : (uint64_t)&g_14ab4a838);
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7f990 + 397) != 1) {
        v12 = 1.0f;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_145576d30)(a1,   &v13);
        v12 = as_f32((uint32_t)v13);
    }
    return f32_min_x86(v10, v12);
}

struct s_1435c85d0_0 *sub_1435c85d0(struct s_1435c85d0_0 *a1, struct s_1435c85d0_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = 8;
    v1 = a2->f0x4_64;
    if ((((uint32_t)v1 > 8) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 9) {
            a1->f0x4_32 = (uint32_t)(v1 >> 32);
        }
        memcpy((void *)a1 + 12, (void *)a2 + 12, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = a2->f0x4_64;
    }
    a1->f0x4_64 = v2;
    a2->f0x4_64 = 8;
    return a1;
}

void sub_1435c8640(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1489681f4;
    *(uint8_t *)&g_1489681f4 = 0;
    *(uint8_t *)&g_1489681f5 = v1;
    return;
}

uint128_t sub_1435c8660(struct s_1435c8660_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2;

    if (a1->f0x8_8 != 1) {
        return 0;
    }
    v1 = a1->f0x0_f32;
    if (v1 >= 0.0f) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = a1->f0x4_f32;
        if (!(v3 >= 0.0f)) {
            return a2;
        }
        v2 = (uint128_t)as_u32(v3 * as_f32((uint32_t)a2));
    }
    return v2;
}

void sub_1435c8690(uint32_t a1, float a2)
{
    uint64_t v1;

    sub_140004b40(&g_1487ba8e8);
    v1 = *(uint64_u *)&g_146dd5c18 + (uint64_t)a1 * 12;
    *(float_u *)v1 = a2;
    *(uint8_t *)(v1 + 8) = 1;
    sub_144d9dab0(&g_1487ba8e8); return;
}

void sub_1435c86e0(uint32_t a1, float a2)
{
    uint64_t v1;

    sub_140004b40(&g_1487ba8e8);
    v1 = *(uint64_u *)&g_146dd5c18 + (uint64_t)a1 * 12;
    *(float_u *)(v1 + 4) = a2;
    *(uint8_t *)(v1 + 8) = 1;
    sub_144d9dab0(&g_1487ba8e8); return;
}

void sub_1435c8730(void)
{
    *(uint8_t *)&g_1489681f4 = 1;
    return;
}

void sub_1435c8740(struct s_1435c8740_0 *a1, struct s_1435c8740_1 *a2, uint8_t a3)
{
    struct s_1435c8740_32 *v1;
    v256_t v2;
    uint128_t v3, v4, v7;
    uint32_t v5, v6;
    uint32_t local_8c;
    uint8_t local_88[64];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1435c8740_32 *)a1->f0xe0_64;
    if (((v1 == NULL) | (a3 ^ 1)) == 0) {
        sub_144fcf720(a1, local_88);
    }
    v2 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_88 = v2;
    v3 = *(uint128_t *)((void *)a1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = a1->f0xa0_32;
    if ((v5 >> 17) & 1) {
        v6 = (uint32_t)sub_14074f6d0(a1->f0xa4_32);
    } else {
        v6 = 0;
    }
    v7 = *(uint128_t *)((void *)v1 + 32);
    local_48 = *(uint128_t *)((void *)v1 + 48);
    local_38 = v7;
    sub_144ea5ba0(a2, &local_38, &local_48, local_88);
    sub_144ff5d30(&local_8c, v5);
    sub_144ff5cf0(a2, local_8c);
    a2->f0x34c_32 = v6;
    if ((a2->f0x7d_8 & 0x10) != 0) {
        a2->f0x338_32 = v1->f0xc8_32;
    }
    return;
}

void sub_1435c8850(void)
{
    struct s_1435c8850_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144e3ad10_0 *v5;
    struct s_144e3ad10_0 *v6;
    uint64_t v7;

    v1 = *(ptr_u *)&g_1488cd840;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_1488cd840 = 0;
    }
    sub_140bac2b0(&g_1487ba910);
    sub_140bac2b0(&g_1487ba928);
    sub_140bac2b0(&g_1487ba940);
    sub_140bac2b0(&g_1487ba958);
    sub_140bac2b0(&g_1487ba970);
    sub_140bac2b0(&g_1487ba988);
    sub_140bac2b0(&g_1487ba9a0);
    sub_140bac2b0(&g_1487ba9b8);
    sub_140bac2b0(&g_1487ba9d0);
    sub_140bac2b0(&g_1487ba9e8);
    sub_142c88470(&g_148769f38);
    sub_142c88470(&g_148769f48);
    v5 = (struct s_144e3ad10_0 *)&g_148871f40;
    v6 = (struct s_144e3ad10_0 *)&g_1487baf40;
    v7 = 384;
    do {
        sub_144e3ad10(v5);
        sub_144e3ad10(v6);
        sub_144e3ad10((void *)v6 + 0x5b800);
        v5 = (void *)v5 + 976;
        v6 = (void *)v6 + 976;
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_145aabe50(); return;
}

void sub_1435c89b0(struct s_1435c89b0_0 *a1, struct s_1435c89b0_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v11, v12, v16, v17, v18, v19, v21, v23, v24, v27, v32, v33, v35, v39, v40, v46,
        v51, v52, v53, v55, v56, v57, v58, v61, v62, v68, v70, v76;
    struct s_1435c89b0_0 *v2, *v4, *v9, *v41, *v42, *v43, *v47, *v50, *v54, *v79, *v80, *v83, *v84;
    void *v3, *v13, *v14, *v20, *v25, *v26, *v28, *v29, *v30, *v34, *v36, *v65, *v67, *v75, *v78, *v85;
    uint64_t v5, v59, v60, v63, v64, v66, v69, v71, v72, v73, v74, v77;
    float v6, v7, v15, v22, v31, v37, v38, v44, v45, v48, v49, v81;
    uint32_t v82;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = v4->f0x4_f32;
                    if (!(a1->f0x4_f32 > v6)) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x4_f32;
                    }
                    if (!(v7 > *(float_u *)((void *)a2 - 4))) {
                        v9 = v4;
                    } else {
                        v10 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = v4->f0x0_64;
                        v4->f0x0_64 = v10;
                        if (!(a1->f0x4_f32 > as_f32((uint32_t)(v10 >> 32)))) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v10;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = v11 & 0xfffffffffffffff8;
                    v13 = (void *)a1 + v12;
                    v14 = v13 + 4;
                    v15 = *(float_u *)v14;
                    v16 = v11 >> 3;
                    if (a1->f0x4_f32 > v15) {
                        v17 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = a1->f0x0_64;
                        a1->f0x0_64 = v17;
                        v15 = *(float_u *)v14;
                    }
                    v18 = v16 << 1;
                    v19 = v16 << 4;
                    v20 = (void *)a1 + v19;
                    if (v15 > *(float_u *)(v20 + 4)) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v21;
                        if (a1->f0x4_f32 > as_f32((uint32_t)(v21 >> 32))) {
                            *(uint64_u *)v13 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v4->f0x4_f32;
                    v23 = -v16;
                    if (*(float_u *)((void *)v4 - v12 + 4) > v22) {
                        v24 = v4->f0x0_64;
                        v25 = (void *)v4 + (v23 << 3);
                        v4->f0x0_64 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v24;
                        v22 = v4->f0x4_f32;
                    }
                    v26 = (void *)v4 + v12;
                    if (v22 > *(float_u *)(v26 + 4)) {
                        v27 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v4->f0x0_64;
                        v4->f0x0_64 = v27;
                        v28 = (void *)v4 + (v23 << 3);
                        if (*(float_u *)(v28 + 4) > as_f32((uint32_t)(v27 >> 32))) {
                            v4->f0x0_64 = *(uint64_u *)v28;
                            *(uint64_u *)v28 = v27;
                        }
                    }
                    v29 = v3 + (v23 << 3);
                    v30 = v29 + 4;
                    v31 = *(float_u *)v30;
                    v32 = -v18;
                    if (*(float_u *)(v3 - v19 + 4) > v31) {
                        v33 = *(uint64_u *)v29;
                        v34 = v3 + (v32 << 3);
                        *(uint64_u *)v29 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v33;
                        v31 = *(float_u *)v30;
                    }
                    if (v31 > *(float_u *)((void *)a2 - 4)) {
                        v35 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = v35;
                        v36 = v3 + (v32 << 3);
                        if (__builtin_expect(!!(*(float_u *)(v36 + 4) > as_f32((uint32_t)(v35 >> 32))), 0)) {
                            *(uint64_u *)v29 = *(uint64_u *)v36;
                            *(uint64_u *)v36 = v35;
                        }
                    }
                    v37 = v4->f0x4_f32;
                    if (!(*(float_u *)v14 > v37)) {
                        v38 = v37;
                    } else {
                        v39 = v4->f0x0_64;
                        v4->f0x0_64 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v39;
                        v38 = v4->f0x4_f32;
                    }
                    if (!(v38 > *(float_u *)v30)) {
                        v9 = v4;
                    } else {
                        v40 = *(uint64_u *)v29;
                        *(uint64_u *)v29 = v4->f0x0_64;
                        v4->f0x0_64 = v40;
                        if (!(*(float_u *)v14 > as_f32((uint32_t)(v40 >> 32)))) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = *(uint64_u *)v13;
                            *(uint64_u *)v13 = v40;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (f32_lessgreater(*(float_u *)((void *)v9 - 4), v9->f0x4_f32)) break;
                    v9 = (void *)v9 - 8;
                }
                v41 = (void *)v4 + 8;
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (f32_lessgreater(v41->f0x4_f32, v9->f0x4_f32)) break;
                    v41 = (void *)v41 + 8;
                }
                v42 = v41;
                v43 = v9;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = v9->f0x4_f32;
                        v45 = v41->f0x4_f32;
                        if (!(v45 > v44)) {
                            if (v44 > v45) goto L_b52;
                            if (v41 != v42) {
                                v46 = v42->f0x0_64;
                                v42->f0x0_64 = v41->f0x0_64;
                                v41->f0x0_64 = v46;
                            }
                            v42 = (void *)v42 + 8;
                        }
                        v41 = (void *)v41 + 8;
                        continue;
                    }
                L_b52:
                    if ((uint64_t)v43 <= (uint64_t)a1) {
                        v47 = v43;
                    } else {
                        do {
                            v48 = v9->f0x4_f32;
                            v47 = (void *)v43 - 8;
                            v49 = *(float_u *)((void *)v43 - 4);
                            if (!(v48 > v49)) {
                                if (v49 > v48) {
                                    v47 = v43;
                                    goto L_b62;
                                }
                                v50 = (void *)v9 - 8;
                                if (v43 == v9) {
                                    v9 = v50;
                                } else {
                                    v51 = v50->f0x0_64;
                                    v50->f0x0_64 = v47->f0x0_64;
                                    v47->f0x0_64 = v51;
                                    v9 = v50;
                                }
                            }
                            v43 = v47;
                        } while ((uint64_t)v43 > (uint64_t)a1);
                    }
                L_b62:
                    if (v41 == a2 && v47 == a1) break;
                    if (v47 == a1) {
                        if (v42 != v41) {
                            v52 = v9->f0x0_64;
                            v9->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v52;
                        }
                        v53 = v9->f0x0_64;
                        v9->f0x0_64 = v41->f0x0_64;
                        v41->f0x0_64 = v53;
                        v41 = (void *)v41 + 8;
                        v9 = (void *)v9 + 8;
                        v42 = (void *)v42 + 8;
                        v43 = a1;
                    } else {
                        v43 = (void *)v47 - 8;
                        if (v41 == a2) {
                            v54 = (void *)v9 - 8;
                            v55 = v54->f0x0_64;
                            if (v47 != v9) {
                                v56 = v43->f0x0_64;
                                v43->f0x0_64 = v55;
                                v54->f0x0_64 = v56;
                                v55 = v56;
                            }
                            v42 = (void *)v42 - 8;
                            v54->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v55;
                            v9 = v54;
                        } else {
                            v57 = v41->f0x0_64;
                            v41->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v57;
                            v41 = (void *)v41 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_1435c89b0(v42, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1435c89b0(a1, v9, a3);
                    v2 = a2;
                    a1 = v42;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v58 = (v1 >> 3) - 1;
        v59 = v58 >> 1;
        v60 = v1 >> 4;
        for (;;) {
            v61 = v60 - 1;
            v62 = *(uint64_u *)((void *)a1 + (v60 << 3) - 8);
            if (v60 > v59) {
                v63 = v61;
            } else {
                v64 = v61;
                do {
                    v65 = (void *)a1 + (v64 << 4);
                    if (*(float_u *)(v65 + 12) > *(float_u *)(v65 + 20)) {
                        v63 = (v64 << 1) + 1;
                    } else {
                        v63 = (v64 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v64 << 3)) = *(uint64_u *)((void *)a1 + (v63 << 3));
                    v64 = v63;
                } while (v64 < v59);
            }
            if (((uint8_t)v1 & 8) == 0 && v63 == v59) {
                *(uint64_u *)((void *)a1 + (v59 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v63 = v58;
            }
            if (v63 >= v60) {
                for (;;) {
                    v66 = (v63 - 1) >> 1;
                    v67 = (void *)a1 + (v66 << 3);
                    if (!(as_f32((uint32_t)(v62 >> 32)) > *(float_u *)(v67 + 4))) break;
                    *(uint64_u *)((void *)a1 + (v63 << 3)) = *(uint64_u *)v67;
                    if (v66 < v60) {
                        v63 = v66;
                        break;
                    }
                    v63 = v66;
                }
            }
            *(uint64_u *)((void *)a1 + (v63 << 3)) = v62;
            if (v60 > 1) {
                v60 = v61;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = (void *)a2 - 8;
            v68 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v69 = (uint64_t)a2 - (uint64_t)a1;
            v70 = v69 >> 3;
            v71 = v70 - 1;
            v72 = v71 >> 1;
            if (v72 < 1) {
                v73 = 0;
            } else {
                v74 = 0;
                do {
                    v75 = (void *)a1 + (v74 << 4);
                    if (*(float_u *)(v75 + 12) > *(float_u *)(v75 + 20)) {
                        v73 = (v74 << 1) + 1;
                    } else {
                        v73 = (v74 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v74 << 3)) = *(uint64_u *)((void *)a1 + (v73 << 3));
                    v74 = v73;
                } while (v74 < v72);
            }
            if (((uint8_t)v69 & 8) == 0 && v73 == v72) {
                *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)((void *)a1 + (v70 << 3) - 8);
                v73 = v71;
            }
            if (v73 < 1) goto continue_b111;
            for (;;) {
                v76 = v73 - 1;
                v77 = v76 >> 1;
                v78 = (void *)a1 + (v77 << 3);
                if (!(as_f32((uint32_t)(v68 >> 32)) > *(float_u *)(v78 + 4))) break;
                *(uint64_u *)((void *)a1 + (v73 << 3)) = *(uint64_u *)v78;
                if (v76 <= 1) {
                    v73 = 0;
                    break;
                }
                v73 = v77;
            }
        continue_b111:
            *(uint64_u *)((void *)a1 + (v73 << 3)) = v68;
            if (v69 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v79 = a1;
    v80 = (void *)a1 + 8;
    for (;;) {
        v81 = v79->f0xc_f32;
        v82 = v79->f0x8_32;
        if (__builtin_expect(!!(!(a1->f0x4_f32 > v81)), 0)) {
            if (!(*(float_u *)((void *)v80 - 4) > v81)) {
                v83 = v80;
            } else {
                v84 = v80;
                for (;;) {
                    v83 = (void *)v84 - 8;
                    v84->f0x0_64 = v83->f0x0_64;
                    if (*(float_u *)((void *)v84 - 12) > v81) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
            v83->f0x0_32 = v82;
            v85 = (void *)v83 + 4;
        } else {
            sub_140301860(a1, v80, (void *)v79 + 16);
            a1->f0x0_32 = v82;
            v85 = (void *)a1 + 4;
        }
        *(float_u *)v85 = v81;
        if ((void *)&v80->f0x8_32 != a2) {
            v79 = v80;
            v80 = (void *)v80 + 8;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1435c8ff0(float a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = *(uint32_u *)&g_1489599d4;
    v2 = (uint64_t)(uint32_t)(v1 - 1) << 3;
    v3 = v2 + (uint64_t)g_148958dd8;
    if (!(*(float_u *)v3 > a1)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(g_148958dd4 + v2);
        *(float_u *)v3 = a1;
        sub_1435c89b0(g_148958dd4, g_148958dd4 + ((int64_t)v1 << 3), (int64_t)v1);
    }
    return v4;
}

void sub_1435c9040(void *a1, void *a2, uint8_t a3)
{
    uint16_t v1;
    int32_t v2;
    uint128_t v3, v4, v5, v11, v12, v15, v16, v20, v24;
    void *v6, *v10, *v13, *v18, *v22;
    uint64_t v7, v9, v14, v17, v21;
    uint32_t v8;
    float v19, v23;
    uint8_t local_6d8[32];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;

    sub_140004b40(&g_1488ce0f8);
    v1 = *(uint16_u *)&g_1488ce0e8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        v3 = 0;
        *(uint128_t *)a1 = v_shuffle32x4(v3, insert128(__clobbered_xmm5, as_u32((float)v2), 0, 32), 0, 1, 2, 4);
        sub_144d9dab0(&g_1488ce0f8); return;
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(a2 + 16);
    v6 = *(ptr_u *)&g_1488ce0e0;
    v7 = (uint32_t)v1 << 5;
    v8 = 0;
    v9 = 0;
    do {
        if ((int32_t)v8 < v1) {
            v10 = v6 + v9;
            v11 = *(uint128_t *)v10;
            v12 = v_fcmp_uge32x4(*(uint128_t *)(v10 + 16), v4);
            *(uint32_u *)(local_6d8 + ((int64_t)(int32_t)v8 << 2) + 80) = (uint32_t)(v11 >> 96);
            v8 = v8 + ((~(uint8_t)movemask32x4(v_fcmp_uge32x4(v5, v11) & v12) & 7) == 0);
        }
        v9 = v9 + 32;
    } while (v7 != v9);
    if (__builtin_expect(!!((int32_t)v8 < 1), 0)) {
        v2 = 0;
        v3 = 0;
        *(uint128_t *)a1 = v_shuffle32x4(v3, insert128(__clobbered_xmm5, as_u32((float)v2), 0, 32), 0, 1, 2, 4);
        sub_144d9dab0(&g_1488ce0f8); return;
    }
    v13 = *(ptr_u *)&g_1488ce0f0;
    v14 = v8;
    v15 = v_fmul32x4(v_fadd32x4(v4, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (a3 == 0) {
        v17 = 0;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v18 = v13 + (int64_t)*(int32_u *)(local_6d8 + (v17 << 2) + 80) * 976;
            if ((*(uint32_u *)(v18 + 124) & 0x20001) != 0 || (*(uint8_t *)(v18 + 129) & 8) != 0) goto continue_b20;
            local_6b8 = v15;
            local_698 = v16;
            v19 = as_f32((uint32_t)sub_14010c010(v18, &local_6b8, &local_698));
            if (v19 > 0.0f) {
                v20 = (uint128_t)as_u32(v19 * *(float_u *)(v18 + 68));
                v2 = v2 + 1;
                v3 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v18 + 16), v3);
            }
        continue_b20:
            v17 = v17 + 1;
            if (v14 == v17) {
                *(uint128_t *)a1 = v_shuffle32x4(v3, insert128(__clobbered_xmm5, as_u32((float)v2), 0, 32), 0, 1, 2, 4);
                sub_144d9dab0(&g_1488ce0f8); return;
            }
        }
    }
    v21 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v22 = v13 + (int64_t)*(int32_u *)(local_6d8 + (v21 << 2) + 80) * 976;
        if ((*(uint32_u *)(v22 + 124) & 0x20002) != 0 || (*(uint8_t *)(v22 + 129) & 8) != 0) goto continue_b12;
        local_6b8 = v15;
        local_6a8 = v16;
        v23 = as_f32((uint32_t)sub_14010c010(v22, &local_6b8, &local_6a8));
        if (v23 > 0.0f) {
            v24 = (uint128_t)as_u32(v23 * *(float_u *)(v22 + 68));
            v2 = v2 + 1;
            v3 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(v22 + 16), v3);
        }
    continue_b12:
        v21 = v21 + 1;
    } while (v14 != v21);
    *(uint128_t *)a1 = v_shuffle32x4(v3, insert128(__clobbered_xmm5, as_u32((float)v2), 0, 32), 0, 1, 2, 4);
    sub_144d9dab0(&g_1488ce0f8); return;
}

int32_t sub_1435c9270(void)
{
    return *(uint32_u *)(g_1488ce010 + ((int64_t)*(int32_u *)&g_14a210d14 << 2));
}

void *sub_1435c9290(void *a1, void *a2, uint8_t a3)
{
    uint128_t local_28;

    sub_1435c9040(&local_28, a2, a3);
    *(uint128_t *)a1 = local_28;
    return a1;
}

float sub_1435c92c0(uint128_t a1, struct s_1435c92c0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    float v5, v12, v50;
    uint32_t v6;
    int32_t v11;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint128_t local_10e8;
    uint128_t local_10d8;
    uint128_t local_10c8;
    uint128_t local_10b8;
    uint8_t local_10a8[24];
    uint8_t local_1088[1840];
    uint8_t local_958[64];
    uint8_t local_918[2144];

    __chkstk();
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)&g_1498e6470;
    local_1138 = a1;
    v3 = (uint32_t)a1;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint64_u *)&local_10a8[16] = 64;
    local_1118 = v4;
    local_1158 = v1;
    local_1148 = v2;
    *(uint128_t *)local_10a8 = v_fmuladd32x4(v2, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), v1);
    v5 = as_f32((uint32_t)v4) - a2->f0x8_f32;
    local_1128 = u128(0x100000001, 0x100000001);
    local_1108 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v6 = 0;
    v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        local_10f8 = v7;
        sub_14010d250(local_918, v6, 32);
        v9 = *(uint128_t *)local_918;
        v10 = local_1128;
        v11 = *(uint32_u *)&local_10a8[20];
        v12 = as_f32((uint32_t)v_fmul32x4(v9, 0x40c90fdb));
        v13 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
        v14 = (uint128_t)as_u32(v12 * 0.31830987f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v_fround_rne32x4(v15);
        v17 = v_fround_rdn32x4(v15);
        v18 = v_fmuladd32x4(v16, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v13);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v17), v13);
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v9, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v25 = v_fmuladd32x4(v_fneg32x4(v24), v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
        v27 = rsqrtps(v26);
        v28 = local_1118;
        v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
        v30 = v_fmuladd32x4(v28, v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v10 & v_ftosi_rtz32x4(v17), 0), v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v23, v21)), v29), v24, 0, 5, 2, 3), v_fmul32x4(v29, v_select32x4(v_eq32x4(v10 & v_ftosi_rtz32x4(v16), 0), v_fmul32x4(v20, v18), v_fmuladd32x4(v_fneg32x4(v18), v20, u128(0x8000000080000000, 0x8000000080000000)))), 0, 4, 1, 5), local_1158);
        v31 = v_fsub32x4(v30, *(uint128_u *)local_10a8);
        *(uint32_u *)&local_10a8[20] = v11 + 1;
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
        v37 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), local_1108);
        *(uint128_t *)(local_1088 + ((int64_t)v11 << 4)) = v36;
        v38 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
        v39 = rcpps(v38);
        v40 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v36, v37)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v30), v28, 0, 1, 2, 7);
        v7 = v_fmin_x86_32x4(v_fsub32x4(v40, v28), v_fmin_x86_32x4(v30, local_10f8));
        v8 = v_fmax_x86_32x4(v_fadd32x4(v40, v28), v_fmax_x86_32x4(v30, v8));
        v6 = v6 + 1;
    } while (v6 != 32);
    v41 = local_1148;
    v42 = *(uint128_t *)local_10a8;
    *(uint64_u *)local_918 = 64;
    *(uint128_t *)&local_1088[1808] = v_fmin_x86_32x4(v42, v7);
    *(uint128_t *)&local_1088[1824] = v_fmax_x86_32x4(v42, v8);
    *(uint64_u *)&local_918[1040] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1048] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1056] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1064] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1072] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1080] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1088] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1096] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1104] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1112] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1120] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1128] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1136] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1144] = 0x3a83126f3a83126f;
    *(v256_u *)&local_918[2064] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[1152] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1160] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1168] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1176] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1184] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1192] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1200] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1208] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1216] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1224] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1232] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1240] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1248] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1256] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1264] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1272] = 0x3a83126f3a83126f;
    *(v256_u *)&local_918[2096] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[1280] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[1288] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[2128] = 0x3a83126f3a83126f;
    *(uint64_u *)&local_918[2136] = 0x3a83126f3a83126f;
    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v45 = v_fmuladd32x4(v44, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v43, 0x3f800000));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = as_f32((uint32_t)local_1138);
    v51 = (uint128_t)as_u32(v50 + v50);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_fmul32x4(v_fmul32x4(v45, v52), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    v54 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 2, 4, 7), v44));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = local_1158;
    local_10b8 = v42;
    local_10e8 = v53;
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_fmul32x4(v52, v54));
    local_10d8 = v60;
    local_10c8 = v_fsub32x4(v59, v_fadd32x4(v53, v60));
    sub_14010d2d0(&local_10b8, local_958, &local_10c8, &local_10d8, &local_10e8);
    sub_144fb2f30(local_10a8, local_918);
    return (float)*(int32_u *)&local_918[4] * 0.03125f;
}

void sub_1435c9840(void)
{
    uint64_t v1, v3;
    void *v2;
    struct s_144e6cf90_0 *v4;
    struct s_1435c9840_35 *v5;
    struct s_1435c9840_36 *v6;
    uint8_t local_16[6];

    v1 = *(int32_u *)&g_148fdc4d0;
    *(ptr_u *)&g_146b4d758 = (void *)g_1487baf40 + v1 * 0x5b800;
    *(uint32_u *)&g_1488cd81c = *(uint32_u *)(g_1488cd824 + (v1 << 2));
    sub_1435c9950();
    if (*(uint64_u *)&g_1488cd840 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4776;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    }
    v4 = *(ptr_u *)&g_1488cd840;
    v5 = *(ptr_u *)v3;
    v6 = *(ptr_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3));
    if (v6 != NULL) {
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(v5, 0, v6, local_16, 257);
        }
    }
    return;
}

void sub_1435c9950(void)
{
    int32_t v1, v10, v11, v21, v22, v25, v47, v48, v51;
    struct s_1435c9950_32 *v2;
    uint64_t v3, v8, v17, v18, v19, v20, v23, v28, v29, v30, v43, v44, v45, v46, v49, v54, v55, v57;
    uint32_t v4, v12, v14, v15, v16, v26, v31, v33, v34, v35, v36, v38, v40, v41, v42, v52, v56, v58,
        v59, v60, v61;
    v256_t v5, v6, v7;
    struct s_1435c9950_33 *v9;
    void *v13, *v24, *v27, *v32, *v39, *v50, *v53;
    bool v37, v62;
    uint8_t local_c0[128];

    v1 = *(uint32_u *)&g_1488cd81c;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_146b4d758;
        v3 = 0;
        do {
            v4 = v2->f0x30c_32;
            if (__builtin_expect(!!(v4 <= 383), 0)) {
                sub_1402e72c0(v2, local_c0);
                v5 = *(v256_u *)local_c0;
                v6 = *(v256_u *)&local_c0[32];
                v7 = *(v256_u *)&local_c0[64];
                v8 = (uint64_t)v4 << 7;
                *(v256_u *)(g_148968290 + v8) = *(v256_u *)&local_c0[96];
                *(v256_u *)(g_148968270 + v8) = v7;
                *(v256_u *)(g_148968250 + v8) = v6;
                *(v256_u *)(g_148968230 + v8) = v5;
            }
            v3 = v3 + 1;
            v2 = (void *)v2 + 976;
        } while (v3 < (uint64_t)v1);
    }
    *(uint32_u *)&g_148980280 = v1;
    v9 = (struct s_1435c9950_33 *)sub_142033570();
    v10 = v9->f0x4_32;
    v11 = v10 < 384 ? v10 : 384;
    memcpy(&g_148974230, (void *)v9 + 8, (int64_t)v11 << 7);
    v12 = *(uint32_u *)&g_1488cd7f0;
    v13 = *(ptr_u *)&g_1488cd7f8;
    *(uint32_u *)&g_148980284 = v11;
    *(uint32_u *)&g_148980290 = 0;
    *(uint64_u *)&g_148980288 = 0;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 720 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 720;
    v18 = (uint64_t)(v15 >> 4) * 720 + (v15 & 0xf) * 44;
    if (v18 != v17) {
        v19 = v17 + 16;
        v20 = v18 + 16;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            v24 = v13 + v20;
            v25 = *(uint32_u *)v24;
            if (v25 <= 383) {
                if (v21 <= 383) {
                    if (v22 <= 262143) {
                        v26 = ((uint32_t)(v22 << 9) & 0x7fffe00) | ((uint32_t)v25 & 0x1ff);
                        v27 = v24 + 8;
                        if (*(uint32_u *)v27 != 0) {
                            v28 = (uint32_t)v23 > 512 ? (uint32_t)v23 : 512;
                            if (__builtin_expect(!!((uint32_t)v23 <= 511), 1)) {
                                v29 = (uint32_t)v23;
                                v30 = v28 - 1;
                                v31 = 0;
                                v32 = (void *)g_1489802a0 + (v29 << 2);
                                for (;;) {
                                    v23 = v29 + 1;
                                    *(uint32_u *)v32 = *(uint32_u *)(v24 + ((uint64_t)v31 << 2) + 12);
                                    v33 = v26 & 0xf8000000;
                                    v26 = v33 + (uint64_t)(v26 & 0x7ffffff) + 0x8000000;
                                    v34 = (v33 + 0x8000000) >> 27;
                                    if (*(uint32_u *)v27 <= v34) break;
                                    if (v30 != v29) {
                                        v31 = v34;
                                        v29 = v23;
                                        v32 = v32 + 4;
                                    } else {
                                        break;
                                    }
                                }
                                *(uint32_u *)&g_148980290 = v23;
                            }
                            v22 = v23;
                        }
                        v35 = v21 + 1;
                        *(uint32_u *)&g_148980288 = v35;
                        *(uint32_u *)(g_1489812a0 + ((int64_t)v21 << 2)) = v26;
                        v21 = v35;
                    }
                }
            }
            if (v15 == v14) {
                v36 = v14;
                goto continue_b32;
            }
            v36 = v15 + 1;
            for (;;) {
                v37 = v36 == v14;
                if (v36 >= v14) {
                    if (v37) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v36 >> 4) * 720 + (v36 & 0xf)))) goto continue_b32;
                v36 = v36 + 1;
            }
            v36 = v14;
        continue_b32:
            v20 = (uint64_t)(v36 >> 4) * 720 + (v36 & 0xf) * 44 + 16;
            v15 = v36;
        } while (v20 != v19);
    }
    v38 = *(uint32_u *)&g_1488cd800;
    v39 = *(ptr_u *)&g_1488cd808;
    *(uint32_u *)&g_148980294 = 0;
    *(uint32_u *)&g_14898028c = 0;
    v40 = v38 << 4;
    if (v40 == 0) {
        v41 = 0;
    } else {
        v41 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v41 >> 4) * 720 + (v41 & 0xf)))) break;
            v42 = v41 + 1;
            if (v40 == v42) {
                v41 = v40;
                break;
            }
            v41 = v42;
        }
    }
    v43 = (uint64_t)(v38 & 0xfffffff) * 720;
    v44 = (uint64_t)(v41 >> 4) * 720 + (v41 & 0xf) * 44;
    if (v44 == v43) {
        return;
    }
    v45 = v43 + 16;
    v46 = v44 + 16;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    do {
        v50 = v39 + v46;
        v51 = *(uint32_u *)v50;
        if (v51 <= 383) {
            if (v47 <= 383) {
                if (v48 <= 262143) {
                    v52 = ((uint32_t)(v48 << 9) & 0x7fffe00) | ((uint32_t)v51 & 0x1ff);
                    v53 = v50 + 8;
                    if (*(uint32_u *)v53 != 0) {
                        v54 = (uint32_t)v49 > 512 ? (uint32_t)v49 : 512;
                        if ((uint32_t)v49 <= 511) {
                            v55 = v54 - 1;
                            v56 = 0;
                            v57 = (uint32_t)v49;
                            for (;;) {
                                v49 = v57 + 1;
                                v58 = v52 & 0xf8000000;
                                v52 = v58 + (uint64_t)(v52 & 0x7ffffff) + 0x8000000;
                                *(uint32_u *)(g_148980aa0 + (v57 << 2)) = *(uint32_u *)(v50 + ((uint64_t)v56 << 2) + 12);
                                v59 = (v58 + 0x8000000) >> 27;
                                if (__builtin_expect(!!(*(uint32_u *)v53 <= v59 || v55 == v57), 1)) {
                                    break;
                                } else {
                                    v56 = v59;
                                    v57 = v49;
                                }
                            }
                            *(uint32_u *)&g_148980294 = v49;
                        }
                        v48 = v49;
                    }
                    v60 = v47 + 1;
                    *(uint32_u *)&g_14898028c = v60;
                    *(uint32_u *)(g_1489818a0 + ((int64_t)v47 << 2)) = v52;
                    v47 = v60;
                }
            }
        }
        if (v41 == v40) {
            v61 = v40;
            goto continue_b59;
        }
        v61 = v41 + 1;
        for (;;) {
            v62 = v61 == v40;
            if (v61 >= v40) {
                if (v62) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v61 >> 4) * 720 + (v61 & 0xf)))) goto continue_b59;
            v61 = v61 + 1;
        }
        v61 = v40;
    continue_b59:
        v46 = (uint64_t)(v61 >> 4) * 720 + (v61 & 0xf) * 44 + 16;
        v41 = v61;
    } while (v46 != v45);
    return;
}

void sub_1435c9df0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1488cd8c8 == 0), 1)) {
        v1 = *(uint32_u *)&g_14a943788;
        *(uint8_t *)&g_1488cd8c8 = 1;
        *(uint32_u *)&g_1488cd8d0 = 0x457a0000;
        *(uint32_u *)&g_1488cd8cc = v1;
    }
    return;
}

uint64_t sub_1435c9e20(uint32_t a1)
{
    sub_1435c4b20(a1);
    sub_140342050();
    sub_140c38320();
    return sub_1435c9e40();
}

uint64_t sub_1435c9e40(void)
{
    uint64_t v1;

    sub_140004b40(&g_148967fd0);
    *(uint32_u *)&g_148967ff4 = 0;
    v1 = *(uint64_u *)&g_148967ff8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148967ff8 = 0;
    *(uint32_u *)&g_148967ff0 = 0;
    return sub_144d9dab0(&g_148967fd0);
}
