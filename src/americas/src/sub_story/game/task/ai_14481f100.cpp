#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14481f100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/network/network_140dcc7f0.h"
#include "americas/src/sub_story/game/control/control_140dcc830.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c90.h"
#include "americas/src/sub_story/game/physics/physics_1416b4070.h"
#include "americas/src/sub_story/game/physics/physics_1416b40b0.h"
#include "americas/src/sub_story/game/physics/physics_1416b4130.h"
#include "americas/src/sub_story/game/streaming/streaming_14330b5b0.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/camera/camera_1453fa2c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_14667fee0 *class_14667fee0::ctor(struct s_14481f100_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(4);
    this->vt = ((struct class_14667fee0_vtbl *)((void *)&g_14667fee0));
    v1 = a2->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x17_8 < 0 ? (uint64_t)&a2->f0x8_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb),   &v2);
    this->f0x18_32 = v2;
    this->f0x1c_8 = 0;
    if (a2->f0x30_8 == 1) {
        sub_14481f170(this);
    }
    return this;
}

void sub_14481f170(struct class_14667fee0 *a1)
{
    a1->f0x1c_8 = a1->f0x1c_8 | 1;
    return;
}

struct class_14667fee0 *class_14667fee0::vf0()
{
    struct class_14667fee0 *v1;

    v1 = (struct class_14667fee0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14667fee0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667fee0__vf1(void)
{
    return (uint64_t)&g_149e4fc60;
}

int32_t class_14667fee0::vf5(struct s_14330b5c0_32 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v5, v6;
    uint128_t v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14481f1c0_32 *v4;
    void *v7, *v23;
    uint64_t v8;
    struct s_14481f1c0_33 *v9;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    VCALL(a2, 15)(a2, local_98, 0);
    v1 = *(uint8_t *)local_98;
    v2 = ((uint64_t)local_98 & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    if (this->f0x18_32 == 0 || a2->f0x64_8 != 0) {
        VCALL(a2, 5)(a2, local_a8);
        v3 = *(uint128_t *)local_a8;
    } else {
        v4 = (struct s_14481f1c0_32 *)VCALL(a2, 11)(a2);
        v5 = v4->f0xe4_32;
        if (v5 == 0) {
            v3 = u128(0x3f80000000000000, 0x0);
        } else {
            v6 = this->f0x18_32;
            v7 = (void *)v4->f0xf0_64;
            v8 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            while (*(uint32_u *)v7 != v6) {
                if (v8 == 80) {
                    v3 = u128(0x3f80000000000000, 0x0);
                    goto L_b10;
                }
                v7 = ((char *)(v7)) + 80;
                v8 = v8 - 80;
            }
            v3 = *(uint128_t *)(((char *)(v7)) + 16);
        }
    }
L_b10:
    v9 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_98[8]));
    if (v9 != NULL) {
        v10 = *(uint128_t *)v9;
        v11 = *(uint128_t *)(((char *)((void *)v9)) + 32);
        v12 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v14 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v15 = v_fmuladd32x4(v14, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v16 = v_fadd32x4(v15, v15);
        v17 = v9->f0xc_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_fsub32x4(v3, *(uint128_u *)(((char *)((void *)v9)) + 16));
        v20 = rcpps(v11);
        local_88 = v_fadd32x4(v_fmuladd32x4(v18, v16, v3), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
        v21 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v13));
        v22 = v_fadd32x4(v21, v21);
        local_78 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v22, v18, v19), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v13))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20) & v_fcmp_une32x4(v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)));
        sub_14518c0a0(local_a8, &local_78, &local_88);
        v3 = *(uint128_t *)local_a8;
    }
    *(uint32_u *)local_a8 = this->f0x8_32;
    v23 = *(ptr_u *)a3;
    local_68 = v3;
    sub_1453fa2c0(((struct s_140005a50_0 *)(&local_68)), v23, local_a8);
    return v2;
}

int32_t class_14667fee0::vf6(void *a2, void *a3)
{
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    local_2c = this->f0x8_32;
    local_18 = *(uint128_u *)a3;
    local_28 = *(uint128_u *)a2;
    return sub_14481b000(&local_28, &local_18, &local_2c);
}

