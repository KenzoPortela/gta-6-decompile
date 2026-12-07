#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414431c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/physics/physics_1447b6a70.h"
#include "americas/src/sub_story/game/physics/physics_1447b6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/physics/physics_144fd8de0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/physics/physics_1453e9150.h"
#include "americas/src/sub_story/game/physics/physics_145456270.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c1060.h"
#include "americas/src/sub_story/game/physics/physics_14559e070.h"
#include "americas/src/sub_story/game/physics/physics_14559e330.h"
#include "americas/src/sub_story/game/physics/physics_14559e550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

float class_14667ad00::vf10()
{
    struct class_14667ad00 *self = this;
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    void *v4;
    float v56, v57, v58;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)&self->f0x90_32;
    v2 = *(uint128_t *)&self->f0xa0_32;
    v3 = *(uint128_t *)&self->f0xb0_32;
    v4 = ((char *)((void *)self)) + 192;
    v5 = *(uint128_t *)v4;
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141443600(self, &local_98);
    v6 = self->f0x90_32;
    v7 = self->f0xa0_32;
    v8 = self->f0xb0_32;
    v9 = self->f0xa4_32;
    v10 = self->f0xb4_32;
    v11 = self->f0xb8_32;
    v12 = *(uint128_t *)v4;
    v13 = self->f0x94_32;
    v14 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    v15 = self->f0x98_32;
    v16 = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v17 = self->f0xa8_32;
    v18 = v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v19 = v_shuffle32x4(v18, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v_shuffle32x4(v14, v16, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
    v23 = v_fadd32x4(v22, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
    v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v27 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v28 = v_shuffle32x4(v_shuffle32x4(v16, v18, 4, 5, 2, 3), v14, 2, 0, 5, 4);
    v29 = (uint32_t)v14;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fadd32x4(v28, v21);
    v32 = v_fsub32x4(v28, v21);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v_fmul32x4(v25, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
    v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
    v36 = (uint32_t)v33;
    v37 = (uint32_t)v_fcmp_olt32x4(0, v23);
    v38 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v27) & v_fcmp_olt32x4(v26, v27), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v26), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
    v47 = rsqrtps(v46);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
    v49 = v_fmul32x4(v44, v44);
    v50 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v51 = v_fmul32x4(v_select32x4(v44, v_fmuladd32x4(v_fneg32x4(v50), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v50, v48)), v_fadd32x4(v43, v43));
    *(uint128_t *)(((char *)((void *)self)) + 704) = v51;
    local_a8 = v_sub16x8(v12, v5);
    v52 = v_shuffle32x4(v_fsub32x4(v12, v5), local_a8, 0, 1, 2, 7);
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)self)) + 688) = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
    v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
    v57 = as_f32(rsqrtss(as_u32(v56)));
    v58 = f32_max_x86(0.0f, self->f0x2fc_f32 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56)));
    self->f0x2fc_f32 = v58;
    self->f0x26e_8 = self->f0x26e_8 | 0x10;
    return v58;
}

void sub_141443600(struct class_14667ad00 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = ((char *)((void *)a1)) + 768;
    if (a1->f0x518_8 != 0) {
        local_88 = *(uint128_t *)a2;
        sub_1414437a0(((struct s_140233fd0_0 *)(v1)), local_78, &local_88);
    } else {
        local_a8 = *(uint128_t *)a2;
        sub_1414437a0(((struct s_140233fd0_0 *)(v1)), &local_98, &local_a8);
        v2 = ((char *)((void *)a1)) + 192;
        v3 = *(uint128_t *)v2;
        v4 = (void *)a1->f0x310_64;
        v5 = v_fadd32x4(v3, local_98);
        v6 = *(uint128_t *)v4;
        v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 16), 4, 5, 6, 3);
        v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 32), 4, 5, 6, 3);
        local_b8 = v3;
        v9 = v_shuffle32x4(v5, local_b8, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v6;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v8;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        ((struct class_146622660 *)(a1))->sub_1453e9150(local_78);
        sub_140db8cc0(((struct s_14002cd70_0 *)(a1->f0x8_64)), local_78);
    }
    a1->f0x560_8 = a1->f0x560_8 & 0xfd;
    sub_1454c1060(a1->f0x524_32, ((void *)(a1->f0x528_64)));
    sub_140db9190(a1);
    sub_1451ee910(a1); return;
}

