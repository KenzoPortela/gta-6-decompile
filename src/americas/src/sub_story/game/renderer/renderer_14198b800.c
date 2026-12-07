#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198b800.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/task/ai_142d01560.h"

uint64_t sub_14198b800(void *a1, int32_t a2, void *a3, struct s_14198b800_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4, v6, v7, v8, v13;
    uint128_t v9, v10, v11, v12;
    int64_t v14;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint8_t local_158[16];

    if (*(int32_u *)a3 >= a2) {
        return 0;
    }
    v1 = as_f32(a6);
    v2 = a7;
    v3 = (void *)a5;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, 0x5b7e886d)   != 0), 0)) {
        *(uint64_u *)local_158 = 32;
        ((void (*)(FD_ANYARGS))sub_142b092c0)(a4->f0x8_64, a4->f0x10_16, local_158,   &v4);
        v5 = *(uint32_u *)&local_158[4];
        if (v5 == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v6 = 1;
        for (;;) {
            v7 = *(uint64_u *)(local_1a8 + (v6 << 3) + 80);
            if (v7 == 0) {
                return 0;
            }
            v8 = sub_14198b800(a1, (uint32_t)a2, a3, v7, v3, v1, v2);
            if ((uint8_t)v8 == 0) {
                return v8;
            }
            if (v6 < v5) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        return v8;
    }
    if (v3 != NULL) {
        local_168 = *(uint128_t *)v3;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 13))(a4, &local_168, local_158)   == 0), 1)) {
            return 0;
        }
        v9 = v_fsub32x4(*(uint128_t *)local_158, local_168);
        v10 = (uint128_t)as_u32(v1 * v1);
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v13 = VCALL(a4, 0)(a4, 0xd4084271);
    v14 = *(int32_u *)a3;
    if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
        v4 = sub_142d01560(a4, a1, v14, (uint32_t)a2, v2);
        *(uint32_u *)a3 = v4;
    } else {
        v4 = sub_14198b9a0(a1 + v14 * 336, a4, v2);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

int8_t sub_14198b9a0(struct s_140824790_0 *a1, struct s_14198b9a0_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v8, v11, v12;
    float v5, v6;
    int32_t v7;
    uint64_t v9, v10;
    uint32_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x34a2a028)   != 0), 0)) {
        v1 = (void *)a2 + 16;
        v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)((void *)a2 + 32));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        local_48 = *(uint128_t *)v1;
        v7 = a2->f0x30_32;
        sub_1411f7980(a1, &local_48, v7, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32), a3);
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x1180f0b8)   != 0), 0)) {
            v8 = *(uint128_t *)((void *)a2 + 32);
            local_58 = v_fadd32x4(v8, v8);
            VCALL(a2, 4)(a2, local_68);
            local_98 = a3;
            v9 = (uint64_t)local_68;
            v10 = (uint64_t)&local_58;
            v11 = 0;
        } else {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xc31e8875)   == 0), 0)) {
                return 0;
            }
            v12 = *(uint128_t *)&a2->f0x30_32;
            v11 = a2->f0x28_32;
            local_78 = v_fadd32x4(v12, v12);
            VCALL(a2, 4)(a2, local_88);
            local_98 = a3;
            v9 = (uint64_t)local_88;
            v10 = (uint64_t)&local_78;
        }
        sub_140824790(a1, v9, v10, v11, local_98);
    }
    return 1;
}
