#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b4a70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/text/text_14153edd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a392a0.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/peds/peds_141ca6c20.h"
#include "americas/src/sub_story/game/peds/peds_1443538b0.h"

int8_t class_1465eaf10::vf11(struct s_1459b4a70_1 *a2)
{
    struct s_1459b4a70_32 *v1;
    uint32_t v2, v15, v34;
    uint64_t v3;
    struct s_1459b4a70_33 *v4;
    struct s_1459b4a70_34 *v5;
    struct s_1459b4a70_38 *v6;
    uint128_t v7, v8, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62;
    struct s_1459b4a70_39 *v9;
    struct s_1459b4a70_35 *v10, *v37;
    uint8_t v12, v35, v36, v38, v44;
    void *v16;
    struct s_1459b4a70_36 *v39;
    struct s_1459b4a70_37 *v40;
    float v41, v42, v45;
    uint8_t local_189[1];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1459b4a70_32 *)a2->f0x10_64;
    v2 = (uint32_t)sub_14013d470(v1->f0x1c_32);
    v3 = sub_1412eed00(v1, v2 - 2);
    v4 = (struct s_1459b4a70_33 *)sub_1412eed00(v1, v2 - 1);
    v5 = (struct s_1459b4a70_34 *)a2->f0x20_64;
    if (v5->f0x42_8 == 1) {
        v6 = (struct s_1459b4a70_38 *)a2->f0x40_64;
        if ((v6->f0x123_8 & 0x20) != 0) {
            v7 = v6->f0xf8_64;
            v8 = v_shuffle32x4(v7, v7, 0, 1, 4, 4);
        } else {
            v9 = (struct s_1459b4a70_39 *)sub_141a392a0(v1);
            v10 = (struct s_1459b4a70_35 *)a2->f0x28_64;
            v11 = v5->f0x20_64;
            v12 = v9->f0x14c_8 & 1;
            v13 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            local_168 = *(uint128_t *)(((char *)((void *)v10)) + 128);
            local_158 = v13;
            local_178 = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
            sub_1443538b0(local_188, &local_158, &local_168, &local_178, v12 == 0);
            v8 = *(uint128_t *)local_188;
        }
        v14 = v4->f0x6c_32;
        v15 = v4->f0x14c_32;
        v16 = (void *)a2->f0x60_64;
        v17 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v26 = v20 & u128(0x100000001, 0x100000001);
        v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
        v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
        v29 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v30 = (uint64_t)v8;
        v31 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 7), v_shuffle64x2(v30, v30, 0, 0));
        v32 = v_fmul32x4(v_fsub32x4(*(uint128_u *)(((char *)((void *)v4)) + 248), *(uint128_u *)(v3 + 248)), v8);
        v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = movemask32x4(v_fcmp_uge32x4(0, v_shuffle32x4(v33, v33, 0, 0, 0, 0)));
        if (!(0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & 0x7fffffff))) {
            v35 = (uint8_t)v34 == 0;
            v36 = ((uint8_t)v15 & 1) == 0;
        } else {
            v35 = (uint8_t)v34 != 0;
            v36 = ((uint8_t)v15 & 1) == 0;
        }
        *(uint8_t *)v16 = v35 ^ v36;
    } else {
        v37 = (struct s_1459b4a70_35 *)a2->f0x28_64;
        v38 = v37->f0xab_8;
        if (v37->f0xaa_8 != 0 || (v38 & 1) != 0) {
            *(uint8_t *)a2->f0x60_64 = v38;
            *(uint32_u *)a2->f0x48_64 = 0x3d4ccccd;
            *(uint32_u *)a2->f0x50_64 = 0x3eb33333;
            v39 = (struct s_1459b4a70_36 *)a2->f0x30_64;
            local_e8 = 0;
            local_d8 = 0;
            local_f8 = u128(0x4120000041200000, 0x4120000041200000);
            local_108 = 0;
            sub_140a59550(local_188, &local_d8, &local_e8, &local_f8, ((uint64_t)(&local_108)));
            v39->f0x38_64 = *(uint64_u *)local_188;
            v40 = (struct s_1459b4a70_37 *)a2->f0x38_64;
            local_128 = 0;
            local_118 = 0;
            local_138 = u128(0x4120000041200000, 0x4120000041200000);
            local_148 = 0;
            sub_140a59550(local_188, &local_118, &local_128, &local_138, ((uint64_t)(&local_148)));
            v40->f0x38_64 = *(uint64_u *)local_188;
        } else {
            v41 = v5->f0x28_f32;
            v42 = v4->f0x68_f32;
            v43 = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < v41), 0, 32), (uint128_t)as_u32(v41), (uint128_t)this->f0xa8_32);
            if (!(3.1415927f > as_f32(as_u32(v42) & 0x7fffffff))) {
                v44 = 0.0f > v42;
                v45 = f32_min_x86(as_f32((uint32_t)v43), 0.05f);
            } else {
                v46 = v4->f0x6c_32;
                v47 = *(uint128_t *)a2;
                v48 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, v50));
                v52 = v_sitof32x4(v51);
                v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
                v54 = v_fmul32x4(v53, v53);
                v55 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
                v56 = v51 & u128(0x100000001, 0x100000001);
                v57 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v58 = v_select32x4(v_eq32x4(v56, 0), v55, v57);
                v59 = v_select32x4(v_sub32x4(0, v56), v55, v57);
                v60 = v4->f0x48_64;
                local_a8 = v_shuffle32x4(v60, v60, 0, 1, 4, 4);
                local_b8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
                local_c8 = v47;
                this->sub_141ca6c20(local_188, v37, &local_a8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_c8)), ((uint64_t)(local_189)));
                v61 = v_fmul32x4(v_fsub32x4(*(uint128_u *)(((char *)((void *)v4)) + 248), *(uint128_u *)(v3 + 248)), *(uint128_u *)local_188);
                v62 = (uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v44 = ((v4->f0x14c_8 & 1) == 0) ^ ((v_fcmp_uge32x4(0, v_shuffle32x4(v62, v62, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                v45 = as_f32((uint32_t)v43);
            }
            *(uint8_t *)a2->f0x60_64 = v44;
            *(float_u *)a2->f0x48_64 = v45;
            *(float_u *)a2->f0x50_64 = (this->f0x70_f32 + this->f0x74_f32) * 0.5f;
        }
    }
    return 1;
}
