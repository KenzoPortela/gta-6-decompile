#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9fb90.h"
#include "unsorted/140003730.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040580.h"
#include "unsorted/14005c700.h"
#include "unsorted/140548950.h"
#include "unsorted/140760bb0.h"
#include "unsorted/144daa490.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f64580.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1453b87f0.h"
#include "unsorted/1453d8fb0.h"

void class_146725b40::vf11(struct class_146696f80 *a2, uint64_t a3, struct s_140b9fbe0_2 *a4)
{
    if ((uint16_t)a3 > 8) {
        return;
    }
    switch ((uint64_t)(uint16_t)a3) {
    case 0:
        sub_140b9fbe0(this, a2, a4); return;
    case 1:
        sub_140ba03b0(this, 1, a2, a4); return;
    case 2:
        sub_140ba03b0(this, 2, a2, a4); return;
    case 3: case 4: case 5: case 6:
        break;
    case 7: case 8:
        if (__builtin_expect(!!((this->f0x335_8 & 1) != 0), 0)) {
            sub_140b9fcb0(this, a2, a3, a4); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_140b9fbe0(struct class_146725b40 *a1, struct s_144f64b10_0 *a2, struct s_140b9fbe0_2 *a3)
{
    uint128_t v1, v3;
    struct s_140b9fbe0_32 *v2;
    uint128_t local_68;
    uint8_t local_58[32];

    a3->f0x58_32 = 0;
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(a1, 0,   &v1);
    a3->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1)));
    v2 = (struct s_140b9fbe0_32 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), a3->f0x10_16);
    v3 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_144f64ac0(a2, v2->f0x18_32, local_58);
    local_68 = *(uint128_t *)&local_58[16];
    sub_140ba00a0(a1, 0, &local_68, v3);
    *(uint128_t *)&local_58[16] = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint128_u *)(((char *)((void *)a3)) + 32) = *(uint128_u *)local_58;
    *(uint128_u *)(((char *)((void *)a3)) + 48) = *(uint128_u *)&local_58[16];
    return;
}

void sub_140b9fcb0(struct class_146725b40 *a1, struct s_144f64640_0 *a2, uint64_t a3, struct s_140b9fcb0_3 *a4)
{
    uint16_t v1, v6;
    uint64_t v2;
    uint128_t v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v30, v33, v34, v35;
    struct s_140b9fcb0_32 *v5;
    uint32_t v7, v8, v27, v29, v31;
    struct s_140b9fcb0_33 *v28;
    void *v32;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[32];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    local_150 = a3;
    v1 = a3 - 7;
    v2 = (uint64_t)v1 + 3;
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(a1, v2,   &v3);
    v4 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v5 = (struct s_140b9fcb0_32 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), a4->f0x10_16);
    v6 = v5->f0x10_16;
    v7 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)((uint64_t)v6 - 1) << 2) + 24);
    v8 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)((uint64_t)v6 - 2) << 2) + 24);
    local_154 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)((uint32_t)v6 - 3) << 2) + 24);
    sub_144f64580(a2, v7, local_148);
    local_b8 = *(uint128_t *)&local_148[16];
    sub_140ba00a0(a1, v2, &local_b8, v4);
    *(uint128_t *)&local_148[16] = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v2 << 5) + 96);
    sub_144daa490(a2, &local_c8, v7);
    v9 = local_c8;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    sub_144daa490(a2, &local_d8, v8);
    v14 = local_d8;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17));
    sub_144db6f00(a2, &local_e8, v7);
    sub_144db6f00(a2, &local_f8, local_154);
    v20 = v_fsub32x4(local_f8, local_e8);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v19, u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148)), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v26 = rcpps(v19);
        v27 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v25), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v27 = 0x3f7ae148;
    }
    if (__builtin_expect(!!((a1->f0x335_8 & 1) == 0), 0)) {
        v28 = (struct s_140b9fcb0_33 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)((uint32_t)local_150 + 2));
        a4->f0x58_32 = 0;
        v29 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3)));
        a4->f0x5c_32 = v29;
        v28->f0x58_32 = 0;
        v28->f0x5c_32 = v29;
        v30 = *(uint128_t *)&local_148[16];
        a4->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v30;
        *(v256_u *)(((char *)((void *)v28)) + 32) = *(v256_u *)local_148;
        a4->f0x78_32 = v27;
    } else {
        a4->f0x1a0_32 = v3;
        a4->f0x488_32 = v4;
        v31 = (uint32_t)v1 + 5;
        v32 = ((char *)((void *)a1)) + 80;
        *(uint128_t *)(((char *)((void *)a4)) + 256) = *(uint128_t *)&local_148[16];
        *(uint128_t *)(((char *)((void *)a4)) + 368) = *(uint128_t *)local_148;
        a4->f0x480_32 = v27;
        ((void (*)(FD_ANYARGS))sub_1453b87f0)(a1, v31,   &v33);
        sub_144f64580(a2, v8, local_118);
        v34 = *(uint128_t *)&local_118[16];
        local_128 = v34;
        sub_140ba00a0(a1, v31, &local_128, v4);
        if (f32_lessgreater(as_f32((uint32_t)v33), 1.0f) || f32_unordered(as_f32((uint32_t)v33), 1.0f)) {
            if (as_f32((uint32_t)v33) > 0.0f) {
                v35 = (uint32_t)v33;
                v34 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v32)) + (v31 << 5) + 16), v34), v34);
            }
        } else {
            *(uint128_t *)&local_118[16] = *(uint128_t *)(((char *)(v32)) + (v31 << 5) + 16);
            v34 = *(uint128_t *)&local_118[16];
        }
        *(uint128_t *)(((char *)((void *)a4)) + 288) = v34;
    }
    return;
}

