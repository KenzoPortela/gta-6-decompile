#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f264e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_144f26f20.h"
#include "americas/src/sub_story/game/audio/audio_144f26fb0.h"
#include "americas/src/sub_story/game/audio/audio_144f27020.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1451685d0.h"

int32_t sub_144f264e0(struct s_140094f60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    void *v1, *v4, *v6, *v8, *v29, *v30;
    uint128_t v2, v3, v5, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v31, v32, v33, v34, v35, v36;
    uint8_t v15;
    uint64_t v28;
    uint8_t local_288[12];
    uint8_t local_278[12];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[308];

    v1 = a3 + 48;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a3;
    v4 = a3 + 32;
    v5 = *(uint128_t *)v4;
    v6 = a3 + 16;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a10;
    v9 = *(uint128_t *)a5;
    v10 = *(uint128_t *)a7;
    v11 = *(uint128_t *)a6;
    v12 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v14 = v_fsub32x4(*(uint128_t *)a4, v2);
    *(uint32_u *)&local_1e8[304] = 0;
    *(uint128_t *)&local_1e8[208] = 0;
    v15 = a11;
    v16 = v_fsub32x4(v10, v2);
    v17 = v_fsub32x4(v9, v2);
    v18 = v_fsub32x4(v11, v2);
    v19 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v20 = (uint32_t)v17;
    v21 = v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v22 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
    v23 = (uint32_t)v18;
    v24 = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v25 = (uint32_t)v16;
    v26 = (uint32_t)v14;
    local_258 = v24;
    v27 = v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19)));
    local_248 = v27;
    local_238 = v_fsub32x4(v_fmuladd32x4(v21, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v19))), v24);
    *(uint64_u *)&local_1e8[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1e8[232] = 0xff7fffffff7fffff;
    local_228 = v_fsub32x4(v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19))), v27);
    *(v256_u *)&local_1e8[272] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1e8[240] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1e8[248] = 0x7f7fffff7f7fffff;
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[160] = v256(0, 0, 0, 0);
    local_268 = *(uint128_t *)a2;
    v28 = sub_144f26860(a1, &local_268, local_1e8, &local_258, &local_248, &local_238, &local_228, local_288, local_278, v8, v15);
    if (__builtin_expect(!!((uint8_t)v28 != 0), 0)) {
        v29 = (void *)a9;
        v30 = (void *)a8;
        if ((v_fcmp_une32x4(0, *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_1f8 = v27;
            local_208 = v24;
            local_218 = *(uint128_t *)a2;
            sub_140094f60(a1, &local_218, local_1e8, &local_208, &local_1f8, local_288, local_278);
            v28 = (uint32_t)v28;
        }
        v31 = *(uint32_u *)local_278;
        v32 = *(uint32_u *)&local_278[4];
        v33 = *(uint32_u *)&local_278[8];
        *(uint128_t *)v29 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v6, v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)a3)));
        v34 = *(uint32_u *)local_288;
        v35 = *(uint32_u *)&local_288[4];
        v36 = *(uint32_u *)&local_288[8];
        *(uint128_t *)v30 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v1)));
    }
    return v28;
}

