#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145762270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"
#include "americas/src/sub_story/game/stats/stats_141488120.h"
#include "americas/src/sub_story/game/stats/stats_1414881a0.h"
#include "americas/src/sub_story/game/stats/stats_141488280.h"
#include "americas/src/sub_story/game/stats/stats_1414883a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_145762270(struct s_1457627e0_0 *a1, struct s_145762270_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_1457627e0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = *(uint32_u *)a3;
        v1 = a2->f0xc_32;
        v3 = (v1 & 0xf) * 80 + ((uint64_t)(v1 >> 4) * 1296 + a2->f0x0_64);
        *(uint32_u *)(v3 + 16) = v2;
        ((struct s_140e72c70_0 * (*)(FD_ANYARGS))sub_140e72c70)(v3 + 32, (uint8_t)v2);
        *(uint128_t *)(v3 + 80) = 0;
    }
    return;
}

void sub_1457622d0(struct s_1457622d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1457622d0_32 *v2;

    v1 = a1->f0x16c_32;
    if (v1 != a1->f0x168_32) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
        a1->f0x16c_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 368) = v4 | v3;
    }
    return;
}

uint64_t sub_145762320(float a1, struct s_145762350_0 *a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;

    v1 = ((uint128_t (*)(FD_ANYARGS))sub_145762350)(a2, a3,   &v2);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v1) * as_f32((uint32_t)v1) >= a1);
}

uint128_t sub_145762350(struct s_145762350_0 *a1, uint32_t a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = a1->f0x6c_f32;
    v2 = sub_141488280(a1->f0x34_32, a1->f0x38_64, a2);
    v3 = as_f32((uint32_t)v2) + v1;
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad828, v3));
}

int8_t sub_1457623a0(struct s_1457623a0_0 *a1, float a2, struct s_1457623a0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint128_t v3;

    if (__builtin_expect(!!((uint8_t)sub_141487630(1, a3->f0x44_32) == 0), 1)) {
        return 0;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return 0;
        }
    }
    v2 = (void *)sub_144fdf400(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_141121c80(v2, 539) != 0) {
            return 0;
        }
    }
    v3 = sub_1457626f0(a3, a4);
    return !(a2 > as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
}

int8_t sub_145762440(struct s_145762440_0 *a1, uint32_t a2, struct s_145762440_2 *a3)
{
    int64_t v1, v3, v9;
    uint32_t v2, v7;
    void *v4, *v8;
    uint128_t v5, v6, v10, v11, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_141487630(4, a3->f0x44_32) == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_145762630((void *)a1 + 400, a2);
        v3 = v2 != -1 ? (v2 & 0xf) * 80 + ((uint64_t)(v2 >> 4) * 1296 + (uint64_t)a1) + 432 : 0;
        if (v2 == -1) {
            v1 = 0;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = *(uint128_t *)(v4 + 112);
            local_68 = v5;
            sub_144dc3790(&local_68, &local_58);
            v6 = local_58;
            v7 = *(uint32_u *)(v3 + 16);
            v8 = *(ptr_u *)(v3 + 24);
            local_78 = v6;
            v9 = sub_141488120(v7, v8, &local_78);
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                v1 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                v10 = *(uint128_t *)(v3 + 64);
                v11 = *(uint128_t *)(v4 + 80);
                local_98 = v5;
                local_88 = v11;
                local_a8 = v10;
                ((void (*)(FD_ANYARGS))sub_145762580)(&local_88, &local_98, a3, &local_a8,   &v12);
                local_b8 = v6;
                v1 = sub_1414881a0(v7, v8, &local_b8, v12);
            }
        }
    }
    return v1;
}

void sub_145762580(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_58;
    uint8_t local_48[16];

    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, local_48);
    return;
}

int32_t sub_145762630(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = a1 + 16;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v3 + (uint64_t)v9 * 1296;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + v14 * 80 + 16) == a2) {
                    return v14 | (v9 << 4);
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v16;
}

uint128_t sub_1457626f0(struct s_1457626f0_0 *a1, uint32_t a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = a1->f0x58_f32;
    v2 = sub_145762740(a1->f0x34_32, a1->f0x38_64, a2);
    v3 = as_f32((uint32_t)v2) + v1;
    return ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9ad824, v3));
}

float sub_145762740(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v2 = (uint64_t)a1 << 2;
        v1 = *(ptr_u *)&g_1499aac10;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)sub_1414883a0(*(uint32_u *)(a2 + v3));
            if (v5 == -1) goto continue_b4;
            v6 = (uint64_t)(v5 & 0xf) * 52 + ((uint64_t)(v5 >> 4) * 848 + (uint64_t)v1);
            if ((uint8_t)sub_1414879a0(a3, v6 + 20) != 0) {
                v4 = as_u32(as_f32(v4) + *(float_u *)(v6 + 44));
            }
        continue_b4:
            v3 = v3 + 4;
            if (v2 == v3) {
                return as_f32(v4);
            }
        }
    }
    return 0.0f;
}

void sub_1457627e0(struct s_1457627e0_0 *a1, struct s_1457627e0_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint8_t v8;
    uint128_t v12;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v1 + (uint64_t)v10 * 1296;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + v15 * 80 + 16) == v3) {
                    v17 = v15 | (v10 << 4);
                    v16 = v2 << 4;
                    if (v17 != v16) {
                        v18 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                                v19 = v18;
                                goto L_b20;
                            }
                            v20 = v18 + 1;
                            v18 = v20;
                        } while (v16 != v18);
                        v19 = v16;
                    } else {
                        v19 = v16;
                    }
                L_b20:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v19;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_14576294d;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(v11 + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v28 >> 4) * 1296 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_14576294d:
        v9 = v10 + 1;
    }
    return;
}
