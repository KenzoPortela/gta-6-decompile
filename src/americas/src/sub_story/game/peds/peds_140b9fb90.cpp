#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9fb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140548950.h"
#include "americas/src/sub_story/game/control/control_140760bb0.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1453b87f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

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

uint64_t sub_140b9fbe0(struct class_146725b40 *a1, struct s_144f64b10_0 *a2, struct s_140b9fbe0_2 *a3)
{
    uint128_t v1, v3;
    struct s_140b9fbe0_32 *v2;
    uint64_t v4;
    uint128_t local_68;
    uint8_t local_58[32];

    a3->f0x58_32 = 0;
    ((void (*)(FD_ANYARGS))sub_1453b87f0)(a1, 0,   &v1);
    a3->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1)));
    v2 = (struct s_140b9fbe0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), a3->f0x10_16);
    v3 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_144f64ac0(a2, v2->f0x18_32, local_58);
    local_68 = *(uint128_t *)&local_58[16];
    v4 = sub_140ba00a0(a1, 0, &local_68, v3);
    *(uint128_t *)&local_58[16] = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(uint128_u *)(((char *)((void *)a3)) + 32) = *(uint128_u *)local_58;
    *(uint128_u *)(((char *)((void *)a3)) + 48) = *(uint128_u *)&local_58[16];
    return v4;
}

uint64_t sub_140b9fcb0(struct class_146725b40 *a1, struct s_144f64640_0 *a2, uint64_t a3, struct s_140b9fcb0_3 *a4)
{
    uint16_t v1, v6;
    uint64_t v2;
    uint128_t v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v31, v34, v35, v36;
    struct s_140b9fcb0_32 *v5;
    uint32_t v7, v8, v28, v30, v32;
    struct s_140b9fcb0_33 *v29;
    void *v33;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[32];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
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
    v5 = (struct s_140b9fcb0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), a4->f0x10_16);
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
    v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    sub_144daa490(a2, &local_d8, v8);
    v15 = local_d8;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fadd32x4(v14, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18));
    sub_144db6f00(a2, &local_e8, v7);
    sub_144db6f00(a2, &local_f8, local_154);
    v21 = v_fsub32x4(local_f8, local_e8);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v20, u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148)), v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v27 = rcpps(v20);
        v28 = v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v26), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v28 = 0x3f7ae148;
    }
    if (__builtin_expect(!!((a1->f0x335_8 & 1) == 0), 0)) {
        v29 = (struct s_140b9fcb0_33 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)((uint32_t)local_150 + 2));
        a4->f0x58_32 = 0;
        v30 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3)));
        a4->f0x5c_32 = v30;
        v29->f0x58_32 = 0;
        v29->f0x5c_32 = v30;
        v31 = *(uint128_t *)&local_148[16];
        a4->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v31;
        *(v256_u *)(((char *)((void *)v29)) + 32) = *(v256_u *)local_148;
        a4->f0x78_32 = v28;
    } else {
        a4->f0x1a0_32 = v3;
        a4->f0x488_32 = v4;
        v32 = (uint32_t)v1 + 5;
        v33 = ((char *)((void *)a1)) + 80;
        *(uint128_t *)(((char *)((void *)a4)) + 256) = *(uint128_t *)&local_148[16];
        *(uint128_t *)(((char *)((void *)a4)) + 368) = *(uint128_t *)local_148;
        a4->f0x480_32 = v28;
        ((void (*)(FD_ANYARGS))sub_1453b87f0)(a1, v32,   &v34);
        sub_144f64580(a2, v8, local_118);
        v35 = local_108;
        local_128 = v35;
        v29 = (struct s_140b9fcb0_33 *)sub_140ba00a0(a1, v32, &local_128, v4);
        if (f32_lessgreater(as_f32((uint32_t)v34), 1.0f) || f32_unordered(as_f32((uint32_t)v34), 1.0f)) {
            if (as_f32((uint32_t)v34) > 0.0f) {
                v36 = (uint32_t)v34;
                v35 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v33)) + (v32 << 5) + 16), v35), v35);
            }
        } else {
            local_108 = *(uint128_t *)(((char *)(v33)) + (v32 << 5) + 16);
            v35 = local_108;
            v29 = (struct s_140b9fcb0_33 *)&local_108;
        }
        *(uint128_t *)(((char *)((void *)a4)) + 288) = v35;
    }
    return (uint64_t)v29;
}

