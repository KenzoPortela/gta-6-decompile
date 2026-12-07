#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e0280.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void *sub_1418e02c0(struct s_1418e02c0_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v5, v6, v9, v11, v14;
    int32_t v2;
    uint128_t v3, v4;
    void *v7, *v10, *v13;
    float v8, v15;
    bool v12;

    if (a2 == NULL || a1 == NULL) {
        v1 = 0;
        return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    v2 = a1->f0x370_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
        v4 = 0;
        if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
            v1 = (uint32_t)(v_fcmp_olt32x4(0, v4) & v_fcmp_olt32x4(a4, insert128(v3, as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4)), 0, 32)));
            return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v1 = 0;
        return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = (uint64_t)(uint32_t)v2 * 88;
        if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
            v6 = 0;
            v3 = 0;
            v4 = 0;
            for (;;) {
                v7 = (void *)a1 + v6;
                if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v7 + 48)) > a3) goto continue_b10;
                v8 = *(float_u *)(v7 + 52);
                if (*(uint64_u *)(v7 + 8) == (uint64_t)a2) {
                    v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v8), 0, 32);
                }
                v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v8), 0, 32);
            continue_b10:
                v6 = v6 + 88;
                if (v5 == v6) {
                    if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
                        v1 = (uint32_t)(v_fcmp_olt32x4(0, v4) & v_fcmp_olt32x4(a4, insert128(v3, as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4)), 0, 32)));
                        return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                    }
                    v1 = 0;
                    return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
            }
        } else {
            v9 = 0;
            v4 = 0;
        }
        for (;;) {
            v10 = (void *)a1 + v9;
            v11 = sub_144dc06c0(*(uint32_u *)(v10 + 48));
            if ((uint32_t)v11 > a3) goto continue_b30;
            v1 = (v11 & 0xffffffffffffff00) | 1;
            if (*(uint64_u *)(v10 + 8) == (uint64_t)a2) {
                return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
            v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + *(float_u *)(v10 + 52)), 0, 32);
        continue_b30:
            v9 = v9 + 88;
            if (v5 == v9) {
                v3 = 0;
                if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
                    v1 = (uint32_t)(v_fcmp_olt32x4(0, v4) & v_fcmp_olt32x4(a4, insert128(v3, as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4)), 0, 32)));
                    return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
                }
                v1 = 0;
                return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
            }
        }
    }
    v12 = a1->f0x8_64 != (uint64_t)a2;
    if (!v12) {
        if (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
            v1 = 1;
            return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
    }
    v4 = a1->f0x34_32;
    if (v12) {
        v3 = 0;
    } else {
        v3 = v4;
    }
    if (__builtin_expect(!!(v2 == 1), 0)) {
        if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
            v1 = (uint32_t)(v_fcmp_olt32x4(0, v4) & v_fcmp_olt32x4(a4, insert128(v3, as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4)), 0, 32)));
            return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v1 = 0;
        return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    v13 = (void *)a1 + 140;
    v14 = (uint64_t)(uint32_t)v2 - 1;
    do {
        v15 = *(float_u *)v13;
        if (*(uint64_u *)(v13 - 44) != (uint64_t)a2) goto continue_b27;
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) && !f32_unordered(as_f32((uint32_t)a4), 0.0f)), 1)) {
            v1 = 1;
            return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v15), 0, 32);
    continue_b27:
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v15), 0, 32);
        v13 = v13 + 88;
        v14 = v14 - 1;
    } while (v14 != 0);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)), 0)) {
        v1 = (uint32_t)(v_fcmp_olt32x4(0, v4) & v_fcmp_olt32x4(a4, insert128(v3, as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4)), 0, 32)));
    } else {
        v1 = 0;
    }
    return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}
