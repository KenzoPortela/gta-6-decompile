#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f47b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/audio/audio_144e585e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450599f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145059a00.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14513afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/renderer/renderer_1453872b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412f47b0(uint64_t a1)
{
    uint64_t v1, v2, v6, v7, v9;
    void *v3, *v14;
    struct s_145003f30_0 *v4;
    uint8_t v5;
    uint128_t v8, v10;
    uint32_t v11, v12;
    struct s_1412f47b0_36 *v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 3728;
    v2 = v1 + (uint64_t)g_148775b38;
    if ((*(uint32_u *)v2 == 0 || *(uint32_u *)(g_148775b3c + v1) == 0) && (uint8_t)a1 != 0 && *(uint8_t *)&g_1497df845 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)(*(uint64_u *)v3 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    }
    v5 = *(uint8_t *)&g_1497df845;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    local_58 = *(uint128_u *)(*(uint64_u *)v6 + 0x12350);
    if (v5 == 1) {
        v7 = v1 + 0x148774cc0;
        v8 = *(uint128_t *)(g_148775b20 + v1);
        v9 = v7;
        v10 = v8;
    } else if ((uint8_t)a1 != 0) {
        v7 = v1 + 0x1487753f0;
        v8 = *(uint128_t *)(g_148775b30 + v1);
        v9 = v7;
        v10 = v8;
    } else {
        v11 = *(uint32_u *)v2;
        v12 = *(uint32_u *)(g_148775b3c + v1);
        if (((v12 != 0) & (v11 != 0)) == 1) {
            v7 = v1 + 0x1487753f0;
            v10 = insert128(insert128((uint128_t)*(uint64_u *)(g_148775b30 + v1), v11, 64, 32), v12, 96, 32);
        } else {
            v7 = 0;
            v10 = 0;
        }
        v9 = v1 + 0x148774cc0;
        v8 = *(uint128_t *)(g_148775b20 + v1);
    }
    local_38 = v8;
    local_48 = v10;
    sub_1412f4a30(v7, &local_48, (uint8_t)a1 == 0 ? v9 : 0, &local_38, (uint8_t)a1);
    sub_145003f30(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v6;
    v14 = (void *)v13 + 0x12350;
    if (local_58 != *(uint128_u *)v14) {
        *(uint128_u *)v14 = local_58;
        v13->f0x12520_64 = ((uint32_t)(*(uint128_u *)v14 != *(uint128_u *)((void *)v13 + 0x123d0)) << 28) | (v13->f0x12520_64 & 0xffffffffefffffff);
    }
    return;
}

void sub_1412f4a30(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    void *v1, *v23, *v26, *v27, *v28, *v29, *v30;
    uint64_t v2, v11, v12, v13, v14, v16, v21;
    uint8_t v3, v5, v7, v10, v17, v18, v31;
    struct s_1412f4a30_35 *v4;
    struct s_1412f4a30_38 *v6;
    uint16_t v8, v9, v33, v34;
    uint32_t v15, v24;
    bool v19;
    struct s_145003f30_0 *v20;
    struct s_1412f4a30_45 *v22;
    float v25;
    struct s_1412f4a30_49 *v32;
    uint8_t local_f7;
    uint16_t local_f6;
    uint32_t local_f4;
    uint16_t local_ee;
    uint32_t local_ec;
    uint8_t local_e8[64];
    uint8_t local_a8[80];

    *(uint64_u *)&local_e8[48] = a1;
    *(uint64_u *)&local_e8[40] = a4;
    *(uint64_u *)&local_e8[56] = a3;
    *(uint64_u *)&local_e8[32] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = *(ptr_u *)v2;
        local_f7 = v4->f0x1236c_8;
        if (v3 == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v2;
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_f6 = v4->f0x1236e_16;
            if (v5 == 0) {
                sub_1455db994();
                v4 = *(ptr_u *)v2;
            }
        } else {
            local_f6 = v4->f0x1236e_16;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = *(ptr_u *)v2;
        local_f7 = v4->f0x1236c_8;
        local_f6 = v4->f0x1236e_16;
    }
    local_ee = v4->f0x12378_16;
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    v7 = *(uint8_t *)&g_14855f4c9;
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ec_8 != v7) << 19) | (v6->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    if (v6->f0x1236e_16 != v8) {
        v6->f0x1236e_16 = v8;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v8) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v9 = *(uint16_u *)&g_1490a2e7a;
    *(uint64_u *)&local_e8[24] = v2;
    if (v6->f0x12378_16 != v9) {
        v6->f0x12378_16 = v9;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    v10 = a5;
    sub_144ed7e40(4);
    v11 = *(uint32_u *)(*(uint64_u *)&g_1487a01a0 + 12);
    v12 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + 5527961696;
    v13 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 44);
    ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(local_a8, 44);
    sub_145059a00(3, 3, 2);
    v14 = *(uint64_t __seg_gs *)0x58;
    if (*(int32_u *)&g_14855f4e8 > *(int32_u *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14855f4e8);
        if (*(uint32_u *)&g_14855f4e8 != -1) {
            v14 = __clobbered_rdx;
        } else {
            *(uint64_u *)&g_14855f4e0 = *(uint64_u *)&g_149589118;
            sub_1455db934(&g_14855f4e8);
            v14 = __clobbered_rdx;
        }
    }
    v15 = *(uint32_u *)(v10 != 0 ? (uint64_t)&g_149589130 : (uint64_t)&g_14958912c);
    local_ec = v10 ^ 1;
    local_f4 = v15;
    v16 = v12 + v11 * 24 + 8;
    v17 = 1;
    do {
        v18 = v17 & 1;
        v19 = v18 != 0;
        v20 = (struct s_145003f30_0 *)(v19 ? *(uint64_u *)&local_e8[48] : *(uint64_u *)&local_e8[56]);
        if (v20 == NULL) goto continue_b28;
        v21 = v19 ? *(uint64_u *)&local_e8[32] : *(uint64_u *)&local_e8[40];
        sub_145003ee0(v20, v14);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(ptr_u *)*(uint64_u *)&local_e8[24];
        *(uint128_t *)local_e8 = *(uint128_u *)v21;
        v23 = (void *)v22 + 0x12350;
        if (*(uint128_t *)local_e8 != *(uint128_u *)v23) {
            *(uint128_t *)v23 = *(uint128_t *)local_e8;
            v22->f0x12520_64 = ((uint32_t)(*(uint128_u *)v23 != *(uint128_u *)((void *)v22 + 0x123d0)) << 28) | (v22->f0x12520_64 & 0xffffffffefffffff);
        }
        v24 = local_ec;
        v25 = (float)(int32_t)(uint32_t)*(uint16_u *)(sub_14513afb0(v24) + 58);
        *(float_u *)local_e8 = (float)(int32_t)(uint32_t)*(uint16_u *)(sub_14513afb0(v24) + 56);
        *(float_u *)&local_e8[4] = v25;
        sub_145004770(local_e8);
        sub_144e585e0(*(uint64_u *)&g_14855f4e0);
        v26 = *(ptr_u *)v16;
        v27 = (void *)(v19 ? (uint64_t)v26 + 240 : (uint64_t)v26 + 384);
        if (*(int32_u *)(v27 + 36) >= 1) {
            sub_1451faa30(local_f4);
            sub_1453872b0(0, 0, 0);
            sub_144ff4760(v27, 0, 1, v13, 32, 0xffffffff, local_a8, 0);
            sub_144ff4760(v27, 2, 1, v13, 32, 0xffffffff, local_a8, 0);
            sub_1453872b0(0, 0xffffffff, 0);
            sub_144f8c2e0();
            v26 = *(ptr_u *)v16;
        }
        v28 = (void *)(v18 == 0 ? (uint64_t)v26 + 432 : (uint64_t)v26 + 288);
        if (*(int32_u *)(v28 + 36) >= 1) {
            sub_1451faa30(local_f4);
            sub_1453872b0(1, 0, 0);
            sub_144ff4760(v28, 0, 1, v13, 64, 0xffffffff, local_a8, 0);
            sub_1453872b0(1, 0xffffffff, 0);
            sub_144f8c2e0();
        }
        sub_14522c000();
        v29 = (void *)(*(uint64_u *)v16 + (v19 ? (uint64_t)336 : 480));
        if (*(int32_u *)(v29 + 36) < 1) {
            v14 = __clobbered_rdx;
        } else {
            sub_1451faa30(local_f4);
            sub_144ff4760(v29, 0, 1, v13, 1, 0xffffffff, local_a8, 0);
            sub_144ff4760(v29, 3, 1, v13, 1, 0xffffffff, local_a8, 0);
            sub_144f8c2e0();
            v14 = __clobbered_rdx;
        }
    continue_b28:
        v17 = 0;
    } while (v19);
    sub_1450599f0();
    sub_144ed7e40(3);
    sub_1400c4de0(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)&local_e8[24];
    v31 = local_f7;
    v32 = *(ptr_u *)v30;
    if (v32->f0x1236c_8 != v31) {
        v32->f0x1236c_8 = v31;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123ec_8 != v31) << 19) | (v32->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)v30;
    }
    v33 = local_f6;
    if (v32->f0x1236e_16 != v33) {
        v32->f0x1236e_16 = v33;
        v32->f0x12520_64 = ((uint32_t)(v32->f0x123ee_16 != v33) << 20) | (v32->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = *(ptr_u *)v30;
    }
    v34 = local_ee;
    if (v32->f0x12378_16 != v34) {
        v32->f0x12378_16 = v34;
        v32->f0x12522_8 = v32->f0x12522_8 | 0x20;
    }
    return;
}
