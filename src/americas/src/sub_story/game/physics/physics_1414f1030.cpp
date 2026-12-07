#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414f1030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/audio/audio_144f26f20.h"
#include "americas/src/sub_story/game/audio/audio_144f26fb0.h"
#include "americas/src/sub_story/game/audio/audio_144f27020.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"

int32_t sub_1414f1030(struct s_1414f1030_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    void *v3;
    uint32_t v10;
    uint64_t v11, v15, v16, v17, v22, v33;
    uint8_t v12;
    v256_t v13, v14, v18, v19, v20;
    uint8_t local_298[48];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[128];
    uint8_t local_188[48];
    uint8_t local_118[112];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v2 = a1->f0x84_32;
    v3 = ((char *)(a2)) + 48;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 64), *(uint128_u *)v3);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    local_218 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v6 = v_fsub32x4(v1, v5);
    v7 = pshufb(v6, u128(0x706050403020100, 0x706050480808080));
    v8 = v_shuffle32x4(v_shuffle32x4(0, v5, 0, 4, 1, 5), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5);
    ((struct class_14667b090 *)((struct class_14667b090 *)local_188))->ctor(&local_218, (uint64_t)(&v9));
    if (v_eq32x4(v9, v9) != 0) {
        v10 = 0;
    } else {
        v10 = 0x3d23d70a;
    }
    *(uint32_u *)&local_188[44] = v10;
    local_268 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144fda6a0(((struct class_14667b090 *)(local_188)), &local_268);
    v11 = a3 + 16;
    v12 = *(uint8_t *)v11;
    if (v12 == 3) {
        *(uint64_u *)&local_118[8] = *(uint64_u *)(a3 + 8);
        v13 = *(v256_u *)(a3 + 48);
        v14 = *(v256_u *)(a3 + 80);
        *(v256_u *)&local_118[16] = *(v256_u *)v11;
        *(v256_u *)&local_118[48] = v13;
        *(v256_u *)&local_118[80] = v14;
        *(ptr_u *)local_118 = (void *)&g_14667b090;
        v15 = (uint64_t)local_118;
        v16 = (uint64_t)local_208;
    } else {
        if (v12 != 9) {
            *(uint128_t *)local_208 = *(uint128_t *)v3;
            *(uint128_t *)&local_208[16] = v4;
            v16 = (uint64_t)local_208;
            v15 = a3;
            v17 = (uint64_t)local_298;
            goto L_b5;
        }
        *(uint64_u *)&local_208[8] = *(uint64_u *)(a3 + 8);
        v18 = *(v256_u *)(a3 + 48);
        v19 = *(v256_u *)(a3 + 80);
        *(v256_u *)&local_208[16] = *(v256_u *)v11;
        *(v256_u *)&local_208[48] = v18;
        *(v256_u *)&local_208[80] = v19;
        *(ptr_u *)local_208 = (void *)&g_14667c1b0;
        *(uint128_t *)&local_208[112] = *(uint128_t *)(a3 + 112);
        v15 = (uint64_t)local_208;
        v16 = (uint64_t)local_118;
    }
    *(uint32_u *)(v15 + 44) = v10;
    *(uint128_t *)v16 = *(uint128_t *)v3;
    *(uint128_t *)(v16 + 16) = v4;
    v17 = (uint64_t)local_298;
L_b5:
    v20 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(v16 + 32) = *(v256_u *)a2;
    *(v256_u *)(v16 + 48) = v20;
    *(ptr_u *)(v16 + 80) = local_188;
    *(uint128_t *)(v16 + 96) = v_fadd32x4(v8, v8);
    *(uint128_t *)(v16 + 112) = v_fadd32x4(v7, v7);
    if ((uint8_t)sub_1414f13b0(((struct s_1414f13b0_0 *)(v16)), ((struct s_14029af50_34 *)(v15)), ((void *)(v17))) != 0) {
        v21 = *(uint128_t *)&local_298[32];
        if ((v_fcmp_uge32x4(0, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = VCALL(a3, 10)(a3, 0);
            v23 = v_fmul32x4(v6, v6);
            v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = *(uint128_t *)&local_298[16];
            local_228 = *(uint128_t *)&local_298[32];
            local_238 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21));
            v32 = *(uint128_t *)local_298;
            local_248 = v31;
            local_258 = v32;
            v33 = sub_144fdd1c0(a1, &local_258, &local_248, &local_238, ((uint64_t)(&local_228)), v22, ((uint64_t)(a4)));
            return v33;
        }
        a1->f0xb0_8 = 1;
    }
    return 0;
}

