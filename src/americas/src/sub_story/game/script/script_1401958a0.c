#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401958a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

int8_t sub_1401958a0(struct s_1401958a0_0 *a1)
{
    struct s_1401958a0_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79,
        v81, v82, v84, v85;
    void *v72, *v80;
    v256_t v83;
    uint64_t v86;
    uint8_t local_e8[64];

    v1 = (struct s_1401958a0_32 *)a1->f0x340_64;
    if (v1 != NULL && v1->f0x38_64 != 0) {
        if (sub_144dd11e0(v1->f0x9c_32) != 0) {
            v2 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x10b4_32) * 0.004f;
            if (!(v2 >= 1.0f)) {
                v3 = *(uint128_t *)&a1->f0x10e0_32;
                v4 = *(uint128_t *)((void *)a1 + 4336);
                v5 = *(uint128_t *)((void *)a1 + 4352);
                v6 = a1->f0x1108_32;
                v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
                v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
                v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v12 = rsqrtps(v11);
                v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
                v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
                v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
                v16 = v_fadd32x4(v13, v15);
                v17 = v_fsub32x4(v13, v15);
                v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
                v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
                v21 = (uint32_t)v18;
                v22 = a1->f0x10e0_32;
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = a1->f0x10f4_32;
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = (uint32_t)v_fcmp_olt32x4(0, v10);
                v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v23, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
                v28 = v_fmul32x4(v27, u128(0x3f80000000000000, 0x0));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rcpps(v30);
                v32 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                v33 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v30), v30, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v34 = rsqrtps(v33);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v35);
                v37 = rcpps(v36);
                v38 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fmul32x4(v41, v41);
                v43 = *(uint128_t *)((void *)a1 + 4368);
                v44 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v39 & ((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v40)));
                v45 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
                v46 = v_fmuladd32x4(v_fneg32x4(v45), v43, v43);
                v47 = (uint128_t)as_u32(1.0f - v2);
                v48 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v32, v30), v_select32x4(v_fcmp_olt32x4(v38, v35), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fadd32x4(v44, v_select32x4(v_fcmp_olt32x4(v35, v38), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44)), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v45, 0, 4, 1, 5));
                v49 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v48));
                v50 = v_fmuladd32x4(v49, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v48);
                v51 = v_fmul32x4(v50, v50);
                v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v53 = rcpps(v35);
                v54 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v49) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v52, v50), v_fmuladd32x4(v_fneg32x4(v50), v52, u128(0x8000000080000000, 0x8000000080000000))));
                v55 = (uint32_t)v54;
                v56 = v_fmuladd32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v27));
                v57 = v_fmul32x4(v56, v56);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v_select32x4(v_fcmp_oeq32x4(v38, v35), v27, v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)));
                v62 = v_fadd32x4(v61, v61);
                v63 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
                v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v67 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                v68 = v_fmuladd32x4(v65, v62, v_fmul32x4(v66, v63));
                v69 = *(uint128_t *)((void *)v1 + 112);
                v70 = v_fmuladd32x4(v_fneg32x4(v63), v67, v_fmul32x4(v64, v62));
                v71 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v72 = (void *)v1 + 64;
                v73 = *(uint128_t *)v72;
                v74 = *(uint128_t *)((void *)v1 + 80);
                v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v76 = (uint32_t)v71;
                v77 = (uint32_t)v70;
                v78 = (uint32_t)v46;
                v79 = (uint32_t)v68;
                v80 = (void *)v1 + 96;
                v81 = *(uint128_t *)v80;
                v82 = v_fmuladd32x4(v81, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v73, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v69))));
                v83 = *(v256_u *)v72;
                *(v256_u *)&local_e8[32] = *(v256_u *)v80;
                *(v256_u *)local_e8 = v83;
                *(uint128_t *)local_e8 = v_fmuladd32x4(v81, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v73, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
                v84 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v85 = v_fround_rtz32x4(v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84)));
                v86 = v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
                *(uint128_t *)&local_e8[48] = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v82), 4, 5, 2, 3), ((uint128_t)v86 << 64) | v86, 0, 1, 2, 4);
                *(uint128_t *)&local_e8[16] = v_shuffle32x4(v_fmuladd32x4(v81, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v73, v_shuffle32x4(v77, v77, 0, 0, 0, 0)))), *(uint128_u *)&local_e8[16], 0, 1, 2, 7);
                *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_fmuladd32x4(v81, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v74, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v73))), *(uint128_u *)&local_e8[32], 0, 1, 2, 7);
                VCALL(v1, 46)(v1, local_e8, 0, 0, 1);
                return 1;
            }
        }
    }
    return 0;
}
