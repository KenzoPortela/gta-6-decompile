#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451408a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d46080.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1451408a0(struct s_1451408a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1451408a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6, v7, v9, v49, v55, v56, v64;
    bool v5;
    void *v8, *v48, *v52, *v53, *v54;
    struct s_1451408a0_34 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v58, v59,
        v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    struct s_1451408a0_35 *v46;
    uint32_t v47, v51;
    struct s_1451408a0_36 *v50;
    struct s_1451408a0_37 *v57;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    *(ptr_u *)&local_a8[24] = a1;
    v1 = (struct s_1451408a0_32 *)a1->f0x50_64;
    *(uint64_u *)&local_a8[16] = a3;
    *(uint64_u *)&local_a8[8] = a2;
    v2 = v1->f0x6c_16;
    v3 = (uint64_t)((uint32_t)v2 << 4) * 3;
    __chkstk();
    v4 = (uint64_t)local_a8 - v3;
    v5 = v2 == 0;
    if (!v5) {
        v6 = *(uint64_u *)(*(uint64_u *)&local_a8[24] + 72);
        v7 = 0;
        v8 = (void *)(v1->f0x30_64 + 48);
        v9 = v4;
        do {
            v10 = (struct s_1451408a0_34 *)sub_144f48a00(v6, (uint32_t)v7);
            v11 = *(uint128_t *)v10;
            v12 = v10->f0xc_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = *(uint32_u *)(v8 - 8);
            v15 = *(uint32_u *)(v8 + 8);
            v7 = v7 + 1;
            v16 = v_fadd32x4(v11, v11);
            v17 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v13));
            v22 = v_fmuladd32x4(v_fneg32x4(v13), v20, v_fmul32x4(v17, v16));
            v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v24 = *(uint32_u *)(v8 - 40);
            v25 = v10->f0x20_32;
            v26 = *(uint32_u *)(v8 - 44);
            v27 = *(uint32_u *)(v8 - 24);
            v28 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v29 = v10->f0x24_32;
            v30 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
            v31 = v10->f0x28_32;
            v32 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
            v33 = *(uint32_u *)(v8 - 48);
            v34 = *(uint32_u *)(v8 - 32);
            v35 = v_fmuladd32x4(v32, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v28)));
            v36 = *(uint32_u *)(v8 - 28);
            v37 = *(uint32_u *)(v8 - 16);
            v38 = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28)));
            v39 = *(uint32_u *)(v8 - 12);
            v40 = *(uint32_u *)v8;
            v41 = v_fmuladd32x4(v32, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
            v42 = *(uint32_u *)(v8 + 4);
            v43 = v_fmuladd32x4(v32, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)((void *)v10 + 16))));
            v44 = v_shuffle32x4(v35, v41, 0, 4, 1, 5);
            v45 = v_shuffle32x4(v38, v43, 0, 4, 1, 5);
            *(uint128_t *)v9 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
            *(uint128_t *)(v9 + 16) = v_shuffle32x4(v44, v45, 2, 6, 3, 7);
            *(uint128_t *)(v9 + 32) = v_shuffle32x4(v_shuffle32x4(v35, v41, 2, 6, 3, 7), v_shuffle32x4(v38, v43, 2, 6, 3, 7), 0, 4, 1, 5);
            v8 = v8 + 64;
            v9 = v9 + 48;
        } while (v2 != v7);
    }
    v46 = *(ptr_u *)&local_a8[8];
    v47 = v46->f0x4_32;
    if (v47 != 0) {
        v48 = (void *)(v46->f0x8_64 + 8);
        v49 = 0;
        do {
            if (*(uint32_u *)v48 != v2) goto continue_b9;
            if ((uint32_t)memcmp(*(uint64_u *)(v48 - 8), v4, v3) == 0) {
                v50 = *(ptr_u *)&local_a8[24];
                v50->f0x90_8 = v49;
                return;
            }
        continue_b9:
            v49 = v49 + 1;
            v48 = v48 + 16;
        } while (v47 != v49);
    }
    if (v47 == v46->f0x0_32) {
        sub_143d460e0(v46, (v47 > 1 ? v47 >> 1 : 1) + v47);
        v51 = v46->f0x4_32;
    } else {
        v51 = v47;
    }
    v52 = (void *)v46->f0x8_64;
    v50 = *(ptr_u *)&local_a8[24];
    v53 = *(ptr_u *)&local_a8[16];
    v46->f0x4_32 = v51 + 1;
    v54 = v52 + ((uint64_t)v51 << 4);
    *(ptr_u *)v54 = v53;
    *(uint32_u *)(v54 + 8) = v2;
    *(uint32_u *)(v54 + 12) = 0xffffffff;
    if (!v5) {
        v55 = 0;
        v56 = 48;
        do {
            v57 = (struct s_1451408a0_37 *)sub_144f48a00(v50->f0x48_64, (uint32_t)v55);
            v58 = *(uint128_t *)v57;
            v59 = v57->f0xc_32;
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v55 = v55 + 1;
            v61 = v_fadd32x4(v58, v58);
            v62 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v63 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
            v64 = *(uint64_u *)(v50->f0x50_64 + 48) + v56;
            v65 = *(uint32_u *)(v64 - 8);
            v66 = *(uint32_u *)(v64 + 8);
            v67 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
            v68 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
            v69 = v_fmuladd32x4(v63, v61, v_fmul32x4(v67, v60));
            v70 = v_fmuladd32x4(v_fneg32x4(v60), v68, v_fmul32x4(v62, v61));
            v71 = v_fmuladd32x4(v_fneg32x4(v68), v63, v_fneg32x4(v_fmuladd32x4(v62, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v72 = *(uint32_u *)(v64 - 40);
            v73 = v57->f0x20_32;
            v74 = *(uint32_u *)(v64 - 44);
            v75 = *(uint32_u *)(v64 - 24);
            v76 = v_fmul32x4(v_shuffle32x4(v70, v_shuffle32x4(v71, v69, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v73, v73, 0, 0, 0, 0));
            v77 = v57->f0x24_32;
            v78 = v_fmul32x4(v_shuffle32x4(v69, v_shuffle32x4(v70, v71, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v77, v77, 0, 0, 0, 0));
            v79 = v57->f0x28_32;
            v80 = v_fmul32x4(v_shuffle32x4(v71, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v79, v79, 0, 0, 0, 0));
            v81 = *(uint32_u *)(v64 - 48);
            v82 = *(uint32_u *)(v64 - 32);
            v83 = v_fmuladd32x4(v80, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v76)));
            v84 = *(uint32_u *)(v64 - 28);
            v85 = *(uint32_u *)(v64 - 16);
            v86 = v_fmuladd32x4(v80, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v76)));
            v87 = *(uint32_u *)(v64 - 12);
            v88 = *(uint32_u *)v64;
            v89 = v_fmuladd32x4(v80, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
            v90 = *(uint32_u *)(v64 + 4);
            v91 = v_fmuladd32x4(v80, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)((void *)v57 + 16))));
            v92 = v_shuffle32x4(v83, v89, 0, 4, 1, 5);
            v93 = v_shuffle32x4(v86, v91, 0, 4, 1, 5);
            *(uint128_t *)v53 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
            *(uint128_t *)(v53 + 16) = v_shuffle32x4(v92, v93, 2, 6, 3, 7);
            *(uint128_t *)(v53 + 32) = v_shuffle32x4(v_shuffle32x4(v83, v89, 2, 6, 3, 7), v_shuffle32x4(v86, v91, 2, 6, 3, 7), 0, 4, 1, 5);
            v56 = v56 + 64;
            v53 = v53 + 48;
        } while (v2 != v55);
    }
    *(uint128_u *)((void *)v50 + 96) = *(uint128_u *)v54;
    v49 = ((uint64_t)v54 & 0xffffffffffffff00) | (uint8_t)(v46->f0x4_8 - 1);
    v50->f0x90_8 = v49;
    return;
}