int8_t class_14667fee0::vf7(struct s_14002cb00_35 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    float v1;
    void *v2, *v3;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = as_f32((uint32_t)sub_14481ae30(a2));
    if (v1 >= 1e-6f) {
        v2 = (void *)a5;
        local_2c = this->f0x8_32;
        v3 = *(ptr_u *)v2;
        local_28 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
        sub_1453fa2c0(((struct s_140005a50_0 *)(&local_28)), v3, &local_2c);
    }
    return v1 >= 1e-6f;
}

int8_t class_14667fee0::vf8()
{
    return sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x1c_8);
}

void *class_14667fee0::vf10(uint64_t a2, void *a3, struct s_14029af50_34 *a4, uint64_t a5, uint64_t a6)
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
    void *v1, *v3, *v48, *v90, *v143, *v145, *v148, *v151, *v181, *v183, *v186, *v189, *v247;
    uint32_t v2, v78, v146, v184;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v77, v86, v87, v88, v89, v91, v92,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v114, v115, v116, v117, v118, v119, v123, v124, v126, v127, v128, v129, v130, v131,
        v132, v134, v135, v136, v137, v138, v139, v140, v141, v155, v156, v157, v158, v162, v163, v165,
        v166, v167, v168, v169, v170, v171, v173, v174, v175, v176, v177, v178, v179, v193, v194, v195,
        v196, v200, v201, v203, v204, v205, v206, v208, v209, v210, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v245, v246, v248, v249;
    uint64_t v57, v68, v79, v80, v81, v82, v83, v84, v85, v93, v113, v120, v122, v125, v133, v144, v149,
        v150, v164, v172, v182, v187, v188, v230, v244;
    struct s_14481f470_32 *v76;
    float v121, v161, v199, v207, v211;
    uint16_t v142, v147, v180, v185;
    v256_t v152, v153, v154, v159, v160, v190, v191, v192, v197, v198;
    bool v202;
    uint8_t local_358[32];
    uint128_t local_338;
    uint8_t local_328[28];
    uint128_t local_308;
    uint8_t local_2f8[224];
    uint8_t local_218[73];
    uint8_t local_1b8[208];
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
    v1 = (void *)a6;
    v2 = this->f0x8_32;
    v3 = ((char *)((void *)a4)) + 32;
    *(uint64_u *)&local_1b8[104] = a2;
    *(ptr_u *)&local_1b8[200] = a3;
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)(((char *)(v1)) + 16);
    *(uint128_t *)local_2f8 = v5;
    local_308 = v4;
    sub_140dcc830(local_358, ((struct s_14007c4d0_32 *)(&local_308)), local_2f8, ((struct s_14007c4d0_32 *)(((char *)(a3)) + 32)), ((uint64_t)(v3)));
    sub_140dcc7f0(&local_338, ((void *)(a4->f0x0_64)), v2);
    v6 = *(uint128_t *)v3;
    v7 = local_338;
    *(ptr_u *)&local_1b8[192] = a4;
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    *(uint64_u *)&local_2f8[192] = 0x8000000080000000;
    *(uint64_u *)&local_2f8[200] = 0x8000000080000000;
    *(uint128_t *)&local_1b8[112] = v8;
    v10 = v_fneg32x4(v8);
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = a4->f0x2c_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(uint128_t *)local_358;
    *(uint128_t *)&local_2f8[96] = v14;
    v16 = v_fadd32x4(v_fmuladd32x4(v14, v12, v7), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v18 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v17));
    v20 = v_fadd32x4(v19, v19);
    v21 = *(uint32_u *)&local_358[12];
    v22 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    v28 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0xbf800000bf800000, 0x8000000080000000));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v27), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v33 = u128(0x3f80000000000000, 0x0);
        v34 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v35 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v36 = v_shuffle32x4(v35, v35, 1, 1, 5, 5);
        v37 = (uint32_t)v35;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
        v40 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v38, v36), v_select32x4(v_fcmp_olt32x4(v38, v39), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v36, v39), 0x3f80000000000000, u128(0x3f800000, 0x0))), v29);
        v41 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7))), v_fadd32x4(v32, 0x3f800000), 0, 1, 2, 4);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
        v34 = *(uint128_t *)&local_2f8[192];
    }
    v46 = v34 ^ v15;
    v47 = (uint32_t)v33;
    v48 = *(ptr_u *)&local_1b8[200];
    v49 = v_shuffle32x4(v46, v15, 0, 5, 2, 7);
    v50 = v_shuffle32x4(v46, v15, 4, 1, 2, 7);
    v51 = *(uint128_t *)&local_358[16];
    *(uint128_t *)&local_1b8[128] = *(uint128_t *)(((char *)(v48)) + 32);
    v52 = *(uint128_t *)(((char *)(v48)) + 48);
    v53 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v15, v46, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v15))));
    v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v55 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54);
    v56 = v_fround_rtz32x4(v_fmul32x4(v55, v52));
    v57 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    v58 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), ((uint128_t)v57 << 64) | v57, 0, 1, 2, 4);
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v59, v59, 1, 3), v58);
    v61 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v62 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v63 = v_fmuladd32x4(v62, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v61));
    v64 = v_fadd32x4(v63, v63);
    v65 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    *(uint128_t *)&local_2f8[144] = v65;
    v66 = v_fadd32x4(v_fmuladd32x4(v65, v64, v60), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)));
    v67 = v_fround_rtz32x4(v_fmul32x4(v55, v66));
    v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
    v69 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), ((uint128_t)v68 << 64) | v68, 0, 1, 2, 4);
    *(uint128_t *)&local_2f8[16] = v69;
    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v71 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
    v72 = v_shuffle32x4(v_fadd32x4(v69, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v70, v70, 1, 3), v5)), *(uint128_u *)&local_2f8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_2f8[112] = v51;
    v73 = v_fround_rtz32x4(v_fmul32x4(v55, v72));
    v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
    v75 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72), 0, 1, 2, 7);
    *(uint128_t *)&local_2f8[32] = v_sub16x8(v75, v51);
    v76 = ((struct s_140003730_35 *)(*(ptr_u *)&local_1b8[192]));
    *(uint128_t *)&local_2f8[160] = v_shuffle32x4(v_fsub32x4(v75, v51), *(uint128_u *)&local_2f8[32], 0, 1, 2, 7);
    v77 = *(uint128_t *)(((char *)((void *)v76)) + 48);
    v78 = v76->f0x18_32;
    sub_1416b4070(((struct s_1416b4070_0 *)(local_218)));
    v79 = (uint64_t)v78 << 2;
    v80 = (v79 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v81 = (uint64_t)local_358 - v80;
    v82 = (uint64_t)v78 << 4;
    __chkstk();
    v83 = v81 - v82;
    *(uint64_u *)local_218 = v83;
    *(uint16_u *)&local_218[8] = 0;
    *(uint16_u *)&local_218[10] = v78;
    *(uint64_u *)&local_218[16] = v81;
    *(uint16_u *)&local_218[24] = 0;
    *(uint16_u *)&local_218[26] = v78;
    *(uint8_t *)&local_218[72] = *(uint8_t *)&local_218[72] | 1;
    sub_1416b4070(((struct s_1416b4070_0 *)(local_1b8)));
    __chkstk();
    v84 = v83 - v80;
    __chkstk();
    v85 = v84 - v82;
    *(uint8_t *)&local_1b8[72] = *(uint8_t *)&local_1b8[72] | 1;
    v86 = (uint32_t)v53;
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    *(uint128_t *)&local_1b8[176] = v53;
    *(uint128_t *)&local_2f8[208] = v71;
    *(uint64_u *)local_1b8 = v85;
    *(uint16_u *)&local_1b8[8] = 0;
    *(uint16_u *)&local_1b8[10] = v78;
    *(uint64_u *)&local_1b8[16] = v84;
    *(uint16_u *)&local_1b8[24] = 0;
    *(uint16_u *)&local_1b8[26] = v78;
    *(uint128_t *)&local_1b8[144] = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
    *(uint128_t *)&local_1b8[160] = v_shuffle32x4(v53, v53, 1, 1, 5, 5);
    *(uint128_t *)&local_2f8[128] = v87;
    if (v78 != 0) {
        v88 = *(uint128_t *)&local_1b8[128];
        v89 = (uint32_t)v4;
        v90 = (void *)a5;
        v91 = v_fround_rtz32x4(v_fmul32x4(v77, v55));
        v92 = v88 ^ v34;
        v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
        v94 = v_shuffle32x4(v92, v88, 0, 5, 2, 7);
        v95 = v_fmul32x4(v88, *(uint128_u *)&local_2f8[144]);
        *(uint128_t *)&local_2f8[176] = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v93 << 64) | v93, 0, 1, 2, 4);
        v96 = v34 ^ *(uint128_u *)&local_1b8[112];
        v97 = v_shuffle32x4(v92, v88, 4, 1, 2, 7);
        v98 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v88, v92, 1, 2), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v94, v94, 3, 2, 5, 4), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v95)));
        v99 = v_shuffle32x4(v53 ^ v34, v53, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
        v101 = v98 ^ v34;
        v102 = *(uint128_t *)&local_2f8[160];
        v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v104 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v103, v103, 1, 3), v102);
        v105 = v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7));
        v106 = v_fmuladd32x4(v105, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v100));
        v107 = v_fadd32x4(v106, v106);
        v108 = v_shuffle32x4(v101, v98, 4, 1, 2, 7);
        v109 = v_shuffle32x4(v101, v98, 0, 5, 2, 7);
        v110 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 1, 0, 7, 6)), *(uint128_u *)&local_1b8[144], v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v98, v101, 1, 2), *(uint128_u *)&local_1b8[160], v_fmuladd32x4(v87, v_shuffle32x4(v109, v109, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v98, v71))))));
        v111 = v_fadd32x4(v_fmuladd32x4(v107, v71, v104), v_fmuladd32x4(v105, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v107, v107, 2, 0, 5, 7), v100)));
        v112 = v_fround_rtz32x4(v_fmul32x4(v55, v111));
        v113 = v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
        v114 = v_shuffle32x4(v110, v110, 1, 2, 4, 7);
        v115 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), ((uint128_t)v113 << 64) | v113, 0, 1, 2, 4);
        v116 = *(uint128_t *)&local_2f8[176];
        v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v118 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1b8[112] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v117, v117, 1, 3), v115);
        v119 = v34 ^ v_shuffle32x4(v110, v110, 2, 0, 5, 7);
        *(uint128_t *)&local_1b8[128] = v_shuffle32x4(v110, v110, 3, 3, 7, 7);
        v120 = 0;
        do {
            v121 = *(float_u *)(*(uint64_u *)v90 + v120);
            v122 = v120 << 2;
            v123 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&local_1b8[200] + 16) + v122);
            v124 = v_fround_rtz32x4(v_fmul32x4(v55, v123));
            v125 = v_truncsats32to16x4(v_ftosi_rtz32x4(v124));
            v126 = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), v123), 4, 5, 2, 3), ((uint128_t)v125 << 64) | v125, 0, 1, 2, 4);
            v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v126, v126, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v128 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v127, v127, 1, 3), v126);
            v129 = v_fmuladd32x4(v119, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v114, v_shuffle32x4(v128, v128, 2, 0, 5, 7)));
            v130 = v_fadd32x4(v129, v129);
            v131 = v_fmuladd32x4(v119, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmuladd32x4(v114, v_shuffle32x4(v130, v130, 2, 0, 5, 7), v_fmuladd32x4(v130, *(uint128_u *)&local_1b8[128], v128)));
            v132 = v_fround_rtz32x4(v_fmul32x4(v55, v131));
            v133 = v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
            v134 = v_shuffle32x4(v_shuffle32x4(v131, v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), v131), 4, 5, 2, 3), ((uint128_t)v133 << 64) | v133, 0, 1, 2, 4);
            v135 = v_fadd32x4(v134, *(uint128_u *)&local_1b8[112]);
            *(uint128_t *)&local_2f8[48] = v134;
            v136 = v_shuffle32x4(v135, *(uint128_u *)&local_2f8[48], 0, 1, 2, 7);
            v137 = v_fround_rtz32x4(v_fmul32x4(v55, v136));
            v138 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v137));
            v139 = v_shuffle32x4(v_shuffle32x4(v136, v_fmuladd32x4(v_fneg32x4(v137), u128(0x4200000042000000, 0x4200000042000000), v136), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v136), 0, 1, 2, 7);
            v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v139, v139, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v141 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v140, v140, 1, 3), v139);
            *(uint128_t *)&local_218[32] = v_fmin_x86_32x4(*(uint128_t *)&local_218[32], v141);
            *(uint128_t *)&local_218[48] = v_fmax_x86_32x4(*(uint128_t *)&local_218[48], v141);
            *(float_u *)&local_218[64] = v121 + *(float_u *)&local_218[64];
            v142 = *(uint16_u *)&local_218[8];
            v143 = *(ptr_u *)local_218;
            if (v142 != *(uint16_u *)&local_218[10]) {
                v144 = v142;
                v145 = v143;
            } else {
                v146 = (uint64_t)v142 + 16;
                v145 = (void *)sub_144d9c140(16, v146 << 4);
                if (v142 != 0) {
                    memcpy(v145, v143, (uint32_t)v142 << 4);
                }
                if (v143 != NULL) {
                    sub_144d9c130(((uint64_t)(v143)));
                }
                *(uint16_u *)&local_218[10] = v146;
                *(ptr_u *)local_218 = v145;
                v144 = *(uint16_u *)&local_218[8];
            }
            *(uint16_u *)&local_218[8] = v144 + 1;
            *(uint128_t *)(((char *)(v145)) + ((uint32_t)(uint16_t)v144 << 4)) = v141;
            v147 = *(uint16_u *)&local_218[24];
            v148 = *(ptr_u *)&local_218[16];
            if (v147 != *(uint16_u *)&local_218[26]) {
                v149 = v147;
            } else {
                v150 = (uint64_t)v147 << 2;
                v151 = (void *)sub_144d9c140(4, v150 + 64);
                if (v147 != 0) {
                    if (v147 != 16) {
                        if (v147 != 32) {
                            memcpy(v151, v148, v150);
                            goto L_b12;
                        }
                        v152 = *(v256_u *)(((char *)(v148)) + 64);
                        v153 = *(v256_u *)v148;
                        v154 = *(v256_u *)(((char *)(v148)) + 32);
                        *(v256_u *)(((char *)(v151)) + 96) = *(v256_u *)(((char *)(v148)) + 96);
                        *(v256_u *)(((char *)(v151)) + 64) = v152;
                        v155 = trunc128_256(v154);
                        v156 = extract128_256(v154, 128);
                        v157 = trunc128_256(v153);
                        v158 = extract128_256(v153, 128);
                    } else {
                        v159 = *(v256_u *)v148;
                        v160 = *(v256_u *)(((char *)(v148)) + 32);
                        v155 = trunc128_256(v160);
                        v156 = extract128_256(v160, 128);
                        v157 = trunc128_256(v159);
                        v158 = extract128_256(v159, 128);
                    }
                    *(v256_u *)(((char *)(v151)) + 32) = concat256_128(v156, v155);
                    *(v256_u *)v151 = concat256_128(v158, v157);
                    goto L_b20;
                }
            L_b12:
                if (v148 != NULL) {
                L_b20:
                    sub_144d9c130(((uint64_t)(v148)));
                }
                *(uint16_u *)&local_218[26] = v147 + 16;
                *(ptr_u *)&local_218[16] = v151;
                v149 = *(uint16_u *)&local_218[24];
                v148 = v151;
            }
            *(uint16_u *)&local_218[24] = v149 + 1;
            *(float_u *)(((char *)(v148)) + ((uint64_t)(uint16_t)v149 << 2)) = v121;
            v161 = *(float_u *)(*(uint64_u *)v90 + v120);
            v162 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&local_1b8[192] + 16) + v122);
            v163 = v_fround_rtz32x4(v_fmul32x4(v55, v162));
            v164 = v_truncsats32to16x4(v_ftosi_rtz32x4(v163));
            v165 = v_shuffle32x4(v_shuffle32x4(v162, v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), v162), 4, 5, 2, 3), ((uint128_t)v164 << 64) | v164, 0, 1, 2, 4);
            v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v165, v165, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v167 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v166, v166, 1, 3), v165);
            v168 = v_fmuladd32x4(v96, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7), v9));
            v169 = v_fadd32x4(v168, v168);
            v170 = v_fmuladd32x4(v96, v_shuffle32x4(v169, v169, 1, 2, 4, 7), v_fmuladd32x4(v9, v_shuffle32x4(v169, v169, 2, 0, 5, 7), v_fmuladd32x4(v169, *(uint128_u *)&local_2f8[96], v167)));
            v171 = v_fround_rtz32x4(v_fmul32x4(v55, v170));
            v172 = v_truncsats32to16x4(v_ftosi_rtz32x4(v171));
            v173 = v_shuffle32x4(v_shuffle32x4(v170, v_fmuladd32x4(v_fneg32x4(v171), u128(0x4200000042000000, 0x4200000042000000), v170), 4, 5, 2, 3), ((uint128_t)v172 << 64) | v172, 0, 1, 2, 4);
            *(uint128_t *)&local_2f8[64] = v173;
            v174 = v_shuffle32x4(v_fadd32x4(v173, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v118, v118, 1, 3), v116)), *(uint128_u *)&local_2f8[64], 0, 1, 2, 7);
            v175 = v_fround_rtz32x4(v_fmul32x4(v55, v174));
            v176 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v175));
            v177 = v_shuffle32x4(v_shuffle32x4(v174, v_fmuladd32x4(v_fneg32x4(v175), u128(0x4200000042000000, 0x4200000042000000), v174), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v174), 0, 1, 2, 7);
            v178 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v177, v177, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v179 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v178, v178, 1, 3), v177);
            *(uint128_t *)&local_1b8[32] = v_fmin_x86_32x4(*(uint128_t *)&local_1b8[32], v179);
            *(uint128_t *)&local_1b8[48] = v_fmax_x86_32x4(*(uint128_t *)&local_1b8[48], v179);
            *(float_u *)&local_1b8[64] = v161 + *(float_u *)&local_1b8[64];
            v180 = *(uint16_u *)&local_1b8[8];
            v181 = *(ptr_u *)local_1b8;
            if (v180 != *(uint16_u *)&local_1b8[10]) {
                v182 = v180;
                v183 = v181;
            } else {
                v184 = (uint64_t)v180 + 16;
                v183 = (void *)sub_144d9c140(16, v184 << 4);
                if (v180 != 0) {
                    memcpy(v183, v181, (uint32_t)v180 << 4);
                }
                if (v181 != NULL) {
                    sub_144d9c130(((uint64_t)(v181)));
                }
                *(uint16_u *)&local_1b8[10] = v184;
                *(ptr_u *)local_1b8 = v183;
                v182 = *(uint16_u *)&local_1b8[8];
            }
            *(uint16_u *)&local_1b8[8] = v182 + 1;
            *(uint128_t *)(((char *)(v183)) + ((uint32_t)(uint16_t)v182 << 4)) = v179;
            v185 = *(uint16_u *)&local_1b8[24];
            v186 = *(ptr_u *)&local_1b8[16];
            if (v185 != *(uint16_u *)&local_1b8[26]) {
                v187 = v185;
            } else {
                v188 = (uint64_t)v185 << 2;
                v189 = (void *)sub_144d9c140(4, v188 + 64);
                if (v185 != 0) {
                    if (v185 != 16) {
                        if (v185 != 32) {
                            memcpy(v189, v186, v188);
                            goto L_b29;
                        }
                        v190 = *(v256_u *)(((char *)(v186)) + 64);
                        v191 = *(v256_u *)v186;
                        v192 = *(v256_u *)(((char *)(v186)) + 32);
                        *(v256_u *)(((char *)(v189)) + 96) = *(v256_u *)(((char *)(v186)) + 96);
                        *(v256_u *)(((char *)(v189)) + 64) = v190;
                        v193 = trunc128_256(v192);
                        v194 = extract128_256(v192, 128);
                        v195 = trunc128_256(v191);
                        v196 = extract128_256(v191, 128);
                    } else {
                        v197 = *(v256_u *)v186;
                        v198 = *(v256_u *)(((char *)(v186)) + 32);
                        v193 = trunc128_256(v198);
                        v194 = extract128_256(v198, 128);
                        v195 = trunc128_256(v197);
                        v196 = extract128_256(v197, 128);
                    }
                    *(v256_u *)(((char *)(v189)) + 32) = concat256_128(v194, v193);
                    *(v256_u *)v189 = concat256_128(v196, v195);
                    goto L_b37;
                }
            L_b29:
                if (v186 != NULL) {
                L_b37:
                    sub_144d9c130(((uint64_t)(v186)));
                }
                *(uint16_u *)&local_1b8[26] = v185 + 16;
                *(ptr_u *)&local_1b8[16] = v189;
                v187 = *(uint16_u *)&local_1b8[24];
                v186 = v189;
            }
            v120 = v120 + 4;
            *(uint16_u *)&local_1b8[24] = v187 + 1;
            *(float_u *)(((char *)(v186)) + ((uint64_t)(uint16_t)v187 << 2)) = v161;
        } while (v79 != v120);
        v85 = *(uint64_u *)local_1b8;
    }
    *(uint128_t *)local_328 = 0;
    *(ptr_u *)&local_328[16] = (void *)&g_146188928;
    *(uint32_u *)&local_328[24] = 0;
    sub_1416b4130(((struct s_140003730_35 *)(local_328)), ((struct s_1416b4130_1 *)(local_218)), ((void *)(v85)));
    v199 = *(float_u *)&local_328[24];
    v200 = *(uint128_t *)&local_2f8[192];
    v201 = *(uint128_t *)&local_2f8[128];
    v202 = !(-3.1415927f >= v199);
    if (!(-3.1415927f > v199)) {
        v203 = *(uint128_t *)&local_2f8[208];
        v204 = *(uint128_t *)&local_1b8[144];
        v205 = *(uint128_t *)&local_1b8[160];
        if (!v202) {
            v206 = fmodf(v199 + -3.1415927f, 6.2831855f);
            v207 = as_f32((uint32_t)v206) + 3.1415927f;
            v208 = v_select32x4(insert128(v206, (uint32_t)-(int32_t)(v207 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v206, as_u32(v207), 0, 32));
            v199 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)!(3.1415927f <= as_f32((uint32_t)v208)), 0, 32), v208, insert128(v208, as_u32(as_f32((uint32_t)v208) + -6.2831855f), 0, 32)));
        }
        v209 = *(uint128_t *)&local_1b8[176];
    } else {
        v210 = fmodf(v199 + -3.1415927f, 6.2831855f);
        v211 = as_f32((uint32_t)v210) + 3.1415927f;
        v212 = v_select32x4(insert128(v210, (uint32_t)-(int32_t)(v211 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v210, as_u32(v211), 0, 32));
        v199 = as_f32((uint32_t)v_select32x4(insert128(v212, (uint32_t)-(int32_t)(as_f32((uint32_t)v212) < 3.1415927f), 0, 32), insert128(v212, as_u32(as_f32((uint32_t)v212) + 6.2831855f), 0, 32), v212)) + -6.2831855f;
        v209 = *(uint128_t *)&local_1b8[176];
        v203 = *(uint128_t *)&local_2f8[208];
        v205 = *(uint128_t *)&local_1b8[160];
        v204 = *(uint128_t *)&local_1b8[144];
    }
    v213 = (uint128_t)as_u32(v199 * 0.31830987f);
    v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
    v215 = (uint128_t)as_u32(v199 * 0.5f);
    v216 = v_ftosi_rtz32x4(v_fadd32x4(v214, (v200 & v214) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v217 = v_sitof32x4(v216);
    v218 = v_fmuladd32x4(v217, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v217, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v215, v215, 0, 0, 0, 0)));
    v219 = v_fmul32x4(v218, v218);
    v220 = v_fmuladd32x4(v219, v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v221 = v_fmuladd32x4(v_fmul32x4(v219, v218), v_fmuladd32x4(v219, v_fmuladd32x4(v219, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v218);
    v222 = v216 & u128(0x100000001, 0x100000001);
    v223 = v_sub32x4(0, v222);
    v224 = v_select32x4(v_eq32x4(v222, 0), v221, v220);
    v225 = v_select32x4(v223, v221, v220);
    v226 = *(uint128_t *)local_328;
    v227 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v216 & u128(0x200000002, 0x200000002), 0), v224, v200 ^ v224), u128(0x3f800000, 0x0)), v_select32x4(v_eq32x4(v_sub32x4(v216, v_eq32x4(v223, v223)) & u128(0x200000002, 0x200000002), 0), v225, v200 ^ v225), 0, 1, 2, 7);
    v228 = v200 ^ v227;
    v229 = v_fround_rtz32x4(v_fmul32x4(v55, v226));
    v230 = v_truncsats32to16x4(v_ftosi_rtz32x4(v229));
    v231 = v_shuffle32x4(v_shuffle32x4(v226, v_fmuladd32x4(v_fneg32x4(v229), u128(0x4200000042000000, 0x4200000042000000), v226), 4, 5, 2, 3), ((uint128_t)v230 << 64) | v230, 0, 1, 2, 4);
    v232 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v231, v231, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v233 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v232, v232, 1, 3), v231);
    v234 = v_shuffle32x4(v209, v209, 1, 2, 4, 7);
    v235 = v_fneg32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 7));
    v236 = v_fmuladd32x4(v235, v_shuffle32x4(v233, v233, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v233, v233, 2, 0, 5, 7), v234));
    v237 = v_fadd32x4(v236, v236);
    v238 = *(uint128_t *)&local_2f8[112];
    v239 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v238, v238, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v240 = v_fadd32x4(v_fmuladd32x4(v203, v237, v233), v_fmuladd32x4(v235, v_shuffle32x4(v237, v237, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 7), v234)));
    v241 = v_shuffle32x4(v228, v227, 0, 5, 2, 7);
    v242 = v_shuffle32x4(v228, v227, 4, 1, 2, 7);
    v243 = v_fround_rtz32x4(v_fmul32x4(v55, v240));
    v244 = v_truncsats32to16x4(v_ftosi_rtz32x4(v243));
    v245 = v_shuffle32x4(v_shuffle32x4(v240, v_fmuladd32x4(v_fneg32x4(v243), u128(0x4200000042000000, 0x4200000042000000), v240), 4, 5, 2, 3), ((uint128_t)v244 << 64) | v244, 0, 1, 2, 4);
    *(uint128_t *)&local_2f8[80] = v245;
    v246 = v_shuffle32x4(v_fadd32x4(v245, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v239, v239, 1, 3), v238)), *(uint128_u *)&local_2f8[80], 0, 1, 2, 7);
    v247 = *(ptr_u *)&local_1b8[104];
    v248 = v_fround_rtz32x4(v_fmul32x4(v55, v246));
    v249 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v248));
    *(uint128_t *)(((char *)(v247)) + 16) = v_shuffle32x4(v_shuffle32x4(v246, v_fmuladd32x4(v_fneg32x4(v248), u128(0x4200000042000000, 0x4200000042000000), v246), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v249, v249, 0, 0, 0, 0), v246), 0, 1, 2, 7);
    *(uint128_t *)v247 = v_fmuladd32x4(v_shuffle32x4(v242, v242, 1, 0, 7, 6), v204, v_fmuladd32x4(v_shuffle64x2(v227, v228, 1, 2), v205, v_fmuladd32x4(v_shuffle32x4(v241, v241, 3, 2, 5, 4), v201, v_fmul32x4(v203, v227))));
    sub_1416b40b0(((struct s_1416b40b0_0 *)(local_1b8)));
    sub_1416b40b0(((struct s_1416b40b0_0 *)(local_218)));
    return v247;
}