int8_t sub_144f26860(struct s_144f26860_0 *a1, void *a2, struct s_144f26f20_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    void *v1, *v2, *v3, *v47, *v64, *v65, *v74, *v75;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v66,
        v67, v68, v69, v70, v71, v73, v76, v77, v78;
    uint32_t v17, v72;
    uint64_t v19;
    uint8_t v63;
    uint128_t local_208;
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a1->f0x2c_32;
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a2);
    v6 = v_fmax_x86_32x4(v5, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v7 = v_fadd32x4(v6, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    if (a11 != 0) {
        v8 = u128(0x3f800000, 0x0);
    } else {
        v9 = v_fadd32x4(*(uint128_t *)v2, *(uint128_u *)v1);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v13, v_fneg32x4(v13)), v9), u128(0x3f800000, 0x0));
    }
    v14 = *(uint128_t *)a4;
    v15 = *(uint128_t *)v3;
    local_1f0 = (uint64_t)a4;
    local_208 = 0;
    v16 = v_fmul32x4(v7, v7);
    v17 = 0xfffffff6;
    v18 = v8;
    for (;;) {
        local_1e8 = v8;
        v19 = *(uint64_u *)(a1->f0x0_64 + 160);
        if (__builtin_expect(!!(v19 != (uint64_t)class_14667c280__vf20), 0)) {
            if (__builtin_expect(!!(v19 == (uint64_t)class_14667c1b0__vf20), 0)) {
                v20 = v_fmul32x4(v8, v8);
                v21 = a1->f0x2c_32;
                v22 = *(uint128_t *)((void *)a1 + 64);
                v23 = (uint32_t)v20;
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 2, 2, 6, 6));
                v25 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v22));
                v26 = (uint32_t)v25;
                v27 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & v_fmul32x4(v8, rsqrtps(v24)), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v8, 0), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25), 0, 5, 2, 3), v22);
            } else if (v19 != (uint64_t)class_14667b090__vf20) {
                ((fn_t)v19)(a1, &local_1e8, local_1d8);
                v27 = *(uint128_t *)local_1d8;
            } else {
                v28 = a1->f0x2c_32;
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v27 = v_select32x4(v_fcmp_olt32x4(0, v8), v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v29), v_fadd32x4(v29, *(uint128_u *)((void *)a1 + 48)));
            }
        } else {
            v30 = *(uint128_t *)((void *)a1 + 112);
            v31 = *(uint128_t *)((void *)a1 + 128);
            v32 = *(uint128_t *)((void *)a1 + 144);
            v33 = v_shuffle32x4(v_fmul32x4(v8, v30), 0, 0, 1, 2, 7);
            v34 = v_shuffle32x4(v_fmul32x4(v8, v31), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v8, v32), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v27 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fmax_x86_32x4(v39, v40)), v_select32x4(v_fcmp_olt32x4(v40, v39), v30, v31), v32);
        }
        v41 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v27, v14)), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v6);
        v44 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v27, v15)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v6);
        if (__builtin_expect(!!((v_fcmp_olt32x4(v46, 0) & v_fcmp_olt32x4(v43, 0)) != 0), 0)) {
            v47 = (void *)a6;
            *(uint128_t *)&local_1d8[48] = v5;
            *(uint128_t *)&local_1d8[32] = v16;
            v48 = *(uint128_t *)v47;
            v49 = *(uint128_t *)a7;
            v50 = v_shuffle32x4(v_fmul32x4(v48, v8), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_shuffle32x4(v_fmul32x4(v49, v8), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v56 = rcpps(v54);
            v57 = v_fcmp_une32x4(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v43);
            v58 = rcpps(v55);
            v59 = v_fcmp_une32x4(v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v46);
            local_198 = v59;
            local_188 = v57;
            sub_144f26ef0(local_1d8, &local_188, &local_198);
            v60 = *(uint128_t *)local_1d8;
            v61 = v_select32x4(v60, v57, v59);
            v62 = v_fadd32x4(v61, local_208);
            if (__builtin_expect(!!((v_fcmp_olt32x4(v62, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v61)) == 0), 1)) {
                v63 = 0;
                break;
            }
            v64 = (void *)local_1f0;
            v65 = (void *)a5;
            v66 = *(uint128_t *)((void *)a3 + 128);
            v67 = *(uint128_t *)((void *)a3 + 64);
            local_208 = v62;
            v68 = *(uint128_t *)((void *)a3 + 112);
            v15 = v_fmuladd32x4(v62, v49, *(uint128_u *)v65);
            v14 = v_fmuladd32x4(v62, v48, *(uint128_u *)v64);
            v69 = *(uint128_t *)((void *)a3 + 96);
            v70 = *(uint128_t *)((void *)a3 + 80);
            *(uint128_t *)a3 = v_fsub32x4(v67, v_select32x4(v66, v14, v15));
            *(uint128_t *)((void *)a3 + 16) = v_fsub32x4(v70, v_select32x4(*(uint128_t *)((void *)a3 + 144), v14, v15));
            *(uint128_t *)((void *)a3 + 32) = v_fsub32x4(v69, v_select32x4(*(uint128_t *)((void *)a3 + 160), v14, v15));
            *(uint128_t *)((void *)a3 + 48) = v_fsub32x4(v68, v_select32x4(*(uint128_t *)((void *)a3 + 176), v14, v15));
            sub_144f273c0(a3);
            local_f8 = v60;
            local_108 = v27;
            local_118 = v_fsub32x4(v27, v_select32x4(v60, v14, v15));
            sub_144f26f20(a3, &local_118, &local_108, &local_f8);
            v16 = *(uint128_t *)&local_1d8[32];
            v5 = *(uint128_t *)&local_1d8[48];
            v18 = v8;
        } else {
            local_178 = v46;
            local_168 = v43;
            sub_144f26ef0(local_1d8, &local_168, &local_178);
            v71 = *(uint128_t *)local_1d8;
            local_138 = v27;
            local_128 = v71;
            local_148 = v_fsub32x4(v27, v_select32x4(v71, v14, v15));
            sub_144f26f20(a3, &local_148, &local_138, &local_128);
        }
        local_158 = 0;
        sub_144f27020(a3, &local_158);
        v8 = *(uint128_t *)((void *)a3 + 208);
        v72 = v17 + 1;
        if (v17 != -1) goto continue_144f26b30;
    L_144f26dab:
        sub_144f26fb0(a3, local_1d8, &local_1e8);
        v73 = local_208;
        v74 = (void *)a9;
        *(uint128_t *)a8 = v_fmuladd32x4(v8, v5, *(uint128_u *)local_1d8);
        v75 = (void *)a10;
        *(uint128_t *)v74 = v18;
        *(uint128_t *)v75 = v73;
        v63 = 1;
        break;
    continue_144f26b30:
        v76 = *(uint128_t *)((void *)a3 + 192);
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v16, v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_144f26dab;
        v17 = v72;
    }
    return v63;
}

void sub_144f26ef0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    *(uint128_t *)a1 = (v_fcmp_uge32x4(0, v1) | v_fcmp_uge32x4(0, v2)) ^ v_fcmp_olt32x4(v2, v1);
    return;
}
