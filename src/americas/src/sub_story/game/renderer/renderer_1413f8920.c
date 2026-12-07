#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"

int32_t sub_1413f8920(struct s_1413f8920_0 *a1, struct s_1452290f0_2 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v77, v78, v79, v80;
    uint64_t v70;
    v256_t v75, v76, v81, v82;
    uint32_t v83, v84;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[31];
    uint8_t local_f8[48];

    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[12] = 0x3f800000;
    *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[40] = 0x3f8000003f800000;
    sub_144fde440(a1, local_178, 0);
    if (a2 != NULL) {
        v1 = *(uint128_t *)((void *)a2 + 96);
        v2 = *(uint128_t *)((void *)a2 + 80);
        v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f800000, 0x0));
        v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v11), v4, v_fmul32x4(v3, v10));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v_fmul32x4(v16, v16), v15);
            v18 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v17, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
        } else {
            v19 = v_fmuladd32x4(u128(0x3f800000, 0x0), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v10));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v23 = rsqrtps(v22);
                v24 = v_fmul32x4(v_fmul32x4(v23, v23), v22);
                v18 = v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v24, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
            } else {
                v25 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v4, v_fmul32x4(v3, 0x3f800000));
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0x3f800000);
            }
        }
        v30 = *(uint128_t *)((void *)a2 + 112);
        v31 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v1, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7)), v10, v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v11));
        v33 = v_shuffle32x4(v9, v_shuffle32x4(v18, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = v_shuffle32x4(v_shuffle32x4(v18, v32, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
        v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
        v37 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
        v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = rsqrtps(v38);
        v40 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
        v41 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v42 = v_shuffle32x4(v_shuffle32x4(v32, v9, 4, 5, 2, 3), v18, 2, 0, 5, 4);
        v43 = (uint32_t)v18;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fadd32x4(v42, v35);
        v46 = v_fsub32x4(v42, v35);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
        v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
        v50 = (uint32_t)v47;
        v51 = (uint32_t)v_fcmp_olt32x4(0, v37);
        v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v41) & v_fcmp_olt32x4(v44, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
        v53 = *(uint128_t *)&local_178[16];
        local_188 = v_sub16x8(v53, v30);
        v54 = v_shuffle32x4(v_fsub32x4(v53, v30), local_188, 0, 1, 2, 7);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        v57 = v_shuffle32x4(v52 ^ u128(0x8000000080000000, 0x8000000080000000), v52, 0, 1, 2, 7);
        v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v59 = v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7));
        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v58, v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
        v61 = v_fadd32x4(v60, v60);
        v62 = *(uint128_t *)local_178;
        v63 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
        v64 = rcpps(v31);
        v65 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64);
        v66 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v63, v61, v56), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v58))), v65);
        v67 = v_fmul32x4(v65, *(uint128_u *)&local_178[32]);
        v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v69 = v_fround_rtz32x4(v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68)));
        v70 = v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
        v71 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
        v72 = v_shuffle32x4(v71, v62, 0, 5, 2, 7);
        v73 = (uint32_t)v52;
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), ((uint128_t)v70 << 64) | v70, 0, 1, 2, 4);
        v74 = v_shuffle32x4(v71, v62, 4, 1, 2, 7);
        *(uint128_t *)local_f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v62, v71, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v62, v63))))));
        *(uint128_t *)&local_f8[32] = v67;
        sub_1452290f0(local_148, local_f8, a2, a3);
        v75 = *(v256_u *)local_148;
        v76 = *(v256_u *)&local_148[16];
        v77 = trunc128_256(v75);
        v78 = extract128_256(v75, 128);
        v79 = trunc128_256(v76);
        v80 = extract128_256(v76, 128);
    } else {
        sub_1452290f0(local_148, local_178, 0, 0xffffffff);
        v81 = *(v256_u *)local_148;
        v82 = *(v256_u *)&local_148[16];
        v77 = trunc128_256(v81);
        v78 = extract128_256(v81, 128);
        v79 = trunc128_256(v82);
        v80 = extract128_256(v82, 128);
    }
    *(v256_u *)a1 = concat256_128(v78, v77);
    *(v256_u *)((void *)a1 + 16) = concat256_128(v80, v79);
    sub_144fdafd0((void *)a1 + 48, local_118);
    v83 = *(uint32_u *)&local_118[24];
    v84 = *(uint32_u *)&local_118[27];
    a1->f0x48_32 = v83;
    a1->f0x4b_32 = v84;
    return v83;
}
