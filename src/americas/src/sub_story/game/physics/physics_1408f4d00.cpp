#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f4d00.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/audio/audio_140677900.h"
#include "americas/src/sub_story/game/weapons/weapons_140677de0.h"
#include "americas/src/sub_story/game/network/network_14420a480.h"

void sub_1408f4d00(struct s_1408f4d00_0 *a1, struct s_140677920_1 *a2, struct s_140677920_1 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v8, v9;
    uint8_t v2;
    uint32_t v3;
    struct s_1408f4d00_32 *v5;
    float v6, v7, v10, v11, v34, v66, v67, v68, v69, v71;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v70;
    uint8_t local_108[32];
    uint8_t local_e8[8];

    v1 = a5;
    v2 = a6;
    sub_140677900(a1, a3, 0);
    sub_140677920(a1, a2, local_108, local_e8, 0);
    v3 = *(uint32_u *)&local_e8[4];
    if (v2 == 0) {
        if ((uint8_t)((struct class_1465bbb40 *)((struct class_1465bbb40 *)(a1->f0x20_64 + 96)))->vf6() != 0) {
            v4 = sub_14420a480(((struct class_1465bbb40 *)(a1->f0x20_64 + 96)));
            v5 = (struct s_1408f4d00_32 *)a1->f0x20_64;
            v6 = v5->f0x1b0_f32;
            v7 = v5->f0x1b4_f32;
            if ((uint8_t)v4 == 0) {
                v8 = (uint64_t)local_108;
                v9 = v1;
                v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 1e-6f) & as_u32(v6 / v7));
            } else {
                v11 = 1.0f - v7;
                v12 = insert128(0x3f800000, as_u32(v11), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v8 = v1;
                v9 = (uint64_t)local_108;
                v10 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v12), v11) < 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v6 - v7) / v11)));
            }
            v13 = *(uint128_t *)v8;
            v14 = *(uint128_t *)v9;
            v15 = v_fmul32x4(v13, v14);
            *(uint128_t *)&local_108[16] = v13;
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
            v18 = v_fmul32x4(v17, v13);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rcpps(v20);
            v22 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22);
            v25 = v_fmul32x4(v24, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
            v26 = rcpps(v25);
            v27 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v28 = v_select32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v25);
            v29 = v_fmul32x4(v28, v28);
            v30 = v_fmul32x4(v29, v29);
            v31 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v27 & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v28)));
            v33 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
            v35 = (uint128_t)as_u32(1.0f - v34);
            v36 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v20, v31), v_select32x4(v_fcmp_olt32x4(v33, v24), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v20, v31), v_fadd32x4(v32, v_select32x4(v_fcmp_olt32x4(v24, v33), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v32)), v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), 0, 4, 1, 5));
            v37 = v_fround_rne32x4(v_fmul32x4(v36, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v38 = v_fmuladd32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v36);
            v39 = *(uint128_t *)&local_108[16];
            v40 = v_fmul32x4(v38, v38);
            v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v42 = rcpps(v24);
            v43 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v37) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v41, v38), v_fmuladd32x4(v_fneg32x4(v38), v41, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
            v44 = (uint32_t)v43;
            v45 = v_fmuladd32x4(v17, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v39));
            v46 = v_fmul32x4(v45, v45);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_select32x4(v_fcmp_oeq32x4(v24, v33), v39, v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)));
            v51 = v_fmul32x4(v50, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v52 = v_shuffle32x4(v51, v51, 3, 3, 7, 7);
            v53 = v_fmuladd32x4(v52, v_shuffle32x4(v51, v51, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 1, 5, 5), v_shuffle32x4(v51, v51, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
            v54 = v_fmul32x4(v51, v51);
            v55 = (uint32_t)v54;
            v56 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v53, v53)));
            v57 = rsqrtps(v56);
            v58 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v53, v53, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v59 = v_shuffle32x4(v58, 0, 0, 5, 6, 7);
            *(uint128_t *)v1 = v50;
            v60 = v_select32x4(v59, v52, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v54, v54, 1, 1, 6, 7)), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56), 0, 5, 2, 3));
            v61 = v_select32x4(v59, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v53);
            v62 = rcpps(v60);
            v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v61);
            v64 = rcpps(v63);
            v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v66 = as_f32((uint32_t)v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63));
            v67 = v66 * v66;
            v68 = v67 * v67;
            v69 = f32_fma(v68 * v68 * v66, f32_fma(v67, f32_fma(v67, f32_fma(v67, f32_fma(v67, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v67 * v66, f32_fma(v67, f32_fma(v67, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v65 & (((uint32_t)v63 & 0x80000000) | 0x3fc90fdb)) + v66));
            v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v60)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v61)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v60, (uint32_t)-(int32_t)(as_f32((uint32_t)v60) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v69 + as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v69), 0, 32)));
            if (((uint8_t)v58 & 1) == 0) {
                v71 = 1.0f;
            } else {
                v71 = 2.0f;
            }
            *(float_u *)a4 = v71 * as_f32((uint32_t)v70);
            return;
        }
    }
    *(uint32_u *)a4 = v3;
    *(uint128_t *)v1 = *(uint128_t *)local_108;
    return;
}