int32_t class_14667fee0__vf11(uint64_t a1, struct s_144818ee0_0 *a2)
{
    return sub_144818ee0(a2);
}

int32_t class_14667fee0::vf13(struct s_14016dd30_0 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return sub_144818e90(a2);
    }
    local_2c = v1;
    v2 = sub_1406d25e0(a2, ((struct s_1400155c0_1 *)(local_28)), &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v3 = *(uint32_u *)&local_28[12];
        v2 = v3 & 0xf;
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_28 + (v2 << 2) + 16) = v1;
    }
    return v2;
}

int32_t sub_144820690(struct s_144820690_0 *a1)
{
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = *(uint8_t *)VCALL(a1, 1)(a1);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    local_1c = a1->f0x18_32;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_1c)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 28)), 1);
    return local_14;
}

int32_t sub_144820700(struct s_144820700_0 *a1)
{
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = 0;
    local_18 = *(uint8_t *)VCALL(a1, 1)(a1);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_18)), 4);
    local_1c = a1->f0x18_32;
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(&local_1c)), 4);
    return local_14;
}

struct class_14667fee0 *class_14667fee0::ctor_2(struct class_14667fee0 *a2)
{
    this->vt = ((struct class_14667fee0_vtbl *)((void *)&g_14667fd30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    this->vt = ((struct class_14667fee0_vtbl *)((void *)&g_14667fee0));
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_8 = a2->f0x1c_8;
    return this;
}

struct class_14667fee0 *class_14667fee0::ctor_3()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor_2();
    this->vt = ((struct class_14667fee0_vtbl *)((void *)&g_14667fee0));
    return this;
}

struct class_14667fee0 *class_14667fee0::ctor_4()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(6);
    this->vt = ((struct class_14667fee0_vtbl *)((void *)&g_14667fee0));
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    return this;
}
