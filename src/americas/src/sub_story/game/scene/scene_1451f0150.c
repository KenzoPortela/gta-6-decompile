#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f0150.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_1451ef640.h"
#include "americas/src/sub_story/game/scene/scene_1451f08b0.h"
#include "americas/src/sub_story/game/physics/physics_1451f0a90.h"

void sub_1451f0150(struct s_1451f0150_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    uint64_t v10, v47, v102;
    struct s_1451f0150_32 *v15;
    struct s_1451f0150_33 *v48;
    void *v103, *v104, *v105;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[336];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[144];
    uint128_t local_f8;

    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[64] = v256(0, 0, 0, 0);
    v1 = a1->f0xc_8;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = 0;
        v7 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v15 = *(ptr_u *)((void *)a1 + (v10 << 3) + 16);
            *(uint128_t *)&local_2f8[320] = v7;
            *(uint128_t *)&local_2f8[224] = v11;
            local_308 = v12;
            *(uint128_t *)&local_2f8[240] = v13;
            *(uint128_t *)&local_2f8[256] = v14;
            *(uint128_t *)&local_2f8[272] = v3;
            *(uint128_t *)&local_2f8[288] = v4;
            local_318 = v5;
            *(uint128_t *)&local_2f8[304] = v6;
            prefetch_nta((uint64_t)v15 + 64);
            prefetch_nta((uint64_t)v15 + 160);
            local_198 = 0;
            sub_1451f08b0(v15, local_2f8, &local_198);
            v16 = *(uint128_t *)&local_2f8[128];
            v17 = *(uint128_t *)&local_2f8[96];
            v18 = *(uint128_t *)&local_2f8[112];
            v19 = v15->f0xe0_32;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint128_t *)&local_2f8[48];
            v22 = *(uint128_t *)&local_2f8[64];
            v23 = *(uint128_t *)&local_2f8[80];
            v24 = *(uint128_t *)&local_2f8[32];
            v10 = v10 + 1;
            *(uint128_t *)&local_2f8[192] = *(uint128_t *)local_2f8;
            v25 = *(uint128_t *)&local_2f8[16];
            v26 = v_shuffle32x4(v17, v16, 0, 4, 1, 5);
            *(uint128_t *)&local_2f8[176] = v16;
            v27 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
            *(uint128_t *)&local_2f8[160] = v17;
            *(uint128_t *)&local_2f8[144] = v18;
            v28 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
            v29 = v15->f0xe8_32;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_shuffle32x4(v21, v23, 0, 4, 1, 5);
            *(uint128_t *)&local_2f8[208] = v25;
            v32 = v15->f0xe4_32;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = *(uint128_t *)&local_2f8[192];
            v35 = *(uint128_t *)&local_2f8[208];
            v36 = v15->f0xd0_32;
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v34, v24, 0, 4, 1, 5);
            v40 = v15->f0xd4_32;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = v15->f0xd8_32;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v8 = v_fmuladd32x4(v43, v_shuffle32x4(v_shuffle32x4(v21, v23, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v41, v_shuffle32x4(v31, v28, 2, 6, 3, 7), v_fmuladd32x4(v37, v_shuffle32x4(v31, v28, 0, 4, 1, 5), v_fmuladd32x4(v30, v_shuffle32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v33, v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_fmuladd32x4(v20, v_shuffle32x4(v26, v27, 0, 4, 1, 5), v8))))));
            v9 = v_fmuladd32x4(v43, v_shuffle32x4(v_shuffle32x4(v34, v24, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v41, v_shuffle32x4(v39, v38, 2, 6, 3, 7), v_fmuladd32x4(v37, v_shuffle32x4(v39, v38, 0, 4, 1, 5), v_fmuladd32x4(v30, v23, v_fmuladd32x4(v33, v22, v_fmuladd32x4(v20, v21, v9))))));
            v7 = v_fadd32x4(*(uint128_t *)&local_2f8[320], *(uint128_u *)&local_2f8[160]);
            v11 = v_fadd32x4(*(uint128_t *)&local_2f8[224], v22);
            v13 = v_fadd32x4(*(uint128_t *)&local_2f8[240], *(uint128_u *)&local_2f8[144]);
            v4 = v_fadd32x4(*(uint128_t *)&local_2f8[288], v35);
            v3 = v_fadd32x4(*(uint128_t *)&local_2f8[272], v34);
            v44 = *(uint128_t *)&local_2f8[304];
            local_318 = v_fadd32x4(v24, local_318);
            v5 = local_318;
            v6 = v_fadd32x4(v44, v21);
            v14 = v_fadd32x4(*(uint128_t *)&local_2f8[256], *(uint128_u *)&local_2f8[176]);
            local_308 = v_fadd32x4(local_308, v23);
            v12 = local_308;
        } while (v1 != v10);
        *(uint128_t *)&local_188[64] = v11;
        *(uint128_t *)&local_188[80] = v12;
        *(uint128_t *)&local_188[112] = v13;
        *(uint128_t *)&local_188[128] = v14;
    }
    *(uint128_t *)local_188 = v3;
    *(uint128_t *)&local_188[16] = v4;
    *(uint128_t *)&local_188[32] = v5;
    *(uint128_t *)&local_188[48] = v6;
    *(uint128_t *)&local_188[96] = v7;
    local_318 = v8;
    local_f8 = *(uint128_t *)a2;
    sub_1451f0a90(a1, &local_f8, a3);
    if (v2) {
        v45 = 0;
        v46 = 0;
    } else {
        v47 = 0;
        v45 = 0;
        v46 = 0;
        do {
            v48 = *(ptr_u *)((void *)a1 + (v47 << 3) + 16);
            local_1a8 = 0;
            sub_1451f08b0(v48, local_2f8, &local_1a8);
            v49 = *(uint128_t *)&local_2f8[96];
            v50 = *(uint128_t *)&local_2f8[128];
            v51 = *(uint128_t *)&local_2f8[112];
            v52 = *(uint128_t *)&local_2f8[48];
            v53 = v48->f0xe0_32;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = *(uint128_t *)&local_2f8[64];
            v56 = *(uint128_t *)local_2f8;
            v57 = *(uint128_t *)&local_2f8[16];
            v58 = *(uint128_t *)&local_2f8[32];
            v47 = v47 + 1;
            v59 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
            v60 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
            v61 = v48->f0xe8_32;
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = v48->f0xe4_32;
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = *(uint128_t *)&local_2f8[80];
            v66 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
            v67 = v48->f0xd0_32;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = v_shuffle32x4(v52, v65, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
            v71 = v_shuffle32x4(v56, v58, 0, 4, 1, 5);
            v72 = v48->f0xd4_32;
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = v48->f0xd8_32;
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v46 = v_fmuladd32x4(v75, v_shuffle32x4(v_shuffle32x4(v52, v65, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v73, v_shuffle32x4(v69, v66, 2, 6, 3, 7), v_fmuladd32x4(v68, v_shuffle32x4(v69, v66, 0, 4, 1, 5), v_fmuladd32x4(v62, v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v64, v_shuffle32x4(v59, v60, 2, 6, 3, 7), v_fmuladd32x4(v54, v_shuffle32x4(v59, v60, 0, 4, 1, 5), v46))))));
            v45 = v_fmuladd32x4(v75, v_shuffle32x4(v_shuffle32x4(v56, v58, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v73, v_shuffle32x4(v71, v70, 2, 6, 3, 7), v_fmuladd32x4(v68, v_shuffle32x4(v71, v70, 0, 4, 1, 5), v_fmuladd32x4(v62, v65, v_fmuladd32x4(v64, v55, v_fmuladd32x4(v54, v52, v45))))));
        } while (v1 != v47);
    }
    if ((uint8_t)sub_1451ef640(local_188, local_2f8) != 0 && !v2) {
        v76 = *(uint128_t *)&local_2f8[48];
        v77 = *(uint128_t *)&local_2f8[64];
        v78 = v_fsub32x4(v9, v45);
        v79 = *(uint128_t *)&local_2f8[80];
        v80 = *(uint128_t *)local_2f8;
        v81 = *(uint128_t *)&local_2f8[16];
        v82 = *(uint128_t *)&local_2f8[32];
        v83 = (uint32_t)v78;
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = v_fsub32x4(local_318, v46);
        v86 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
        v87 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
        v88 = v_shuffle32x4(v76, v79, 0, 4, 1, 5);
        v89 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
        local_308 = v86;
        local_318 = v87;
        v90 = v_shuffle32x4(v80, v82, 0, 4, 1, 5);
        v91 = (uint32_t)v85;
        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v93 = *(uint128_t *)&local_2f8[128];
        v94 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
        v95 = v_shuffle32x4(v85, v85, 1, 1, 5, 5);
        v96 = v_shuffle32x4(v85, v85, 2, 2, 6, 6);
        v97 = *(uint128_t *)&local_2f8[96];
        v98 = *(uint128_t *)&local_2f8[112];
        v99 = v_shuffle32x4(v97, v93, 0, 4, 1, 5);
        v100 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
        v101 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v97, v93, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), local_318, v_fmuladd32x4(v_shuffle32x4(v99, v100, 2, 6, 3, 7), local_308, v_fmuladd32x4(v84, v_shuffle32x4(v99, v100, 0, 4, 1, 5), v_fmuladd32x4(v96, v_shuffle32x4(v_shuffle32x4(v76, v79, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v95, v_shuffle32x4(v88, v89, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v88, v89, 0, 4, 1, 5), v92))))));
        v102 = 0;
        do {
            v103 = *(ptr_u *)((void *)a1 + (v102 << 3) + 16);
            v102 = v102 + 1;
            v104 = v103 + 224;
            *(uint128_t *)v104 = v_fadd32x4(v_fmuladd32x4(v96, v_shuffle32x4(v_shuffle32x4(v80, v82, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v95, v_shuffle32x4(v90, v94, 2, 6, 3, 7), v_fmuladd32x4(v92, v_shuffle32x4(v90, v94, 0, 4, 1, 5), v_fmuladd32x4(v87, v79, v_fmuladd32x4(v86, v77, v_fmul32x4(v76, v84)))))), *(uint128_u *)v104);
            v105 = v103 + 208;
            *(uint128_t *)v105 = v_fadd32x4(v101, *(uint128_u *)v105);
        } while (v1 != v102);
    }
    return;
}