void sub_140ba00a0(struct class_146725b40 *a1, uint32_t a2, void *a3, float a4)
{
    int64_t v1;
    void *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25,
        v26, v27, v28;
    float v19, v21;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + (v1 << 5);
    v3 = ((char *)(v2)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
        *(uint128_t *)v3 = *(uint128_t *)a3;
    }
    v4 = ((char *)(v2)) + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) {
        *(uint128_t *)v4 = *(uint128_t *)v3;
    }
    v5 = (uint128_t)as_u32(a4);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)v3;
    v8 = *(uint128_t *)a3;
    v9 = rcpps(v6);
    v10 = v_fsub32x4(v8, v7);
    v11 = v_fcmp_une32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v10, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9));
    ((void (*)(FD_ANYARGS))sub_140ba0380)(a1, a2,   &v12);
    v13 = (uint32_t)v12;
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140ba1150)(a1, a2,   &v18);
        v19 = as_f32((uint32_t)v18);
    } else {
        ((void (*)(FD_ANYARGS))sub_140ba0350)(a1, a2,   &v20);
        v19 = as_f32((uint32_t)v20);
    }
    v21 = v19 * a4;
    v22 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
    v23 = rcpps(v22);
    v24 = (uint128_t)as_u32(v21 * -1.4426707f);
    v25 = v_fcmp_une32x4(v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v10);
    v26 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v27 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v26));
    v28 = v_fsub32x4(v26, v_sitof32x4(v27));
    *(uint128_t *)v4 = v_fmuladd32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)v4, v7), v25), v_add32x4(v_shl32x4(v27, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fsub32x4(v8, v25));
    *(uint128_t *)v3 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + (v1 << 4) + 528) = v11;
    return;
}

void sub_140ba0350(struct class_146725b40 *a1, uint64_t a2)
{
    return;
}

void sub_140ba0380(struct class_146725b40 *a1, uint64_t a2)
{
    return;
}