uint64_t sub_140ba00a0(struct class_146725b40 *a1, uint32_t a2, void *a3, float a4)
{
    int64_t v1, v18;
    void *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v23, v24, v25, v26,
        v27, v28, v29;
    float v20, v22;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + (v1 << 5);
    v3 = ((char *)(v2)) + 80;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0), 1)) {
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
        v18 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140ba1150)(a1, a2,   &v19)));
        v20 = as_f32((uint32_t)v19);
    } else {
        v18 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140ba0350)(a1, a2,   &v21)));
        v20 = as_f32((uint32_t)v21);
    }
    v22 = v20 * a4;
    v23 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
    v24 = rcpps(v23);
    v25 = (uint128_t)as_u32(v22 * -1.4426707f);
    v26 = v_fcmp_une32x4(v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v10);
    v27 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v28 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v27));
    v29 = v_fsub32x4(v27, v_sitof32x4(v28));
    *(uint128_t *)v4 = v_fmuladd32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)v4, v7), v26), v_add32x4(v_shl32x4(v28, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fsub32x4(v8, v26));
    *(uint128_t *)v3 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + (v1 << 4) + 528) = v11;
    return v18;
}

void *sub_140ba0350(struct class_146725b40 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = (uint64_t)a2 << 2;
    v2 = (uint64_t)a1 + v1 + 680;
    v3 = (void *)a1->f0x280_64;
    return (void *)(v3 == NULL ? v2 : (a2 > 6 ? v2 : (uint64_t)v3 + v1 + 56));
}

void sub_140ba0380(struct class_146725b40 *a1, uint64_t a2)
{
    return;
}

