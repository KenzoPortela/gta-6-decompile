#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fda1a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"

void sub_144fda1a0(struct s_144fda1a0_0 *a1, struct s_144fda1a0_1 *a2, struct class_14667b090 *a3, void *a4)
{
    uint128_t xmm14;
    uint128_t xmm0;
    void *v1, *v5, *v6, *v16, *v24, *v89;
    uint128_t v2, v3, v4, v10, v11, v12, v14, v18, v20, v22, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;
    double v7, v8, v9, v15, v21;
    uint64_t v13, v19, v26;
    int32_t v17;
    v256_t v23, v25;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a1->f0xb0_64;
    v2 = *(uint128_t *)((void *)a1 + 144);
    v3 = *(uint128_t *)((void *)a1 + 160);
    v4 = v_eq32x4(xmm14, xmm14);
    v5 = v1 + (uint64_t)a2->f0xa_16 * 6;
    v6 = v1 + (uint64_t)a2->f0x8_16 * 6;
    v7 = (double)as_f32((uint32_t)v2);
    v8 = (double)as_f32((uint32_t)v3);
    v9 = f64_fma(v7, (double)(int32_t)*(int16_u *)v5, v8);
    v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v2, v2, 1, 2, 6, 7));
    v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v12 = insert128(insert128(xmm0, as_u64(v9), 0, 64), as_u32((float)v9), 0, 32);
    v13 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v5 + 2))), v11));
    v14 = v_shuffle32x4(v_shuffle32x4(insert128(v12, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    v15 = f64_fma(v7, (double)(int32_t)*(int16_u *)v6, v8);
    v16 = v1 + (uint64_t)a2->f0x6_16 * 6;
    v17 = *(int16_u *)v16;
    v18 = insert128((uint128_t)as_u64(v15), as_u32((float)v15), 0, 32);
    v19 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v6 + 2))), v11));
    v20 = v_shuffle32x4(v_shuffle32x4(insert128(v18, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v18, 0, 1, 2, 4);
    v21 = f64_fma(v7, (double)v17, v8);
    v22 = insert128((uint128_t)as_u64(v21), as_u32((float)v21), 0, 32);
    v23 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v2, as_u64(v7), 0, 64)), 4, 1, 2, 3);
    v24 = v1 + (uint64_t)a2->f0x4_16 * 6;
    v25 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v8), 0, 64)), 4, 1, 2, 3);
    v26 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v16 + 2))), v11));
    v27 = insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(v24 + 4), 32, 16);
    v28 = v_shuffle32x4(v_shuffle32x4(insert128(v22, v26, 64, 64), (uint128_t)v26, 0, 2, 5, 7), v22, 0, 1, 2, 4);
    v29 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v23, v23, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v27, v27, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v25, v25, 0, 1, 2, 0)));
    v30 = v_fadd32x4(v_fsub32x4(v28, v_fadd32x4(v20, v29)), v14);
    v31 = v_fadd32x4(v_fsub32x4(v29, v_fadd32x4(v28, v20)), v14);
    v32 = v_fadd32x4(v14, v20);
    v33 = v_fadd32x4(v28, v29);
    v34 = v_fsub32x4(v32, v33);
    local_d8 = v32;
    local_c8 = v33;
    v35 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
    v42 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))));
    v43 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
    *(uint128_t *)local_e8 = v42;
    *(uint128_t *)local_f8 = v43;
    v44 = v_shuffle32x4(v_shuffle32x4(v41, v42, 0, 4, 1, 5), v43, 0, 4, 1, 5);
    v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v46 = v_fcmp_olt32x4(v45, v44);
    v47 = v_fcmp_uge32x4(v45, v44);
    v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v49 = v46 & v48;
    v50 = v48 | v46;
    v51 = v50 ^ v4;
    v52 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v53 = v_shuffle32x4(v49, v49, 1, 1, 5, 5);
    v54 = (uint32_t)v51;
    local_108 = v52;
    v55 = v_shuffle32x4(v50, v_shuffle32x4(v54, v54, 0, 0, 0, 0) ^ v_shuffle32x4(v51, v51, 2, 2, 7, 7), 0, 5, 2, 3);
    v56 = v_shuffle32x4(v49, v49, 2, 3, 6, 7) ^ v53;
    v57 = v56 ^ v4;
    v58 = (uint32_t)v57;
    v59 = (v_shuffle32x4(v58, v58, 0, 0, 0, 0) & v30) | ((v31 & v53) | (v34 & v52));
    v60 = ~v_shuffle32x4(v49, v57, 4, 1, 2, 3) & v55;
    v61 = (uint32_t)v60;
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
    v64 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
    v65 = (v62 & v30) | (v63 & v31) | (v64 & v34);
    v66 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v59);
    v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v72 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    *(uint128_t *)a4 = v70;
    v73 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v71));
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
    v79 = ~v55 & v44;
    v80 = *(uint32_u *)local_f8;
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = (uint32_t)v41;
    *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v72));
    *(uint128_t *)(a4 + 32) = v78;
    v83 = *(uint32_u *)local_e8;
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v84 & local_108;
    *(uint128_t *)(a4 + 48) = v_fmul32x4(v_fadd32x4(local_d8, local_c8), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v86 = v_fmax_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4(v85 | (v53 & v81) | (~v56 & v41), v_shuffle32x4(v79, v79, 2, 3, 6, 7) | v_shuffle32x4(v79, v79, 1, 1, 5, 5) | v79, 0, 4, 1, 5), (v64 & v84) | ((v62 & v_shuffle32x4(v82, v82, 0, 0, 0, 0)) | (v63 & v81)), 0, 4, 1, 5)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
    v87 = (uint32_t)v86;
    local_b8 = v86;
    v88 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 1, 1, 5, 5)), v_shuffle32x4(v86, v86, 2, 2, 6, 6)), u128(0x3e0000003e000000, 0x3e0000003e000000));
    ((void (*)(FD_ANYARGS))sub_144fda6a0)(a3, &local_b8, (uint32_t)v17);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v88) == 0), 0)) {
        a3->f0x2c_32 = 0x3d23d70a;
    } else {
        v89 = (void *)a3 + 32;
        *(uint128_t *)v89 = v_shuffle32x4(v88, *(uint128_u *)v89, 4, 5, 6, 3);
    }
    return;
}
