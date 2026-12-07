#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454fe170.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"

void sub_1454fe170(struct s_1454fe170_0 *a1, int32_t a2, struct s_1454fe170_2 *a3)
{
    uint64_t r10;
    uint64_t v1;
    uint8_t v2, v3, v5, v6;
    int16_t v4;
    struct s_1454fe170_32 *v7;
    uint16_t v8, v9;
    uint32_t v10, v11, v12;
    void *v13, *v17, *v21, *v22;
    float v14, v15;
    bool v16;
    uint128_t v18, v19, v20, v23, v24, v25, v26;

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        if (__builtin_expect(!!((int16_t)a3->f0x30_16 > (int16_t)a1->f0x6_16), 1)) {
            v2 = 0;
        } else {
            v2 = (int16_t)a1->f0x0_16 <= (int16_t)a3->f0x36_16;
        }
        if (__builtin_expect(!!((int16_t)a3->f0x32_16 > (int16_t)a1->f0x8_16), 0)) {
            v3 = 0;
        } else {
            v4 = a1->f0x2_16;
            v3 = v4 <= (int16_t)a3->f0x38_16;
        }
        if ((int16_t)a3->f0x34_16 > (int16_t)a1->f0xa_16) {
            v5 = 0;
        } else {
            if ((v2 & v3) != 1) {
                v5 = 0;
                goto continue_b12;
            }
            if ((int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16) {
                v5 = 0;
                goto continue_b12;
            }
            v6 = a1->f0xe_8;
            if (v6 != 0) {
                v7 = *(ptr_u *)a3->f0x0_64;
                v8 = v7->f0xa_16;
                if (v8 < v7->f0x8_16) {
                    v9 = v8;
                    v10 = 0;
                    for (;;) {
                        if (v9 < v7->f0x8_16) {
                            *(uint16_u *)(v7->f0x0_64 + ((uint64_t)v9 << 1)) = a1->f0xc_16 + v10;
                            v11 = (uint32_t)v7->f0xa_16 + 1;
                            v7->f0xa_16 = v11;
                            v9 = v11;
                        }
                        v12 = v10 + 1;
                        if (v6 == v12) break;
                        v10 = v12;
                    }
                }
            }
            v13 = (void *)a3->f0x28_64;
            v14 = a3->f0x24_f32;
            v15 = *(float_u *)v13;
            v5 = 1;
            v16 = f32_unordered(v14, v15);
            if (f32_lessgreater(v14, v15) || v16) {
                a3->f0x24_f32 = v15;
                v17 = (void *)a3->f0x8_64;
                v18 = *(uint128_t *)((void *)a3 + 16);
                v19 = (uint128_t)as_u32(f32_max_x86(a3->f0x20_f32 - v15, 0.0f));
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v17 + 32;
                v22 = v17 + 48;
                v23 = v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v18, v_fadd32x4(v20, *(uint128_u *)v21)), *(uint128_u *)v22), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v24 = v_ftosi_rtz32x4(v23);
                a3->f0x30_32 = v_shuffle16x8(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7);
                a3->f0x34_16 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)));
                v25 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v20, v18), *(uint128_u *)v21), *(uint128_u *)v22), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
                v26 = v_ftosi_rtz32x4(v25);
                a3->f0x36_32 = v_shuffle16x8(v26, v26, 0, 2, 2, 3, 4, 5, 6, 7);
                a3->f0x3a_16 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)));
            }
        }
    continue_b12:
        r10 = (v5 != 0 ? 1 : (a1->f0xe_8 != 0 ? 1 : (uint32_t)a1->f0xc_16)) << 4;
        a1 = (void *)a1 + r10;
    } while ((uint64_t)a1 < v1);
    return;
}