int32_t sub_140ba03b0(struct class_146725b40 *a1, uint32_t a2, struct s_144f64640_0 *a3, struct s_140ba03b0_3 *a4)
{
    uint128_t v1, v2, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123;
    struct s_140ba03b0_32 *v3;
    uint32_t v4;
    void *v7;
    uint64_t v9;
    float v63, v94;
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
    v3 = (struct s_140ba03b0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), a4->f0x10_16);
    v4 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)((uint32_t)v3->f0x10_16 - 1) << 2) + 24);
    v5 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_144db6f00(a3, &local_f8, v4);
    sub_144db6f30(a3, &local_108, v4);
    sub_140ba00a0(a1, a2, &local_f8, v5);
    sub_140ba0d40(a1, a2, &local_108, v5);
    v6 = local_108;
    v7 = ((char *)((void *)a1)) + ((uint64_t)a2 << 5);
    v8 = *(uint128_t *)(((char *)(v7)) + 320);
    v9 = sub_144db6f00(a3, &local_118, v3->f0x18_32);
    v10 = local_118;
    v11 = v_fsub32x4(local_f8, v10);
    v12 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 96), v10);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v12);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v19), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v26 = u128(0x3f80000000000000, 0x0);
    } else {
        v27 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v28 = (uint32_t)v27;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
        v31 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
        v32 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v29, v30), v_select32x4(v_fcmp_olt32x4(v29, v31), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v30, v31), 0x3f80000000000000, u128(0x3f800000, 0x0))), v22);
        v33 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v19, v19, 1, 2, 4, 7))), v_fadd32x4(v25, 0x3f800000), 0, 1, 2, 4);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    }
    local_168 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_148 = v26;
    a4->f0x2c_32 = 1;
    v38 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
    v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    v40 = v_shuffle32x4(v39, v38, 4, 1, 2, 7);
    v41 = v_shuffle32x4(v39, v38, 0, 5, 2, 7);
    v42 = (uint32_t)v8;
    v43 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v38, v39, 1, 2), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v38))));
    v44 = v_fmul32x4(v43, u128(0x3f80000000000000, 0x0));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0), v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
    local_138 = v46;
    v47 = v_fmul32x4(v46, u128(0x3f80000000000000, 0x0));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    v51 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v49), v49, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v52 = rsqrtps(v51);
    v53 = rcpps(v49);
    v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
    local_158 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v55 = v_fmul32x4(v54, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
    v56 = rcpps(v55);
    v57 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v58 = v_select32x4(v57, v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v55);
    v59 = v_fmul32x4(v58, v58);
    v60 = v_fmul32x4(v59, v59);
    v61 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_fmuladd32x4(v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v60, v60), v58), v_fmuladd32x4(v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v59, v58), v_fadd32x4(v57 & ((v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v58)));
    v63 = as_f32((uint32_t)local_178);
    v64 = (uint128_t)as_u32(1.0f - v63);
    v65 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v49, v50), v_select32x4(v_fcmp_olt32x4(v61, v54), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v49, v50), v_fadd32x4(v62, v_select32x4(v_fcmp_olt32x4(v54, v61), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v62)), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), 0, 4, 1, 5));
    v66 = v_fround_rne32x4(v_fmul32x4(v65, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v67 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v66, v65);
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_178 = u128(0x100000001, 0x100000001);
    v70 = rcpps(v54);
    v71 = local_148;
    v72 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v66) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v69, v67), v_fmuladd32x4(v_fneg32x4(v67), v69, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70));
    v73 = (uint32_t)v72;
    v74 = v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), local_138, v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v73, v73, 0, 0, 0, 0)));
    v75 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v71);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), 0), v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71);
    v78 = v_fmul32x4(v77, u128(0x3f80000000000000, 0x0));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v80), v80, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v82 = rsqrtps(v81);
    v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81);
    v84 = rcpps(v80);
    v85 = v_fmul32x4(v83, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84));
    v86 = rcpps(v85);
    v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85 & local_168);
    v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v85);
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmul32x4(v89, v89);
    v91 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    v92 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v87 & ((v85 & u128(0x8000000080000000, 0x8000000080000000)) | local_158), v88)));
    v93 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    v94 = as_f32((uint32_t)local_128);
    v95 = (uint128_t)as_u32(1.0f - v94);
    v96 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v80, v93), v_select32x4(v_fcmp_olt32x4(v91, v83), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v80, v93), v_fadd32x4(v92, v_select32x4(v_fcmp_olt32x4(v83, v91), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v92)), v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0), 0, 4, 1, 5));
    v97 = v_fround_rne32x4(v_fmul32x4(v96, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v98 = v_fmuladd32x4(v97, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v96);
    v99 = v_fmul32x4(v98, v98);
    v100 = v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v101 = v_fmul32x4(v74, v74);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = rcpps(v83);
    v106 = v_select32x4(v_fcmp_oeq32x4(v61, v54), u128(0x3f80000000000000, 0x0), v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)));
    v107 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v97) & local_178, 0), v_fmul32x4(v98, v100), v_fmuladd32x4(v_fneg32x4(v98), v100, u128(0x8000000080000000, 0x8000000080000000))));
    v108 = (uint32_t)v107;
    v109 = v_fmuladd32x4(v77, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
    v110 = v_fmul32x4(v109, v109);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v113 = rsqrtps(v112);
    v114 = (uint32_t)v106;
    v115 = v_select32x4(v_fcmp_oeq32x4(v83, v91), u128(0x3f80000000000000, 0x0), v_fmul32x4(v109, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113)));
    v116 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
    v117 = v_shuffle32x4(v116, v115, 0, 5, 2, 7);
    v118 = v_shuffle32x4(v116, v115, 4, 1, 2, 7);
    v119 = v_fmuladd32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_shuffle32x4(v118, v118, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_shuffle64x2(v115, v116, 1, 2), v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 3, 2, 5, 4), v_fmul32x4(v115, v_shuffle32x4(v106, v106, 3, 3, 7, 7)))));
    v120 = v_fmul32x4(v119, v119);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = rsqrtps(v122);
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v_fmul32x4(v119, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123));
    return v9;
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
        v4 = *(uint128_t *)v3;
        *(uint128_t *)v3 = *(uint128_t *)v2;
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

void *sub_140ba1150(struct class_146725b40 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = (uint64_t)a2 << 2;
    v2 = (uint64_t)a1 + v1 + 764;
    v3 = (void *)a1->f0x280_64;
    return (void *)(v3 == NULL ? v2 : (a2 > 6 ? v2 : (uint64_t)v3 + v1 + 112));
}
