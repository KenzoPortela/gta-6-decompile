#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141091d00.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400733d0.h"
#include "unsorted/140678010.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/141092190.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f4a090.h"
#include "unsorted/14501ae20.h"

int8_t sub_141091d00(struct s_141091d00_0 *a1, struct s_141091d00_1 *a2)
{
    struct s_141091d00_32 *v1;
    uint32_t v2, v3, v26, v28, v31, v34, v35, v36, v47;
    int64_t v4, v9, v25;
    float v5, v6, v17, v18, v21, v22, v23;
    int32_t v7, v10;
    void *v8, *v27, *v29, *v30, *v32, *v33;
    uint128_t v11, v12, v13, v15, v19, v20, v40, v41, v42, v43, v44, v45;
    struct s_141091d00_39 *v14;
    struct s_141091d00_40 *v16;
    bool v24;
    struct s_141091d00_35 *v37;
    struct s_141091d00_36 *v38;
    struct s_141091d00_37 *v39;
    uint8_t v46;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141091d00_32 *)a2->f0xc0_64;
    v2 = a1->f0xc_32;
    v3 = a1->f0x10_32;
    v4 = sub_14501b630(v2, v3, v1->f0x10_32, v1->f0x14_32);
    if ((uint8_t)v4 == 0) {
        return 1;
    }
    v4 = sub_14501b5f0(v2, v3, v1->f0x18_32, v1->f0x1c_32);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    v4 = v1->f0x0_64;
    v5 = a1->f0x8_f32;
    local_c8 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_c8, local_138);
    v6 = v5 - *(float_u *)&local_138[8];
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 3.0f) {
        return 1;
    }
    local_158 = (uint64_t)a2;
    if (((uint8_t)v2 & 0x10) != 0) {
        v4 = sub_144f4a800(a1->f0x14_32);
        if (v4 != 0) {
            v7 = *(uint32_u *)(local_158 + 160);
            if (v7 >= 1) {
                v8 = (void *)(local_158 + 16);
                v9 = 0;
                v10 = v7;
                do {
                    *(uint128_t *)local_138 = *(uint128_t *)v8;
                    v11 = *(uint128_t *)(v4 + 3088);
                    v12 = *(uint128_t *)(v4 + 3104);
                    local_f8 = v12;
                    local_e8 = v11;
                    if ((uint8_t)sub_1400733d0(&local_e8, &local_f8, local_138, 0.0) == 0) goto continue_b24;
                    v13 = v_fsub32x4(v12, v11);
                    v14 = (struct s_141091d00_39 *)local_158;
                    v15 = v_fmul32x4(v13, v13);
                    v16 = (struct s_141091d00_40 *)v14->f0xc0_64;
                    local_150 = (uint64_t)v16;
                    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                    v18 = as_f32(rsqrtss(as_u32(v17)));
                    local_108 = *(uint128_t *)(v16->f0x0_64 + 112);
                    sub_144dc3790(&local_108, &local_148);
                    v19 = v_fsub32x4(local_148, *(uint128_u *)a1);
                    *(uint32_u *)(local_150 + 40) = a1->f0x14_32;
                    v20 = v_fmul32x4(v19, v19);
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    v22 = as_f32(rsqrtss(as_u32(v21)));
                    v23 = f32_min_x86(v14->f0xb0_f32, f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17)), -0.25f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21)))));
                    v14->f0xb0_f32 = v23;
                    v24 = 0.0f >= v23;
                    v14->f0xaa_8 = v24;
                    if (*(uint8_t *)(v14->f0xc0_64 + 9) != 1 || v24) {
                        return 0;
                    }
                    v10 = *(uint32_u *)(local_158 + 160);
                continue_b24:
                    v9 = v9 + 1;
                    v25 = v10;
                    v8 = v8 + 16;
                } while (v9 < v25);
                v4 = v25;
            }
        }
    }
    if (a1->f0x2c_8 == 0) {
        return 1;
    }
    local_150 = *(uint64_u *)&g_14a9e88c0;
    v26 = 0;
    do {
        v27 = (void *)local_150;
        v28 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v27 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v26) << 5) + 4);
        v29 = *(ptr_u *)(v27 + ((uint64_t)(uint16_t)v28 << 3) + 3120);
        if (v29 == NULL) goto continue_b12;
        v30 = *(ptr_u *)v29;
        if (v30 == NULL) goto continue_b12;
        v31 = a1->f0x14_32;
        v32 = v30 + (uint64_t)(v28 >> 16) * 52;
        v33 = v32 + 20;
        v34 = *(uint32_u *)v33;
        if (v31 >= v34) goto continue_b12;
        v35 = *(uint32_u *)(v32 + 12);
        v36 = *(uint32_u *)(v32 + 16);
        v37 = *(ptr_u *)(local_158 + 192);
        if ((uint8_t)sub_14501b630(v35, v36, v37->f0x10_32, v37->f0x14_32) == 0) goto continue_b12;
        if ((uint8_t)sub_14501b5f0(v35, v36, v37->f0x18_32, v37->f0x1c_32) != 0) goto continue_b12;
        if ((uint8_t)sub_141092190(v31, v34, local_158) == 0) goto continue_b12;
        v38 = (struct s_141091d00_36 *)local_158;
        *(uint32_u *)(v38->f0xc0_64 + 40) = a1->f0x14_32;
        *(uint32_u *)(v38->f0xc0_64 + 44) = *(uint32_u *)v33;
        v39 = (struct s_141091d00_37 *)v38->f0xc0_64;
        v40 = *(uint128_t *)(v39->f0x0_64 + 112);
        local_118 = v40;
        sub_144dc3790(&local_118, &local_148);
        v41 = v_fsub32x4(local_148, *(uint128_u *)v32);
        local_128 = v40;
        v42 = v_fmul32x4(v41, v41);
        sub_144dc3790(&local_128, &local_d8);
        v43 = v_fsub32x4(local_d8, *(uint128_u *)a1);
        v44 = v_fmul32x4(v43, v43);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
            v45 = v39->f0x28_64;
            v39->f0x28_64 = v_shuffle32x4(v45, v45, 1, 0, 6, 7);
            v39 = (struct s_141091d00_37 *)v38->f0xc0_64;
        }
        if (v39->f0x9_8 != 1 || 0.0f >= v38->f0xb0_f32) {
            return 0;
        }
    continue_b12:
        v46 = a1->f0x2c_8;
        v47 = v26 + 1;
        v26 = v47;
    } while (v26 < v46);
    v4 = v46;
    return 1;
}
