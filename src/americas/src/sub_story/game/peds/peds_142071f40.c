#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142071f40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int32_t sub_142071f40(struct s_142071f40_0 *a1, struct s_142071f40_1 *a2, struct s_142071f40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint64_t v1, v23, v24, v30;
    struct s_142071f40_32 *v2;
    uint32_t v3, v5, v7, v21;
    uint8_t v4, v6, v9, v11;
    bool v8;
    struct s_142071f40_33 *v10;
    uint128_t v12, v13, v14, v18, v26, v27, v28, v29;
    float v15, v16, v17, v19, v20, v22;
    void *v25;
    uint8_t local_48[16];

    v1 = a6;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x300_32;
    if (v3 >= v2->f0x304_32) {
        return 0;
    }
    v4 = v2->f0x308_8;
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v4 != 5), 0)) {
        if (v4 > 6) {
            return v5;
        }
        v1 = *(int32_u *)(g_146759bc8 + ((uint64_t)v4 << 2)) + (uint64_t)g_146759bc8;
        switch ((uint64_t)v4) {
        case 0:
            v6 = 1;
            goto L_b4;
        case 1:
            v6 = a1->f0x18_32 >> 12;
            if ((a3->f0x19_8 & 0x10) != 0) goto L_b3;
            goto L_b4;
        case 2:
            v7 = a1->f0x18_32;
            v8 = (a3->f0x18_32 & 0x18000000) != 0;
            if (__builtin_expect(!!(!((v7 >> 27) & 1)), 0)) {
                v6 = v7 >> 28;
                if (v8) goto L_b3;
                goto L_b4;
            }
            v9 = v8;
            v6 = 1;
            break;
        case 3:
            if ((a3->f0x19_8 & 0x20) != 0) {
                v9 = 0;
            } else {
                v9 = (int8_t)a3->f0x8_8 > -1;
            }
            if ((a1->f0x19_8 & 0x20) != 0) {
                v6 = 0;
            } else {
                v6 = (int8_t)a1->f0x8_8 > -1;
            }
            break;
        case 4: case 6:
            goto L_b2;
        case 5:
            return v5;
        default:
            __unreachable();
        }
        if (v9 != 0) goto L_b3;
        goto L_b4;
    }
L_b2:
    v6 = (int8_t)a1->f0x8_8 > -1;
    if ((int8_t)a3->f0x8_8 >= 0) {
    L_b3:
        if ((v6 & 1) == 0) {
            return 0;
        }
    }
L_b4:
    if (__builtin_expect(!!((v6 & 1) == 0), 0)) {
        return v5;
    }
    v11 = a1->f0x24_8;
    v10 = (struct s_142071f40_33 *)a2->f0x98_64;
    sub_1450deea0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v10->f0x10_64 + ((uint32_t)v11 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v10->f0x18_64 + ((uint64_t)v11 << 2)), local_48);
    v12 = *(uint128_t *)local_48;
    v13 = v_fsub32x4(*(uint128_t *)((void *)v2 + 352), v12);
    v14 = v_fmul32x4(v13, v13);
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16);
    v18 = insert128(0xbf000000, as_u32(v17), 0, 32);
    v19 = v2->f0x170_f32;
    v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(v17 * v15), 0, 32)));
    v21 = *(uint32_u *)&local_48[8];
    if (((uint32_t)v4 | 2) == 6) {
        if (!(v20 >= v19) || (a1->f0x19_8 & 0x20) != 0) {
            return v5;
        }
    } else if (!(v20 >= v19)) {
        return v5;
    }
    v22 = v2->f0x178_f32;
    if (__builtin_expect(!!(v22 > 0.0f && (int32_t)v3 >= 1), 0)) {
        v23 = ((int64_t)(int32_t)v3 << 2) + ((int64_t)(int32_t)v3 << 3);
        v24 = 0;
        do {
            v25 = (void *)v2 + v24;
            v26 = v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)*(uint32_u *)(v25 + 384), 4, 5, 2, 3), (uint128_t)*(uint64_u *)(v25 + 388), 0, 3, 4, 5);
            v18 = v_shuffle32x4(v26, v26, 0, 2, 7, 5);
            v27 = v_fsub32x4(v12, v18);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                return v5;
            }
            v24 = v24 + 12;
        } while (v23 != v24);
    }
    v2->f0x300_32 = v3 + 1;
    v30 = (uint64_t)v2 + 384 + (int64_t)(int32_t)v3 * 12;
    *(uint64_u *)v30 = v12;
    *(uint32_u *)(v30 + 8) = v21;
    return v5;
}
