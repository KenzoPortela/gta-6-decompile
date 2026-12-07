#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fa0.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401a0a40(struct s_1401a0a40_0 *a1)
{
    struct s_1401a0a40_32 *v1;

    sub_1401a0a90(a1);
    sub_1401a0b10(a1);
    v1 = (struct s_1401a0a40_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1401a0bc0(v1);
        if ((uint8_t)sub_141065fa0(*(uint16_u *)(a1->f0x20_64 + 8)) != 0) {
            sub_1401a1280(a1); return;
        }
    }
    return;
}

void sub_1401a0a90(struct s_1401a0a90_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;
    struct s_1401a0a90_32 *v4;
    uint32_t v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 - 1;
    for (;;) {
        v3 = (void *)a1->f0x10_64;
        v4 = *(ptr_u *)(v3 + (v2 << 3));
        if (v4 == NULL) {
            v5 = a1->f0x18_32 - 1;
            a1->f0x18_16 = v5;
            *(uint64_u *)(v3 + ((uint64_t)((uint32_t)v2 & 0xffff) << 3)) = *(uint64_u *)(v3 + ((uint64_t)(v5 & 0xffff) << 3));
        }
        if ((uint8_t)sub_144e23920(*(uint32_u *)(v4->f0x0_64 + 156)) != 0) {
            sub_140f23280(a1, v4);
        }
        if (v2 + 1 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1401a0b10(struct s_1401a0b10_0 *a1)
{
    uint16_t v1;
    uint128_t v2, v5, v7, v8, v9;
    void *v3;
    uint64_t v4, v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        v5 = 0;
        v6 = (uint32_t)v1 << 3;
        do {
            local_68 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v3 + (v4 << 3)) + 112);
            sub_144dc3790(&local_68, &local_58);
            v5 = v_fadd32x4(v5, local_58);
            v4 = v4 + 1;
            v6 = v6 - 8;
        } while (v6 != 0);
        v7 = (uint128_t)as_u32((float)(int32_t)v4);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v5);
    }
    *(uint128_t *)((void *)a1 + 48) = v2;
    return;
}

void sub_1401a0bc0(struct s_1401a0bc0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        sub_1401a0c10(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + (v2 << 3)) + 96));
        v2 = v2 + 1;
    } while (v1 != v2);
    sub_1401a0cc0(a1);
    sub_1401a0c20(a1); return;
}

void sub_1401a0c10(struct s_142d02fd0_0 *a1)
{
    if (a1 != NULL) {
        sub_142d02fd0(a1); return;
    }
    return;
}

void sub_1401a0c20(struct s_1401a0c20_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1401a0c20_32 *v4;
    uint32_t v5;
    struct s_1401a0c20_33 *v6;
    struct s_14546b690_1 *v7;

    if (a1->f0x5a0_64 != 0) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)*(uint64_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_b6;
        v5 = v4->f0x9c_32;
        if ((uint8_t)sub_144e72530(v5) == 0) goto continue_b6;
        v6 = (struct s_1401a0c20_33 *)sub_144fc0920(v5);
        if (v6 == NULL) goto continue_b6;
        v7 = (struct s_14546b690_1 *)sub_140113b30(v6->f0x14_32, v6->f0x18_64);
        if (v7 != NULL) {
            sub_14546b690((void *)a1 + 1440, v7); return;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_1401a0cc0(struct s_1401a0cc0_0 *a1)
{
    int32_t v1;
    void *v2, *v3, *v4, *v11, *v12, *v14;
    uint64_t v5, v6, v15;
    uint32_t v7, v10;
    struct s_1401a0cc0_34 *v8;
    uint8_t v9;
    uint128_t v13;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = a1->f0x510_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)a1 + 1364;
    v3 = (void *)a1 + 1384;
    v4 = (void *)a1 + 1408;
    v5 = ((int64_t)v1 << 5) + ((int64_t)v1 << 7);
    local_a0 = (uint64_t)a1 + 16;
    v6 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = a1->f0x550_32;
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_b8 = *(uint128_u *)v2;
            v9 = v8->f0x8_8;
            local_a8 = a1->f0x564_32;
            local_d8 = *(uint128_u *)v3;
            local_c8 = a1->f0x578_32;
            if (v9 == 0) {
                sub_1455db994();
            }
        } else {
            v7 = a1->f0x550_32;
            local_a8 = a1->f0x564_32;
            local_b8 = *(uint128_u *)v2;
            local_d8 = *(uint128_u *)v3;
            local_c8 = a1->f0x578_32;
        }
        v10 = a1->f0x57c_32;
        v11 = (void *)a1 + v6;
        *(uint32_u *)(v11 + 64) = v7;
        v12 = (void *)(local_a0 + v6);
        *(uint128_u *)(v11 + 68) = local_b8;
        *(uint32_u *)(v11 + 84) = local_a8;
        *(uint128_u *)(v11 + 88) = local_d8;
        *(uint32_u *)(v11 + 104) = local_c8;
        *(uint32_u *)(v11 + 108) = v10;
        v13 = *(uint128_t *)v4;
        *(uint64_u *)(v11 + 128) = a1->f0x590_64;
        *(uint128_t *)(v11 + 112) = v13;
        v14 = (void *)a1->f0x538_64;
        if (v14 == NULL) {
            sub_142d03d70(a1, &local_78);
            local_98 = local_78;
            v15 = (uint64_t)&local_98;
        } else {
            VCALL(v14, 13)(v14, &local_68, local_58);
            local_88 = local_68;
            v15 = (uint64_t)&local_88;
        }
        sub_142d03b20(v12, v15);
        v6 = v6 + 160;
    } while (v5 != v6);
    return;
}