uint64_t sub_1414437a0(struct s_1414437a0_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14559e070_1 *v1;
    void *v2, *v7, *v18, *v20, *v74, *v76, *v77, *v82, *v88, *v93, *v95, *v145, *v146, *v155, *v157, *v160,
        *v163, *v170, *v171;
    uint128_t v3, v4, v5, v6, v8, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v73, v78, v79, v80, v81, v83, v87, v89, v90, v91, v92, v94, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v147, v148, v149, v156, v158, v159, v161, v162,
        v164, v165, v166, v167, v172;
    uint64_t v9, v67, v68, v69, v71, v72, v86, v152, v153, v168, v173;
    uint8_t v10, v11, v70, v84, v85, v143, v151;
    uint32_t v66;
    struct s_1414437a0_36 *v75;
    struct s_1414437a0_39 *v144;
    bool v150;
    struct s_1414437a0_40 *v154;
    struct s_1414437a0_41 *v169;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    sub_145336810(a1);
    v1 = (struct s_14559e070_1 *)a1->f0x10_64;
    *(uint128_t *)a2 = 0;
    if (a1->f0x218_8 == 0) {
        v2 = ((char *)((void *)v1)) + 48;
        v3 = *(uint128_t *)v2;
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 224);
        v5 = *(uint128_t *)a3;
        v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v1)) + 208));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7)), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v6);
        v9 = *(uint64_u *)v7 + 4992;
        v10 = *(uint8_t *)v9;
        v11 = v10;
        if (v10 == 0) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            v12 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v13 = 0;
                goto L_b2;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v13 = 0;
                goto L_b2;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint8_t *)v9;
        }
        if ((v11 & 1) == 0) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            v14 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v13 = 0;
                goto L_b2;
            }
        }
        v15 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            v13 = 0;
        } else {
            v16 = v_fmul32x4(v4, v5);
            v17 = *(uint128_t *)v1;
            v18 = ((char *)((void *)v1)) + 16;
            v19 = *(uint128_t *)v18;
            v20 = ((char *)((void *)v1)) + 32;
            v21 = *(uint128_t *)v20;
            v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = rsqrtps(v24);
                *(uint128_t *)&local_178[112] = v16;
                v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
                v27 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v29 = v_sitof32x4(v28);
                v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
                v31 = v_fmul32x4(v30, v30);
                v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v33 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
                v34 = v28 & u128(0x100000001, 0x100000001);
                v35 = v_select32x4(v_eq32x4(v34, 0), v33, v32);
                v36 = v_select32x4(v_sub32x4(0, v34), v33, v32);
                v37 = v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
                v38 = rcpps(v26);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), *(uint128_u *)&local_178[112]);
                v40 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
                v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
                v42 = v_fmul32x4(v37, v39);
                v43 = v_fmuladd32x4(v_fneg32x4(v39), v37, u128(0x8000000080000000, 0x8000000080000000));
                v44 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
                v45 = (uint32_t)v39;
                v46 = v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v39), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v40, 4, 1, 2, 3));
                v47 = v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v39), v_shuffle32x4(v_shuffle32x4(v43, v42, 2, 2, 4, 4), v40, 0, 5, 2, 3));
                v48 = v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v39), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v42, 0, 0, 5, 4), v42, 2, 0, 6, 4), v40, 0, 1, 6, 3));
                v49 = (uint32_t)v17;
                v50 = (uint32_t)v19;
                v51 = (uint32_t)v21;
                v17 = v_fmuladd32x4(v48, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                v21 = v_fmuladd32x4(v48, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                v19 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            }
            v13 = v_fmuladd32x4(v8, v5, v15);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v52 = 0x3f800000;
                v53 = 0x3f80000000000000;
                v54 = u128(0x3f800000, 0x0);
            } else {
                v55 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v21);
                v59 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v60 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v61 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v59, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = rsqrtps(v64);
                v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
                v53 = v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v60, v_shuffle32x4(v52, v52, 2, 0, 5, 7)));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                v13 = 0;
            }
            *(uint128_t *)v1 = v52;
            *(uint128_t *)v18 = v53;
            *(uint128_t *)v20 = v54;
            *(uint128_t *)a2 = v13;
            r14 = 0;
        }
    } else {
        r14 = 0;
        v13 = 0;
    }
