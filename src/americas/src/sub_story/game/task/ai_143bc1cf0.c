#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bc1cf0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/audio/audio_14102c860.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/audio/audio_1413d3a10.h"
#include "americas/src/sub_story/game/task/ai_143416730.h"
#include "americas/src/sub_story/game/task/ai_14341d500.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143bc1cf0(uint64_t a1, struct s_143bc1cf0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc2f40(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc2e80(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc1d70(uint64_t a1, struct s_143bc1d70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc2cc0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc2c00(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc1df0(uint64_t a1, struct s_143bc1df0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc2a40(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc2980(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc1e70(uint64_t a1, struct s_143bc1e70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc1fb0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc1ef0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc1ef0(uint64_t a1, uint8_t a2, struct s_143bc1ef0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc1ef0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc1ef0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc2900(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc1fb0(uint64_t a1, uint8_t a2, struct s_143bc1fb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc1fb0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc1fb0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc2070(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc2070(struct s_143bc2070_0 *a1, uint8_t a2, struct s_143bc2070_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bba660(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}

void sub_143bc20f0(void *a1, struct s_143bc20f0_1 *a2)
{
    struct s_143bc20f0_33 *v1;
    struct s_143bc20f0_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(a2->f0x30_64, *(uint64_u *)a1, a2->f0x38_64);
        v1 = (struct s_143bc20f0_33 *)a2->f0x30_64;
        v2 = (struct s_143bc20f0_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(v1->f0xa918_64, v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(local_58, a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, v1, v2);
        sub_143bc21a0(a1, local_58, a2);
        sub_143bc22d0(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_58);
        sub_1406af1c0(a2->f0x30_64);
    }
    return;
}

void sub_143bc21a0(void *a1, struct s_14341e080_0 *a2, struct s_143bc21a0_2 *a3)
{
    struct s_143bc21a0_32 *v1, *v14;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bc21a0_33 *v5;
    uint64_t v8, v9, v13, v15, v16, v17;
    struct s_14341e080_0 *v10;
    struct s_143bc21a0_2 *v11;
    void *v12;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bc21a0_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        v10 = a2;
        v11 = a3;
        do {
            v12 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(v12) == 0) goto continue_b8;
            if ((uint8_t)sub_14341e080(a2, ((uint64_t)v10 & 0xffffffffffff0000) | 0xffff, ((uint64_t)v11 & 0xffffffffffffff00) | 1, v12) != 0) {
                v10 = (struct s_14341e080_0 *)__clobbered_rdx;
                v11 = (struct s_143bc21a0_2 *)__clobbered_r8;
            } else {
                v13 = *(uint64_u *)a1;
                v14 = (struct s_143bc21a0_32 *)a3->f0x30_64;
                v15 = a3->f0x38_64;
                *(ptr_u *)local_68 = v12;
                *(uint64_u *)&local_68[8] = v13;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v15;
                sub_1406afb50(v14, local_68);
                v10 = (struct s_14341e080_0 *)__clobbered_rdx;
                v11 = (struct s_143bc21a0_2 *)__clobbered_r8;
            }
        continue_b8:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (*(uint16_u *)&local_88[26] != 0) {
            v16 = *(uint64_u *)&local_88[16];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v17 = *(uint64_u *)local_88;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

void sub_143bc22d0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, a1 + 152, a1 + 80);
    sub_143bc2320(a1 + 168, a2);
    sub_1403d2e10(a2); return;
}

void sub_143bc2320(struct s_143bc2320_0 *a1, struct s_143bc2320_1 *a2)
{
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        sub_143417580(a1->f0x0_64, a2->f0x0_64, 0, local_830, local_1040);
        sub_143bc23c0(a1, a2, local_830, local_1040);
        sub_143bc24e0(a1, a2, local_1040);
    }
    return;
}

void sub_143bc23c0(void *a1, struct s_143bc23c0_1 *a2, struct s_143bc23c0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_143bc23c0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143bc23c0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_143bc2820(a2, v7);
        } else {
            sub_143bc2740(a2, v7);
        }
        v10 = *(float_u *)(v7 + 44);
        if (v10 != -1.0f) {
            sub_143417580(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(v7 + 60);
        if (v11 != -1.0f) {
            sub_143417580(*(uint64_u *)a1, a2->f0x0_64, (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_143bc24e0(void *a1, struct s_143bc24e0_1 *a2, struct s_143bc24e0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_143bc24e0_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_143bc24e0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)((void *)a3 + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143bc2740(a2, v7);
        v8 = *(float_u *)(v7 + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)((void *)a3 + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(v7 + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)((void *)a3 + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143bc2740(struct s_143bc2740_0 *a1, struct s_143bc2740_1 *a2)
{
    float v1;
    struct s_143bc2740_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v9, v10;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bc2740_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = *(uint64_u *)a1->f0x18_64 + v5;
        if ((uint8_t)sub_14341df60(a1, (uint16_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_143bc2740_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(uint64_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1406afb50(v8, local_58);
        }
        v11 = (struct s_143bc2740_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1413d3fc0(v11->f0xa928_32, v11->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

void sub_143bc2820(struct s_143bc2820_0 *a1, struct s_143bc2820_1 *a2)
{
    float v1;
    struct s_143bc2820_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bc2820_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        if ((uint8_t)sub_14341e080(a1, (uint32_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_143bc2820_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(ptr_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1406afb50(v8, local_58);
        }
        v11 = (struct s_143bc2820_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1413d3fc0(v11->f0xa928_32, v11->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143bc2900(struct s_143bc2900_0 *a1, uint8_t a2, struct s_143bc2900_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bbb450(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}

void sub_143bc2980(uint64_t a1, uint8_t a2, struct s_143bc2980_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc2980_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc2980_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc2b80(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc2a40(uint64_t a1, uint8_t a2, struct s_143bc2a40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc2a40_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc2a40_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc2b00(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc2b00(struct s_143bc2b00_0 *a1, uint8_t a2, struct s_143bc2b00_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bbb8f0(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}

uint64_t sub_143bc2b80(struct s_143bc2b80_0 *a1, uint8_t a2, struct s_143bc2b80_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bbc0d0(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}

void sub_143bc2c00(uint64_t a1, uint8_t a2, struct s_143bc2c00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc2c00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc2c00_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc2e00(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc2cc0(uint64_t a1, uint8_t a2, struct s_143bc2cc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc2cc0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc2cc0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc2d80(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc2d80(struct s_143bc2d80_0 *a1, uint8_t a2, struct s_143bc2d80_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bbc580(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}

uint64_t sub_143bc2e00(struct s_143bc2e00_0 *a1, uint8_t a2, struct s_143bc2e00_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bbcba0(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}

void sub_143bc2e80(uint64_t a1, uint8_t a2, struct s_143bc2e80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc2e80_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc2e80_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc3080(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc2f40(uint64_t a1, uint8_t a2, struct s_143bc2f40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc2f40_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc2f40_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc3000(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc3000(struct s_143bc3000_0 *a1, uint8_t a2, struct s_143bc3000_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bbd050(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}

uint64_t sub_143bc3080(struct s_143bc3080_0 *a1, uint8_t a2, struct s_143bc3080_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc20f0(a1, a3);
        }
        sub_143bbd800(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14044a690)(a3->f0x18_64);
}
