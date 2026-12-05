#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14079e6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140076f40.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140547ce0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144edc6e0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/1453c85c0.h"
#include "unsorted/14541e760.h"

int32_t sub_14079e6b0(struct s_14079e6b0_0 *a1, uint8_t a2)
{
    struct s_14079e6e0_0 *v1;

    v1 = (struct s_14079e6e0_0 *)sub_1453c85c0(a1);
    return sub_14079e6e0(v1, a1->f0x8_64 & 0xfffffffffffffff0, a2);
}

int32_t sub_14079e6e0(struct s_14079e6e0_0 *a1, struct s_14079e6e0_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v6, v10, v11, v13;
    struct s_14079e6e0_32 *v3;
    int32_t v4, v12;
    void *v7;
    struct s_1453c85c0_0 *v9;
    uint128_t v14, v15, v16, v19;
    float v17, v18, v20, v21, v22;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[256];

    v1 = a1->f0x10_64;
    v2 = (uint32_t)v1 >> 16;
    if ((v1 >> 8) & 1) {
        if (*(uint8_t *)&g_1492def80 != 0 && a3 != 0) {
            v3 = (struct s_14079e6e0_32 *)sub_144edc640(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_144edc6e0(v3->f0x1c_32, 1) != 0) goto L_b3;
            }
            local_188 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_188, local_168);
            v4 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_14ab72e08, local_168, 3.0f, local_158, 16, 0);
            if (v4 >= 1) {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(local_1d8 + v5 + 128);
                    v8 = *(uint64_u *)(v7 - 32) & 0xfffffffffffffff0;
                    if (v8 == (uint64_t)a2) goto continue_b19;
                    local_1a8 = *(uint64_u *)(v7 - 24);
                    if ((uint8_t)sub_144e591a0(&local_1a8) == 0) {
                        v9 = (struct s_1453c85c0_0 *)sub_144e591d0(*(uint32_u *)(v8 + 156));
                        if (v9 != NULL) {
                            if ((uint8_t)sub_140548080(v9) != 0) {
                                if (v6 != 1) {
                                    v6 = 1;
                                    goto continue_b19;
                                }
                                v10 = (uint16_t)(v1 >> 32);
                                v11 = v10 < v2 ? v10 : v2;
                                return v11 < 1000 ? v11 : 1000;
                            }
                        }
                    }
                continue_b19:
                    v5 = v5 + 16;
                } while ((uint64_t)(uint32_t)v4 << 4 != v5);
            }
        }
    }
L_b3:
    v12 = (uint16_t)(v1 >> 32);
    if ((uint32_t)v12 == v2) {
        v13 = v2;
        return v13;
    }
    local_198 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_198, &local_178);
    v14 = v_fsub32x4(*(uint128_t *)&g_1492def50, local_178);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = sub_14541e760(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32), a1->f0x4_32, a1->f0x8_32, 0.0f, 0x3f800000, 0);
    v20 = (float)(int32_t)v2;
    if (as_f32((uint32_t)v19) > 0.0f) {
        v21 = (float)v12;
        v22 = f32_fma(as_f32((uint32_t)v19), (float)(int32_t)(v12 - v2), v20);
        if (v21 > v20) {
            v20 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v22 < v20), 0, 32), insert128(__clobbered_xmm4, as_u32(v20), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_min_x86(v21, v22)), 0, 32)));
        } else {
            v20 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v22 < v21), 0, 32), insert128(__clobbered_xmm4, as_u32(v21), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_min_x86(v20, v22)), 0, 32)));
        }
    }
    v13 = f32_to_i64_trunc(v20);
    return v13;
}