L_b2:
    *(ptr_u *)&local_178[80] = a3;
    sub_1447b6a70(v1);
    v66 = a1->f0xc_32;
    v67 = (uint8_t)v66;
    if ((uint8_t)v66 == 0) {
        v68 = 0;
    } else {
        v69 = (uint16_t)(v66 << 8);
        __chkstk();
        v68 = (uint64_t)local_178 - v69;
    }
    sub_144fd8de0(((void *)(v68)), (uint8_t)v66);
    sub_14559e070(((void *)(v68)), v1);
    *(uint64_u *)&local_178[128] = v68;
    sub_14559e330(((void *)(v68)), v1);
    *(uint64_u *)&local_178[136] = v66;
    if ((uint8_t)v66 < 2) {
        v70 = 0;
    } else {
        v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_178[104] = v67;
        *(uint64_u *)&local_178[96] = v67 - 1;
        *(ptr_u *)&local_178[88] = a2;
        *(uint64_u *)&local_178[64] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_178[72] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_178[112] = v71 + 4992;
        v72 = 0;
        v73 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v70 = 0;
        do {
            v74 = ((char *)((void *)a1)) + (v72 << 3);
            v75 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)(v74)) + 24)));
            v76 = (void *)*(uint64_t __seg_gs *)0x58;
            v77 = ((char *)((void *)v75)) + 48;
            v78 = *(uint128_t *)v77;
            v79 = *(uint128_t *)(((char *)((void *)v75)) + 224);
            v80 = *(uint128_t *)*(uint64_u *)&local_178[80];
            *(uint128_t *)&local_178[32] = *(uint128_t *)a2;
            v81 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_shuffle32x4(v78, v78, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v75)) + 208));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v76)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v82 = *(ptr_u *)&local_178[112];
            v83 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7)), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v81);
            v84 = *(uint8_t *)v82;
            v85 = v84;
            if (v84 != 0) {
                v86 = r14;
            } else {
                v87 = v83 & v73;
                v86 = (r14 & 0xffffffffffffff00) | 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v87, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    r14 = v86;
                    goto continue_b41;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v87, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    r14 = v86;
                    goto continue_b41;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v88 = *(ptr_u *)&local_178[112];
                v85 = *(uint8_t *)v88;
            }
            if ((v85 & 1) == 0) {
                v89 = v79 & v73;
                v86 = (v86 & 0xffffffffffffff00) | 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v89, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v89, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    r14 = v86;
                    goto continue_b41;
                }
            }
            v90 = *(uint128_t *)v77;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v73 & v90, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                r14 = (v86 & 0xffffffffffffff00) | 1;
                goto continue_b41;
            }
            v91 = v_fmul32x4(v79, v80);
            v92 = *(uint128_t *)v75;
            v93 = ((char *)((void *)v75)) + 16;
            v94 = *(uint128_t *)v93;
            v95 = ((char *)((void *)v75)) + 32;
            v96 = *(uint128_t *)v95;
            v97 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v99) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v100 = rsqrtps(v99);
                v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99);
                v102 = rcpps(v101);
                *(uint128_t *)&local_178[48] = v102;
                v103 = v_fmul32x4(v101, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v104 = v_ftosi_rtz32x4(v_fadd32x4(v103, (v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v105 = v_sitof32x4(v104);
                v106 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v105, v_fmuladd32x4(v105, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v101));
                v107 = v_fmul32x4(v106, v106);
                v108 = v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v109 = v_fmuladd32x4(v_fmul32x4(v107, v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v106);
                v110 = v104 & u128(0x100000001, 0x100000001);
                v111 = v_select32x4(v_eq32x4(v110, 0), v109, v108);
                v112 = v_select32x4(v_sub32x4(0, v110), v109, v108);
                v113 = *(uint128_t *)&local_178[48];
                v114 = v_select32x4(v_eq32x4(v104 & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000));
                v115 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v102, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113), v91);
                v116 = (uint32_t)v115;
                v117 = v_select32x4(v_eq32x4(v_sub32x4(v104, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000));
                v118 = v_fmul32x4(v114, v115);
                v119 = v_fmuladd32x4(v_fneg32x4(v115), v114, u128(0x8000000080000000, 0x8000000080000000));
                v120 = v_shuffle32x4(v118, v119, 0, 5, 2, 3);
                v121 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117);
                v122 = v_fmuladd32x4(v121, v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v115), v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 2, 5, 4), v117, 4, 1, 2, 3));
                v123 = v_fmuladd32x4(v121, v_fmul32x4(v_shuffle32x4(v115, v115, 1, 1, 5, 5), v115), v_shuffle32x4(v_shuffle32x4(v119, v118, 2, 2, 4, 4), v117, 0, 5, 2, 3));
                v124 = v_fmuladd32x4(v121, v_fmul32x4(v_shuffle32x4(v115, v115, 2, 2, 6, 6), v115), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v119, v118, 0, 0, 5, 4), v118, 2, 0, 6, 4), v117, 0, 1, 6, 3));
                v125 = (uint32_t)v92;
                v126 = (uint32_t)v94;
                v127 = (uint32_t)v96;
                v73 = *(uint128_t *)&local_178[64];
                v92 = v_fmuladd32x4(v124, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
                v96 = v_fmuladd32x4(v124, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
                v94 = v_fmuladd32x4(v124, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v123, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v122, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v73 & v92, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v128 = 0x3f800000;
                v129 = 0x3f80000000000000;
                v130 = u128(0x3f800000, 0x0);
            } else {
                v131 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = rsqrtps(v133);
                v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v96);
                v135 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                v136 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                v137 = v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v135, v_shuffle32x4(v94, v94, 1, 2, 4, 7)));
                v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = rsqrtps(v140);
                v128 = v_fmul32x4(v137, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141));
                v129 = v_fmuladd32x4(v_fneg32x4(v135), v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v136));
            }
            v142 = v_fadd32x4(v_fmuladd32x4(v83, v80, v_fneg32x4(*(uint128_u *)&local_178[32])), v90);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v73 & v142, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v142, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                v142 = 0;
            }
            *(uint128_t *)v75 = v128;
            *(uint128_t *)v93 = v129;
            *(uint128_t *)v95 = v130;
            *(uint128_t *)v77 = v142;
            r14 = (uint32_t)r14;
        continue_b41:
            sub_1447b6a70(v75);
            v143 = v75->f0x1d8_8;
            v144 = ((struct class_14667ae50 *)(*(ptr_u *)(((char *)(v74)) + 280)));
            v145 = (void *)(((uint32_t)v143 << 8) + *(uint64_u *)&local_178[128]);
            v70 = v70 | (v143 != 0);
            sub_14559e070(v145, ((struct s_1448a2620_33 *)(v75)));
            sub_145322890(v144, a1);
            VCALL(v144, 4)(v144, a1);
            sub_14559e330(v145, ((struct s_1448a2620_33 *)(v75)));
            a2 = *(ptr_u *)&local_178[88];
            v72 = v72 + 1;
        } while (*(uint64_u *)&local_178[96] != v72);
        v13 = *(uint128_t *)a2;
        v67 = *(uint64_u *)&local_178[104];
    }
    v146 = *(ptr_u *)&local_178[128];
    v147 = *(uint128_t *)v146;
    v148 = rcpps(v147);
    v149 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v148, v147, u128(0xbf800000bf800000, 0xbf800000bf800000)), v148, v_fneg32x4(v148)), v_fsub32x4(*(uint128_t *)(((char *)(v146)) + 240), *(uint128_u *)(((char *)(v146)) + 224)));
    *(uint128_t *)a2 = v_fadd32x4(v13, v149);
    v150 = (v70 & 1) == 0;
    if (!v150) {
        sub_140334fa0(a1, __noarg, __noarg, __noarg);
        v151 = a1->f0x218_8;
        if (v151 < *(uint8_t *)&local_178[136]) {
            v152 = (uint64_t)v151 + 255;
            for (;;) {
                v153 = (uint64_t)a1 + (v152 << 3) - 2024;
                v154 = ((struct s_140be6a90_32 *)(*(ptr_u *)v153));
                v155 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v152 << 3) + 280);
                v156 = *(uint128_t *)(((char *)((void *)v154)) + 224);
                v157 = ((char *)(v146)) + ((uint32_t)v154->f0x1d8_8 << 8);
                v158 = *(uint128_t *)v157;
                v159 = rcpps(v158);
                v160 = ((char *)((void *)v154)) + 48;
                v161 = *(uint128_t *)v160;
                v162 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_shuffle32x4(v161, v161, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v154)) + 208));
                *(uint128_t *)v160 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v157)) + 224), *(uint128_u *)(((char *)(v157)) + 240)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v159, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))), v159, v159), v_fsub32x4(v161, v149));
                v163 = *(ptr_u *)v153;
                v164 = *(uint128_t *)(((char *)(v163)) + 48);
                v165 = *(uint128_t *)(((char *)(v163)) + 224);
                v166 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
                v167 = v_fmuladd32x4(v_fneg32x4(v166), v_shuffle32x4(v165, v165, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_fneg32x4(v162)));
                *(uint128_t *)(((char *)(v163)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v164, v164, 2, 0, 5, 7)), v_shuffle32x4(v165, v165, 1, 2, 4, 7), v_fneg32x4(v167));
                VCALL(v155, 4)(v155, a1, v166, v167);
                if (v152 - (uint32_t)v67 != 254) {
                    v152 = v152 + 1;
                } else {
                    break;
                }
            }
        }
        sub_1451eedb0(a1);
        sub_145456270(a1);
    }
    sub_140334fa0(a1, __noarg, __noarg, __noarg);
    if (a1->f0x218_8 == 0) {
        if (*(uint8_t *)&local_178[136] != 0) {
            v168 = 0;
            do {
                v169 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v168 << 3) + 16)));
                sub_14559e550(((char *)(v146)) + ((uint32_t)v169->f0x1d8_8 << 8), local_178);
                v170 = ((char *)((void *)v169)) + 224;
                v171 = ((char *)((void *)v169)) + 208;
                v172 = *(uint128_t *)v171;
                v168 = v168 + 1;
                *(uint128_t *)v170 = v_fadd32x4(*(uint128_t *)v170, *(uint128_u *)&local_178[16]);
                *(uint128_t *)v171 = v_fadd32x4(v172, *(uint128_u *)local_178);
            } while ((uint32_t)v67 != v168);
        }
        if (!v150) {
            sub_1451eedb0(a1);
            sub_1447b7300(a1);
        }
    }
    v173 = ((uint64_t)(sub_1451eedb0(a1)));
    if (((uint8_t)r14 & 1) != 0) {
        v173 = sub_1447b6ac0(a1);
    }
    return v173;
}
