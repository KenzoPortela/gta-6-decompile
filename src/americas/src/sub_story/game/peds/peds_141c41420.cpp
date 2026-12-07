#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c41420.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/animation/animation_1418c10e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/peds/peds_141aafb00.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141c41420(struct class_146697e90 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v3;
    struct s_141266040_0 *v4;
    uint8_t local_3b78[15192];

    __chkstk();
    if (a2 == 1) {
        *(uint64_u *)&local_3b78[15184] = 0;
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        if ((uint8_t)sub_1418c1450(a1, ((struct s_1418c1be0_1 *)(local_3b78))) == 0) {
            sub_1418c2270(a1, ((struct s_1418c1be0_1 *)(local_3b78)), a1->f0x40_32);
            sub_141c41560(a1, ((void *)(*(uint64_u *)&local_3b78[15184])));
        }
        v3 = *(ptr_u *)&local_3b78[15184];
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 0);
        }
    } else if (a2 == 2) {
        v4 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        *(uint32_u *)local_3b78 = 0;
        sub_141266040(v4, 0x1799b9b1, local_3b78);
        if (*(uint32_u *)local_3b78 == 0xcdd95bc1) {
            a1->f0x61_8 = 6;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
    } else if (a2 == 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x675f9129); return;
    }
    return;
}

void sub_141c41560(struct class_146697e90 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint16_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    struct s_14003be70_0 *v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    VCALL(a2, 6)(a2, &local_e8, 0);
    if (a1->f0x420_32 == 0) {
        return;
    }
    v1 = a1->f0x3f0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x3f4_16;
    if (v4 != 0xfffe) {
        if ((uint16_t)sub_1403dc2f0(v3, v4) == 0xffff) {
            return;
        }
    }
    VCALL(a2, 7)(a2, local_a8, a1->f0x90_64);
    local_e8 = *(uint128_u *)local_a8;
    if (a1->f0x90_32 != 0) {
        sub_141aafb00(((struct s_141aafb00_0 *)(((char *)((void *)a1)) + 1008)), &local_c8);
        VCALL(a2, 17)(a2, local_a8);
        v5 = local_c8;
        v6 = *(uint128_t *)&local_a8[48];
        local_f8 = v_sub16x8(v5, v6);
        v7 = v_shuffle32x4(v_fsub32x4(v5, v6), local_f8, 0, 1, 2, 7);
        v8 = *(uint128_t *)&local_a8[16];
        v9 = *(uint128_t *)&local_a8[32];
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7);
        v12 = *(uint128_t *)local_a8;
        v13 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
        v14 = v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_shuffle32x4(v12, v9, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v15, v13, 2, 6, 3, 7);
        v17 = (uint32_t)v11;
        v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v15, v13, 0, 4, 1, 5));
        v19 = rcpps(v14);
        local_b8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v12, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v18))), v_fmuladd32x4(v_fmuladd32x4(v19, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)));
        v20 = a1->f0x4e0_32;
        v21 = a1->f0x4e4_32;
        v22 = a1->f0x4e8_32;
        VCALL(a2, 17)(a2, local_a8, v18, v16);
        v23 = *(uint128_t *)&local_a8[16];
        v24 = *(uint128_t *)local_a8;
        v25 = *(uint128_t *)&local_a8[32];
        v26 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
        v28 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v29 = a1->f0x4f0_32;
        *(uint128_t *)local_a8 = v_fmul32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
        v30 = (struct s_14003be70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144f99290(v30, 0xf3d067cf, 1);
        sub_144fe4690(v30, 0x1b4fbce3, &local_b8);
        local_d8 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_144fe4690(v30, 0x2ad63818, &local_d8);
        sub_144fe4690(v30, 0x4adc6ec7, local_a8);
        sub_14003bda0(v30, 0xcd62b113, a1->f0x90_64);
    }
    return;
}
