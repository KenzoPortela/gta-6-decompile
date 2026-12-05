#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2a750.h"
#include "unsorted/140001000.h"
#include "unsorted/140336270.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140880870.h"
#include "unsorted/140c2ad30.h"
#include "unsorted/140c2ad70.h"
#include "unsorted/140c2af90.h"
#include "unsorted/140c2afe0.h"
#include "unsorted/140c2b090.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451f1810.h"
#include "unsorted/1451f1f10.h"

void sub_140c2a750(struct s_140c2a750_0 *a1, struct s_140c2a750_1 *a2)
{
    struct s_140c2a750_32 *v1;
    struct s_140c2a750_33 *v2;
    uint32_t v3, v6, v7, v8, v57, v58;
    uint64_t v4, v11, v16;
    struct s_1450bd890_1 *v5;
    void *v9, *v10, *v13, *v17, *v20;
    uint8_t v12, v48;
    struct s_140c2a750_34 *v14;
    struct s_140c2a750_35 *v15;
    struct s_140c2a750_36 *v18;
    uint128_t v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v41, v42, v44, v45, v46, v47, v49, v51, v52, v53, v54, v61, v62, v63, v65, v66, v67, v68,
        v69, v70, v71, v72;
    float v26, v40, v43, v50, v55, v56, v64;
    struct s_140c2b090_0 *v59;
    struct s_140c2b090_2 *v60;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint8_t local_1c0[4];
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint32_t local_178;
    uint8_t local_168[128];

    v1 = (struct s_140c2a750_32 *)a1->f0x8_64;
    v2 = (struct s_140c2a750_33 *)a1->f0x18_64;
    v3 = a1->f0x14_32;
    local_1b8 = (uint64_t)a1;
    local_1a0 = v1->f0x0_64;
    v4 = sub_140c2af90(v1);
    v5 = (struct s_1450bd890_1 *)a2->f0x0_64;
    *(uint32_u *)local_1c0 = v4;
    sub_1450bd890(&local_178, v5, 0);
    if (v3 == 0) {
        return;
    }
    v6 = a2->f0x68_32;
    v7 = local_178;
    v8 = a2->f0x6c_32;
    v9 = (void *)local_1b8;
    local_1a8 = (uint64_t)a2 + 144;
    v10 = v9 + 112;
    local_1b0 = (uint64_t)v9 + 80;
    local_1c8 = v6;
    local_1c4 = v7;
    local_1cc = v8;
    local_198 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = v3;
    do {
        v12 = v2->f0x39_8;
        if ((v12 & 2) != 0) goto continue_b15;
        v13 = (void *)v2 + 128;
        if ((uint8_t)sub_1451f1810(v13) == 0) goto continue_b15;
        v14 = (struct s_140c2a750_34 *)a2->f0x8_64;
        v15 = (struct s_140c2a750_35 *)sub_1451f1f40(v2->f0x0_64, v2->f0x8_64, v14->f0x0_64, v14->f0x8_64);
        if (v15 == NULL || v15->f0xb0_64 == -1 || v15->f0x94_8 == 4) {
            v2->f0x39_8 = v12 | 2;
        } else {
            v16 = local_1a8;
            *(v256_u *)local_168 = v256(0, 0, 0, 0);
            v17 = (void *)local_1b0;
            *(uint128_t *)&local_168[32] = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_198 & *(uint128_u *)v10, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 ? (uint64_t)v10 : v16);
            *(uint128_t *)&local_168[48] = *(uint128_t *)v17;
            v18 = (struct s_140c2a750_36 *)a2->f0x10_64;
            *(uint128_t *)&local_168[64] = *(uint128_t *)((void *)v18 + 496);
            *(uint64_u *)&local_168[80] = v18->f0xd0_64;
            *(uint64_u *)&local_168[88] = 0;
            *(uint32_u *)&local_168[112] = v18->f0x158_32;
            *(uint128_t *)&local_168[96] = 0;
            *(uint32_u *)&local_168[116] = v18->f0x15c_32;
            *(uint64_u *)&local_168[120] = 0;
            v19 = *(uint128_t *)v15;
            v20 = (void *)v15 + 16;
            v21 = *(uint128_t *)v20;
            v22 = *(uint128_t *)&local_168[48];
            v23 = v_fsub32x4(v21, v19);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            if (!(v26 > 1.1920929e-7f)) {
                v27 = 0;
            } else {
                v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v22, v19), v23), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v27 = insert128(v30, as_u32(as_f32((uint32_t)v30) / v26), 0, 32);
            }
            v31 = (uint32_t)v27;
            local_1bc = a2->f0x7c_32;
            v32 = v1->f0x60_32;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_fmuladd32x4(v33, *(uint128_u *)((void *)v15 + 32), v19);
            v35 = v_fmuladd32x4(v33, *(uint128_u *)((void *)v15 + 48), v21);
            v2->f0x34_32 = v27;
            v36 = v_fsub32x4(v35, v34);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = *(uint128_t *)v15;
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v41 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v20, v39), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v39);
            v42 = v_fmul32x4(v36, v_fsub32x4(v41, v34));
            if (!(v40 > 0.0f)) {
                v43 = 0.0f;
            } else {
                v44 = v_shuffle32x4(v42, 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) / v40;
            }
            *(float_u *)&local_168[96] = v43;
            v46 = ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v27))), 0, 32);
            if ((uint8_t)sub_140c2ad30(v13, v46) != 0) {
                v2->f0x34_32 = v46;
                if ((uint8_t)sub_140c2afe0(v13, (void *)v2 + 52) == 0) {
                    v2->f0x39_8 = v2->f0x39_8 | 2;
                    goto continue_b15;
                }
            }
            v47 = v_shuffle32x4(v42, 0, 0, 1, 2, 7);
            v48 = *(uint8_t *)local_1c0 & 2;
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) / v40;
            v51 = (uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50));
            v52 = v_fmuladd32x4(v36, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v34);
            v53 = v_fsub32x4(v52, v22);
            v54 = v_fmul32x4(v53, v53);
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            v56 = as_f32(rsqrtss(as_u32(v55)));
            *(uint32_u *)&local_168[104] = (uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55);
            if (v48 != 0) {
                v57 = local_1bc;
                v58 = local_1cc;
                local_188 = v52;
                if ((uint8_t)sub_140c2ad70(v15->f0x84_32, v15->f0x8c_32, v2, local_168, local_1c4, local_1c8, v58, v57, v1->f0xa8_32, &local_188) != 0) goto continue_b15;
            }
            v2->f0x30_32 = (uint32_t)(v52 >> 64);
            v59 = (struct s_140c2b090_0 *)local_1a0;
            v60 = (struct s_140c2b090_2 *)local_1b8;
            v61 = v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)((void *)v2 + 16), v36), *(uint128_u *)((void *)v2 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v62 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(v41, v61)), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) / v40;
            v65 = (uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64));
            v66 = v_fadd32x4(v41, v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fneg32x4(v61)));
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = rsqrtps(v69);
            v71 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), *(uint128_u *)((void *)v15 + 160)), v66), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            *(uint32_u *)&local_168[100] = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            sub_140c2b090(v59, v2, v60, a2, local_168);
        }
    continue_b15:
        v2 = (void *)v2 + 192;
        v11 = v11 - 1;
    } while (v11 != 0);
    return;
}