void sub_140ba03b0(struct class_146725b40 *a1, uint32_t a2, struct s_144f64640_0 *a3, struct s_140ba03b0_3 *a4)
{
    uint128_t v1, v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122;
    struct s_140ba03b0_32 *v3;
    uint32_t v4;
    void *v7;
    float v62, v93;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    ((void (*)(FD_ANYARGS))sub_1453b87f0)(a1, a2,   &v1);
    ((void (*)(FD_ANYARGS))sub_140760f90)(a1, a2,   &v2);
    local_178 = v2;
    a4->f0x58_32 = 0;
    local_128 = v1;
    a4->f0x5c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)) & 0x3f800000);
    v3 = (struct s_140ba03b0_32 *)sub_1453d8fb0(((struct s_1404b31d0_0 *)(a1->f0x8_64)), a4->f0x10_16);
    v4 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)v3->f0x10_16 - 1) << 2) + 24);
    v5 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_144db6f00(a3, &local_f8, v4);
    sub_144db6f30(a3, &local_108, v4);
    sub_140ba00a0(a1, a2, &local_f8, v5);
    sub_140ba0d40(a1, a2, &local_108, v5);
    v6 = local_108;
    v7 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v8 = *(uint128_t *)(((char *)(v7)) + 320);
    sub_144db6f00(a3, &local_118, v3->f0x18_32);
    v9 = local_118;
    v10 = v_fsub32x4(local_f8, v9);
    v11 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 96), v9);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v11);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v18), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v25 = u128(0x3f80000000000000, 0x0);
    } else {
        v26 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = (uint32_t)v26;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        v31 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v28, v29), v_select32x4(v_fcmp_olt32x4(v28, v30), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v29, v30), 0x3f80000000000000, u128(0x3f800000, 0x0))), v21);
        v32 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7))), v_fadd32x4(v24, 0x3f800000), 0, 1, 2, 4);
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
    }
    local_168 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_148 = v25;
    a4->f0x2c_32 = 1;
    v37 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
    v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(v38, v37, 4, 1, 2, 7);
    v40 = v_shuffle32x4(v38, v37, 0, 5, 2, 7);
    v41 = (uint32_t)v8;
    v42 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v37, v38, 1, 2), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v37))));
    v43 = v_fmul32x4(v42, u128(0x3f80000000000000, 0x0));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0), v42 ^ u128(0x8000000080000000, 0x8000000080000000), v42);
    local_138 = v45;
    v46 = v_fmul32x4(v45, u128(0x3f80000000000000, 0x0));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v48), v48, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v51 = rsqrtps(v50);
    v52 = rcpps(v48);
    v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    local_158 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v54 = v_fmul32x4(v53, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52));
    v55 = rcpps(v54);
    v56 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v57 = v_select32x4(v56, v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)), v54);
    v58 = v_fmul32x4(v57, v57);
    v59 = v_fmul32x4(v58, v58);
    v60 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v61 = v_fmuladd32x4(v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v59, v59), v57), v_fmuladd32x4(v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v58, v57), v_fadd32x4(v56 & ((v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v57)));
    v62 = as_f32((uint32_t)local_178);
    v63 = (uint128_t)as_u32(1.0f - v62);
    v64 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v48, v49), v_select32x4(v_fcmp_olt32x4(v60, v53), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v48, v49), v_fadd32x4(v61, v_select32x4(v_fcmp_olt32x4(v53, v60), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v61)), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0), 0, 4, 1, 5));
    v65 = v_fround_rne32x4(v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v66 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v65, v64);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_178 = u128(0x100000001, 0x100000001);
    v69 = rcpps(v53);
    v70 = local_148;
    v71 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v65) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v68, v66), v_fmuladd32x4(v_fneg32x4(v66), v68, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69));
    v72 = (uint32_t)v71;
    v73 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), local_138, v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v72, v72, 0, 0, 0, 0)));
    v74 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v70);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), 0), v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70);
    v77 = v_fmul32x4(v76, u128(0x3f80000000000000, 0x0));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v79), v79, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v81 = rsqrtps(v80);
    v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
    v83 = rcpps(v79);
    v84 = v_fmul32x4(v82, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
    v85 = rcpps(v84);
    v86 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84 & local_168);
    v87 = v_select32x4(v86, v_fmuladd32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000)), v85, v_fneg32x4(v85)), v84);
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fmul32x4(v88, v88);
    v90 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
    v91 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v86 & ((v84 & u128(0x8000000080000000, 0x8000000080000000)) | local_158), v87)));
    v92 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
    v93 = as_f32((uint32_t)local_128);
    v94 = (uint128_t)as_u32(1.0f - v93);
    v95 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v79, v92), v_select32x4(v_fcmp_olt32x4(v90, v82), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v79, v92), v_fadd32x4(v91, v_select32x4(v_fcmp_olt32x4(v82, v90), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v91)), v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0), 0, 4, 1, 5));
    v96 = v_fround_rne32x4(v_fmul32x4(v95, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v97 = v_fmuladd32x4(v96, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v95);
    v98 = v_fmul32x4(v97, v97);
    v99 = v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v100 = v_fmul32x4(v73, v73);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = rcpps(v82);
    v105 = v_select32x4(v_fcmp_oeq32x4(v60, v53), u128(0x3f80000000000000, 0x0), v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)));
    v106 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v96) & local_178, 0), v_fmul32x4(v97, v99), v_fmuladd32x4(v_fneg32x4(v97), v99, u128(0x8000000080000000, 0x8000000080000000))));
    v107 = (uint32_t)v106;
    v108 = v_fmuladd32x4(v76, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
    v109 = v_fmul32x4(v108, v108);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = rsqrtps(v111);
    v113 = (uint32_t)v105;
    v114 = v_select32x4(v_fcmp_oeq32x4(v82, v90), u128(0x3f80000000000000, 0x0), v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112)));
    v115 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
    v116 = v_shuffle32x4(v115, v114, 0, 5, 2, 7);
    v117 = v_shuffle32x4(v115, v114, 4, 1, 2, 7);
    v118 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v117, v117, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle64x2(v114, v115, 1, 2), v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v116, v116, 3, 2, 5, 4), v_fmul32x4(v114, v_shuffle32x4(v105, v105, 3, 3, 7, 7)))));
    v119 = v_fmul32x4(v118, v118);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = rsqrtps(v121);
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122));
    return;
}

