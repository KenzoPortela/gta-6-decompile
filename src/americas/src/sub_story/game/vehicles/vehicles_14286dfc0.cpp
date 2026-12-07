#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286dfc0.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/control/control_141bbd220.h"

struct class_1462f8c70 *class_1462f8c70::ctor_5(struct s_141bbd220_32 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70;
    float v6, v7, v14, v25;
    void *v20;
    uint128_t local_a8;
    uint128_t local_98;

    this->vt = ((struct class_1462f8c70_vtbl *)((void *)&g_1462f8c70));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x1180f0b8)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xc31e8875)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x38da06a2)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x55c9b570)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x34a2a028)   == 0) {
                        this->f0x40_8 = 1;
                        VCALL(a2, 9)(a2, &local_a8, &local_98);
                        v1 = local_a8;
                        v2 = local_98;
                        v3 = v_fsub32x4(v1, v2);
                        *(uint128_t *)(((char *)((void *)this)) + 16) = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
                        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                        v7 = as_f32(rsqrtss(as_u32(v6)));
                        v8 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) * 0.5f);
                        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                        *(uint128_t *)(((char *)((void *)this)) + 48) = v9;
                        return this;
                    }
                    this->f0x40_8 = 4;
                    *(uint128_t *)(((char *)((void *)this)) + 16) = v_fmul32x4(v_fadd32x4(*(uint128_t *)32, *(uint128_u *)16), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v10 = v_fsub32x4(*(uint128_t *)16, *(uint128_u *)32);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = as_f32(rsqrtss((uint32_t)v13));
                    v15 = *(uint32_u *)48;
                    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(v14 * v14 * as_f32((uint32_t)v13), -0.5f, 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
                    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), insert128(v16, as_u32(as_f32((uint32_t)v16) * 0.5f), 0, 32), 0, 1, 4, 3);
                    v17 = v_fsub32x4(*(uint128_t *)32, *(uint128_u *)16);
                    v18 = 0;
                    v19 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                } else {
                    this->f0x40_8 = 4;
                    v20 = ((char *)((void *)a2)) + 16;
                    *(uint128_t *)(((char *)((void *)this)) + 16) = v_fmul32x4(v_fadd32x4(*(uint128_t *)&a2->f0x20_32, *(uint128_u *)v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v21 = v_fsub32x4(*(uint128_t *)v20, *(uint128_u *)&a2->f0x20_32);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32(rsqrtss((uint32_t)v24));
                    v26 = a2->f0x30_32;
                    v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(v25 * v25 * as_f32((uint32_t)v24), -0.5f, 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32);
                    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), insert128(v27, as_u32(as_f32((uint32_t)v27) * 0.5f), 0, 32), 0, 1, 4, 3);
                    v17 = v_fsub32x4(*(uint128_t *)&a2->f0x20_32, *(uint128_u *)v20);
                    v18 = 0;
                    v19 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                }
                v28 = v_shuffle32x4(v_fmul32x4(v17, v17), v18, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_fneg32x4(v19);
                v33 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v_fmul32x4(v_fmul32x4(v31, v31), v30), v19), v31, v31), v17), u128(0x3f800000, 0x0));
                v34 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v_fmul32x4(v_fmul32x4(v34, v34), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19), v34, v34), u128(0x3f800000, 0x0));
                v36 = v_shuffle32x4(v_fmul32x4(v33, v33), v18, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v_fmul32x4(v_fmul32x4(v39, v39), v38), v19), v39, v39), v33);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v35), v18, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v44 = u128(0x3fb504f300000000, 0x0);
                } else {
                    v45 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v43, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v40);
                    v46 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7))), v_fadd32x4(v43, 0x3f800000), 0, 1, 2, 4);
                    v47 = v_fmul32x4(v46, v46);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = rsqrtps(v49);
                    v44 = v_fmul32x4(v_fmul32x4(v46, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
                }
                v51 = v_fmul32x4(v44, v44);
                v52 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
                v53 = v_fmuladd32x4(v44, v52, v_fmul32x4(v_shuffle32x4(v44, v44, 1, 0, 4, 4), v_shuffle32x4(v44, v44, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v54 = (uint32_t)v44;
                v55 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v53, v53)));
                v56 = rsqrtps(v55);
                v57 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v53, v53, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v58 = v_shuffle32x4(v18, v57, 4, 1, 2, 3);
                v59 = v_select32x4(v58, v52, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v51, v_shuffle32x4(v51, v51, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55), 0, 5, 2, 3));
                v60 = v_select32x4(v58, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v53);
                v61 = rcpps(v59);
                v62 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v60);
                v64 = rcpps(v63);
                v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v66 = v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63);
                v67 = v_fmul32x4(v66, v66);
                v68 = v_fmul32x4(v67, v67);
                v69 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v65 & ((v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v66)));
                *(uint128_t *)(((char *)((void *)this)) + 32) = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v59, v62), v_select32x4(v_fcmp_olt32x4(v18, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v62), v_fadd32x4(v69, v_select32x4(v_fcmp_olt32x4(v60, v18), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v69)), v_select32x4(v57, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                return this;
            }
            this->f0x40_8 = 1;
            VCALL(a2, 4)(a2, &local_a8);
            *(uint128_t *)(((char *)((void *)this)) + 16) = local_a8;
            *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
            v70 = a2->f0x20_32;
            v9 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        } else {
            this->f0x40_8 = 3;
            VCALL(a2, 4)(a2, &local_a8);
            *(uint128_t *)(((char *)((void *)this)) + 16) = local_a8;
            *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&a2->f0x20_32;
            v9 = *(uint128_t *)&a2->f0x30_32;
        }
    } else {
        this->f0x40_8 = 3;
        VCALL(a2, 4)(a2, &local_a8);
        *(uint128_t *)(((char *)((void *)this)) + 16) = local_a8;
        *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
        v9 = *(uint128_t *)&a2->f0x20_32;
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = v9;
    return this;
}