int8_t sub_1414f13b0(struct s_1414f13b0_0 *a1, struct s_1414f13b0_1 *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111;
    struct s_1414f13b0_32 *v3;
    v256_t v10, v11;
    void *v40, *v53;
    uint32_t v51, v112;
    uint8_t v72;
    uint128_t local_3f8;
    uint8_t local_3e8[48];
    uint8_t local_3b8[240];
    uint8_t local_2c8[496];

    v1 = a2->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (struct s_1414f13b0_32 *)a1->f0x50_64;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(ptr_u *)&local_3b8[112] = v3;
    *(uint32_u *)&local_2c8[304] = 0;
    *(uint128_t *)&local_2c8[208] = 0;
    *(uint128_t *)&local_3e8[32] = v2;
    *(uint64_u *)&local_2c8[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2c8[232] = 0xff7fffffff7fffff;
    *(v256_u *)&local_2c8[272] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2c8[240] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2c8[248] = 0x7f7fffff7f7fffff;
    *(v256_u *)local_2c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2c8[160] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_3b8[96] = v_fsub32x4(*(uint128_t *)a1, v4);
    *(uint128_t *)&local_3b8[16] = *(uint128_t *)&local_3b8[96];
    *(uint128_t *)&local_3b8[32] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v5 = *(uint128_u *)&local_3b8[32] ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_3b8[48] = v5;
    v6 = v3->f0x2c_32;
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmax_x86_32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    *(uint128_t *)&local_3b8[64] = v7;
    v8 = v_fadd32x4(v7, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    *(uint128_t *)&local_3b8[80] = v_fmul32x4(v8, v8);
    v9 = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), u128(0x358637bd358637bd, 0x358637bd358637bd));
    *(uint128_t *)&local_2c8[320] = v9;
    *(uint128_t *)&local_2c8[336] = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v10 = *(v256_u *)(((char *)((void *)a1)) + 32);
    v11 = *(v256_u *)(((char *)((void *)a1)) + 48);
    local_3f8 = v5;
    *(v256_u *)&local_2c8[416] = v11;
    *(v256_u *)&local_2c8[400] = v10;
    v12 = *(uint128_t *)&local_2c8[416];
    v13 = *(uint128_t *)&local_2c8[400];
    v14 = *(uint128_t *)&local_2c8[432];
    v15 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v9, 0, 4, 1, 6, 7);
    *(uint128_t *)&local_2c8[448] = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    *(uint128_t *)&local_2c8[464] = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
    *(uint128_t *)&local_2c8[480] = v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v18 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
    v19 = *(uint32_u *)&local_2c8[400];
    v20 = *(uint32_u *)&local_2c8[416];
    v21 = *(uint32_u *)&local_2c8[420];
    v22 = *(uint32_u *)&local_2c8[404];
    v23 = *(uint32_u *)&local_2c8[408];
    v24 = *(uint32_u *)&local_2c8[424];
    v25 = *(uint32_u *)&local_2c8[432];
    v26 = v_shuffle32x4(v9, 0, 4, 5, 2, 7);
    v27 = *(uint32_u *)&local_2c8[436];
    v28 = *(uint32_u *)&local_2c8[440];
    *(uint128_t *)&local_3b8[128] = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18)));
    *(uint128_t *)&local_3b8[144] = v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18)));
    *(uint128_t *)&local_3b8[160] = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18)));
    v29 = (uint32_t)v9;
    *(uint128_t *)&local_3b8[176] = v_fmuladd32x4(v14, 0, v_fmuladd32x4(v12, 0, v_fmul32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v30 = v_fmul32x4(0, v13);
    *(uint128_t *)&local_3b8[192] = v_fmuladd32x4(v14, 0, v_fmuladd32x4(v12, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v30));
    v31 = v_fmuladd32x4(v12, 0, v30);
    *(uint128_t *)&local_3b8[208] = v_fmuladd32x4(v14, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v31);
    v32 = *(uint32_u *)&local_2c8[336];
    v33 = *(uint32_u *)&local_2c8[340];
    v34 = *(uint32_u *)&local_2c8[344];
    v35 = v_fmuladd32x4(v14, 0, v_fmuladd32x4(v12, 0, v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v13)));
    *(uint128_t *)&local_2c8[352] = v35;
    *(uint128_t *)&local_2c8[368] = v_fmuladd32x4(v14, 0, v_fmuladd32x4(v12, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30));
    *(uint128_t *)&local_2c8[384] = v_fmuladd32x4(v14, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v31);
    VCALL(a2, 20)(a2, &local_3f8, local_3e8, v35);
    v36 = *(uint32_u *)&local_3b8[32];
    v37 = *(uint32_u *)&local_3b8[36];
    v38 = *(uint32_u *)&local_3b8[40];
    v39 = v_fsub32x4(v4, *(uint128_u *)local_3e8);
    v40 = *(ptr_u *)&local_3b8[112];
    local_3f8 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)&local_3b8[160], v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_3b8[144], v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_3b8[128])));
    VCALL(v40, 20)(v40, &local_3f8, local_3e8);
    v41 = *(uint32_u *)local_3e8;
    v42 = *(uint32_u *)&local_3e8[4];
    v43 = *(uint32_u *)&local_3e8[8];
    v44 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)&local_3b8[208], v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&local_3b8[192], v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)&local_3b8[176], v_fadd32x4(v39, *(uint128_u *)&local_3b8[16]))));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), 0x3f800000);
    v50 = 0;
    v51 = 32;
    v52 = v49;
    for (;;) {
        local_3f8 = v49;
        VCALL(a2, 20)(a2, &local_3f8, local_3e8);
        v53 = *(ptr_u *)&local_3b8[112];
        v54 = v_fsub32x4(*(uint128_t *)local_3e8, v4);
        v55 = (uint32_t)v49;
        local_3f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6)), *(uint128_u *)&local_3b8[160], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), *(uint128_u *)&local_3b8[144], v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_3b8[128]))));
        VCALL(v53, 20)(v53, &local_3f8, local_3e8);
        v56 = *(uint128_t *)local_3e8;
        v57 = *(uint32_u *)local_3e8;
        v58 = *(uint32_u *)&local_3e8[4];
        v59 = *(uint32_u *)&local_3e8[8];
        local_3f8 = v54;
        *(uint128_t *)&local_3b8[224] = v56;
        v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0)), *(uint128_u *)&local_3b8[208], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_3b8[192], v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)&local_3b8[176]))));
        *(uint128_t *)local_3e8 = *(uint128_t *)&local_3b8[224];
        v61 = v_fadd32x4(v54, v60);
        *(uint128_t *)local_3b8 = v61;
        sub_144f26f20(((struct s_1400010f0_32 *)(local_2c8)), local_3b8, &local_3f8, local_3e8);
        v62 = v_shuffle32x4(v_fmul32x4(v49, v_fsub32x4(*(uint128_t *)&local_3b8[96], v61)), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), *(uint128_u *)&local_3b8[64]);
        if ((v_fcmp_uge32x4(0, v64) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v65 = *(uint32_u *)&local_3b8[224];
            v66 = *(uint32_u *)&local_3b8[228];
            v67 = *(uint32_u *)&local_3b8[232];
            v68 = v_shuffle32x4(v_fmul32x4(v49, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0)), *(uint128_u *)&local_2c8[384], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)&local_2c8[368], v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_2c8[352])))), *(uint128_u *)&local_3b8[48])), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rcpps(v70);
            v50 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v64, v50);
            if ((v_fcmp_olt32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v72 = 0;
                break;
            }
            *(uint128_t *)&local_3b8[96] = v_fmuladd32x4(v50, *(uint128_t *)&local_3b8[32], *(uint128_u *)&local_3b8[16]);
            v73 = *(uint32_u *)&local_2c8[448];
            v74 = *(uint32_u *)&local_2c8[452];
            v75 = *(uint32_u *)&local_2c8[456];
            v76 = *(uint32_u *)&local_2c8[472];
            v77 = *(uint32_u *)&local_2c8[488];
            v78 = v_fmuladd32x4(v50, *(uint128_t *)&local_2c8[336], *(uint128_u *)&local_2c8[320]);
            v79 = v_shuffle32x4(0, v78, 4, 1, 2, 3);
            v80 = v_shuffle32x4(v78, 0, 4, 1, 6, 7);
            v81 = v_shuffle32x4(v78, 0, 4, 5, 2, 7);
            v82 = *(uint32_u *)&local_2c8[464];
            v83 = *(uint32_u *)&local_2c8[468];
            v84 = *(uint32_u *)&local_2c8[480];
            v85 = *(uint32_u *)&local_2c8[484];
            *(uint128_t *)&local_3b8[128] = v_fmuladd32x4(v81, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v79)));
            *(uint128_t *)&local_3b8[144] = v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v79)));
            v86 = (uint32_t)v78;
            *(uint128_t *)&local_3b8[160] = v_fmuladd32x4(v81, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v79, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
            v87 = *(uint128_t *)&local_2c8[400];
            v88 = *(uint128_t *)&local_2c8[416];
            v89 = *(uint128_t *)&local_2c8[432];
            v90 = v_fmul32x4(0, v87);
            v91 = v_fmuladd32x4(v89, 0, v_fmuladd32x4(v88, 0, v_fmul32x4(v87, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
            v92 = v_fmuladd32x4(v89, 0, v_fmuladd32x4(v88, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v90));
            v93 = v_fmuladd32x4(v89, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(0, v88, v90));
            *(uint128_t *)&local_3b8[176] = v91;
            *(uint128_t *)&local_3b8[192] = v92;
            *(uint128_t *)&local_3b8[208] = v93;
            v94 = *(uint32_u *)&local_2c8[128];
            v95 = *(uint32_u *)&local_2c8[132];
            v96 = *(uint32_u *)&local_2c8[136];
            v97 = v_fneg32x4(v93);
            *(uint128_t *)local_2c8 = v_fadd32x4(v_fmuladd32x4(v97, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v92, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v91)))), *(uint128_u *)&local_2c8[64]);
            v98 = *(uint32_u *)&local_2c8[144];
            v99 = *(uint32_u *)&local_2c8[148];
            v100 = *(uint32_u *)&local_2c8[152];
            *(uint128_t *)&local_2c8[16] = v_fadd32x4(v_fmuladd32x4(v97, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v92, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v91)))), *(uint128_u *)&local_2c8[80]);
            v101 = *(uint32_u *)&local_2c8[160];
            v102 = *(uint32_u *)&local_2c8[164];
            v103 = *(uint32_u *)&local_2c8[168];
            *(uint128_t *)&local_2c8[32] = v_fadd32x4(v_fmuladd32x4(v97, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v92, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v91)))), *(uint128_u *)&local_2c8[96]);
            v104 = *(uint32_u *)&local_2c8[176];
            v105 = *(uint32_u *)&local_2c8[180];
            v106 = *(uint32_u *)&local_2c8[184];
            *(uint128_t *)&local_2c8[48] = v_fadd32x4(v_fmuladd32x4(v97, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v92, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v91)))), *(uint128_u *)&local_2c8[112]);
            sub_144f273c0(((struct s_1400010f0_32 *)(local_2c8)));
            v52 = v49;
        }
        *(uint128_t *)local_3e8 = *(uint128_t *)&local_3b8[96];
        sub_144f27020(((struct s_1400010f0_32 *)(local_2c8)), local_3e8);
        v107 = *(uint128_t *)&local_2c8[192];
        v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        if (v51 >= 2) goto continue_1414f1c1d;
    L_b6:
        *(uint128_t *)(((char *)(a3)) + 32) = v50;
        *(uint128_t *)(((char *)(a3)) + 16) = v52;
        sub_144f26fb0(((struct s_1418fb220_0 *)(local_2c8)), &local_3f8, local_3e8);
        v111 = rsqrtps(v110);
        *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v107), *(uint128_t *)&local_3e8[32], local_3f8), v4);
        v72 = 1;
        break;
    continue_1414f1c1d:
        v112 = movemask32x4(v_fcmp_uge32x4(*(uint128_t *)&local_3b8[80], v110));
        if ((uint8_t)v112 != 0) goto L_b6;
        v49 = *(uint128_t *)&local_2c8[208];
        v51 = v51 - 1;
    }
    return v72;
}