void sub_140ba0d40(struct class_146725b40 *a1, uint32_t a2, void *a3, float a4)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;

    v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v2 = ((char *)(v1)) + 304;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint128_t *)v2 = *(uint128_t *)a3;
    }
    v3 = ((char *)(v1)) + 320;
    v4 = *(uint128_t *)v3;
    if ((v_fcmp_une32x4(v4, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v3 = *(uint128_t *)v2;
        v4 = *(uint128_t *)v3;
    }
    ((void (*)(FD_ANYARGS))sub_140ba1120)(a1, a2,   &v5);
    v6 = *(uint128_t *)a3;
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * a4);
    v8 = v_fmul32x4(v4, v6);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v11 = v_fmul32x4(v10, v4);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = rcpps(v14);
    v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v19);
    v21 = rcpps(v20);
    v22 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
    v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, v16), v_select32x4(v_fcmp_olt32x4(v22, v19), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v16), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v19, v22), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13), v13, 0, 4, 1, 5));
    v29 = v_fround_rne32x4(v_fmul32x4(v28, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v30 = v_fmuladd32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v28);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = rcpps(v19);
    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v29) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
    v35 = (uint32_t)v34;
    v36 = v_fmuladd32x4(v10, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v4));
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)v3 = v_select32x4(v_fcmp_oeq32x4(v22, v19), v4, v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)));
    *(uint128_t *)v2 = *(uint128_t *)a3;
    return;
}

void sub_140ba1120(struct class_146725b40 *a1, uint64_t a2)
{
    return;
}

void sub_140ba1150(struct class_146725b40 *a1, uint64_t a2)
{
    return;
}
