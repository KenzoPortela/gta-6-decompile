#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7a3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/network/network_1414dc7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/task/ai_141740450.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/script/script_144939340.h"
#include "americas/src/sub_story/game/frontend/frontend_144975cd0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e39d0::vf12(struct s_141a7a3f0_1 *a2)
{
    struct s_141a7a3f0_32 *v1;
    struct s_141a7a3f0_33 *v2;
    struct s_141a7a3f0_34 *v3;
    void *v4;
    uint8_t v5;
    uint64_t v6;
    uint64_t local_3b88;
    uint8_t local_3b78[15176];

    __chkstk();
    v1 = (struct s_141a7a3f0_32 *)a2->f0x0_64;
    v2 = (struct s_141a7a3f0_33 *)sub_144f62e80(((struct class_146696f80 *)(v1->f0x28_64)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141a7a3f0_34 *)v2->f0x30_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = ((char *)((void *)v1)) + 32;
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(v4)), ((struct s_140034e90_1 *)(sub_1400c8100(v1))));
    v5 = 2;
    if (this->f0xb8_32 != 0) {
        v6 = 0;
        for (;;) {
            if ((uint8_t)this->sub_141a7a4c0(((struct class_1466998a0 *)(&local_3b88)), ((struct s_141a7a4c0_2 *)(*(uint64_u *)(((char *)((void *)this)) + (v6 << 3) + 120))), a2->f0x8_32) != 0) break;
            v6 = v6 + 1;
            if (v6 >= this->f0xb8_32) {
                v5 = 0;
                break;
            }
        }
    }
    v3->f0x2ca_8 = (v3->f0x2ca_8 & 0xfd) | v5;
    local_3b88 = (uint64_t)&g_146696f80;
    v2 = (struct s_141a7a3f0_33 *)sub_144e2aa90(local_3b78);
    return (uint64_t)v2;
}

int8_t class_1465e39d0::sub_141a7a4c0(struct class_1466998a0 *a2, struct s_141a7a4c0_2 *a3, float a4)
{
    uint8_t v1, v3, v34, v35, v71, v89, v94, v98, v101, v120, v124, v144;
    uint32_t v2, v4, v39, v45, v70, v74, v83, v84, v93, v100, v103, v123, v127, v147;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v42, v43, v46, v47, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v75, v77, v78, v79, v80, v81, v82,
        v85, v86, v87, v88, v90, v91, v92, v96, v97, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v128, v130, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v148, v149, v150, v151, v152, v154, v155;
    struct s_141a7a4c0_36 *v21;
    struct s_141a7a4c0_34 *v33;
    struct s_141a7a4c0_42 *v36;
    uint64_t v37, v40, v44, v48, v49, v69, v72, v76, v99, v102, v121, v125, v129, v131, v145, v153;
    struct class_146696f80 *v38;
    struct class_146696f80 *v41;
    struct s_141a7a4c0_39 *v73;
    float v95;
    struct s_141a7a4c0_53 *v104;
    struct s_141a7a4c0_60 *v122;
    struct s_141a7a4c0_64 *v126;
    struct s_141a7a4c0_56 *v146;
    uint32_t local_34c;
    uint8_t local_348[72];
    uint8_t local_300[16];
    uint8_t local_2e8[28];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[12];
    uint128_t local_1a8;
    uint8_t local_198[28];
    uint64_t local_178;

    v1 = a3->f0x38_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a3->f0x34_32;
    v3 = a3->f0x30_32;
    v4 = v2 >> 31;
    if (v4 != this->f0xc8_8) {
        this->f0xc4_32 = 0;
    }
    this->f0xc8_8 = v4;
    if (v1 != 2) {
        if (v1 != 1) {
            if ((v3 & 2) != 0) {
                this->f0xc0_32 = 1;
                return 0;
            }
            v5 = a3->f0x48_32;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            local_178 = 8;
            sub_1418ca6f0(((struct class_146699020 *)(a2)), ((struct s_1405a6a00_1 *)(&local_178)));
            a2->vt->vf19(a2, &local_2c8, 1);
            v7 = local_2c8;
            a2->vt->vf17(a2, local_348);
            v8 = *(uint128_t *)&local_348[16];
            v9 = *(uint128_t *)&local_348[32];
            v10 = *(uint128_t *)&local_348[48];
            v11 = v_fmul32x4(v7, v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v9, v8, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v12 = (uint32_t)v11;
            v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_348, v10)));
            v14 = v_shuffle32x4(v13, v10, 0, 1, 2, 7);
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fround_rtz32x4(v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15)));
            v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            a2->vt->vf22(a2, local_2e8, v10, v16);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                v20 = *(uint128_t *)local_2e8;
            } else {
                v21 = (struct s_141a7a4c0_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                v22 = v21->f0x40_32;
                v23 = v21->f0x44_32;
                v24 = v21->f0x48_32;
                a2->vt->vf17(a2, local_348);
                v25 = *(uint128_t *)local_348;
                v26 = *(uint128_t *)&local_348[32];
                v27 = *(uint128_t *)&local_348[16];
                v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
                v29 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
                v20 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v28, v29, 0, 4, 1, 5))))), *(uint128_u *)local_2e8);
            }
            v30 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
            a2->vt->vf17(a2, local_348);
            v31 = (uint32_t)v20;
            v32 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)&local_348[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)&local_348[16], v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)local_348)));
            if ((int32_t)v2 < 0) {
                v33 = (struct s_141a7a4c0_34 *)a2->f0x3b30_64;
                *(uint64_u *)&local_348[64] = v2;
                v34 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v33->f0x8_64))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_2e8))->ctor_2(a2, v34, 0);
                *(ptr_u *)local_2e8 = (void *)&g_14669b0e0;
                v35 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_198))->ctor_2(a2, v35, 1);
                v36 = ((struct s_141a7a4c0_42 *)(*(ptr_u *)&local_2e8[8]));
                *(ptr_u *)local_198 = (void *)&g_14669b0e0;
                v37 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v36->f0x3b30_64 + 8))));
                v38 = ((struct class_146696f80 *)(*(ptr_u *)&local_2e8[8]));
                v39 = *(uint32_u *)(v37 + ((int64_t)*(int32_u *)&local_2e8[24] << 2) + 76);
                v40 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_198[8] + 0x3b30) + 8))));
                v41 = ((struct class_146696f80 *)(*(ptr_u *)&local_198[8]));
                local_34c = *(uint32_u *)(v40 + ((int64_t)*(int32_u *)&local_198[24] << 2) + 76);
                sub_1451e9330(v38, v39, ((struct s_14031f560_33 *)(local_300)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_300)), *(uint64_u *)&local_300[8], ((struct s_14029a420_1 *)(local_348)));
                v42 = *(uint128_t *)&local_348[32];
                if (v39 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v38->f0x8_64)))) {
                    v43 = u128(0x3f80000000000000, 0x0);
                } else {
                    v44 = v38->vt->vf30(v38, v39);
                    v38->vt->vf33(v38, (uint32_t)v44, local_348);
                    v43 = *(uint128_t *)local_348;
                }
                v45 = local_34c;
                sub_1451e9330(v41, v45, ((struct s_14031f560_33 *)(local_300)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_300)), *(uint64_u *)&local_300[8], ((struct s_14029a420_1 *)(local_348)));
                v46 = *(uint128_t *)&local_348[32];
                if (v45 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v41->f0x8_64)))) {
                    v47 = u128(0x3f80000000000000, 0x0);
                } else {
                    v48 = v41->vt->vf30(v41, v45);
                    v41->vt->vf33(v41, (uint32_t)v48, local_348);
                    v47 = *(uint128_t *)local_348;
                }
                v49 = *(uint64_u *)&local_348[64];
                if ((((v3 & 0x10) == 0) & a3->f0x53_8) == 1) {
                    v50 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                    v51 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                    v52 = v_fmuladd32x4(v51, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v50, v_shuffle32x4(v42, v42, 2, 0, 5, 7))));
                    v53 = v_fadd32x4(v52, v52);
                    v54 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                    v55 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                    v56 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50)), v_fmuladd32x4(v53, v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_fneg32x4(v42)));
                    v57 = v_fmuladd32x4(v55, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v54, v_shuffle32x4(v46, v46, 2, 0, 5, 7))));
                    v58 = v_fadd32x4(v57, v57);
                    v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v54)), v_fmuladd32x4(v58, v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_fneg32x4(v46)));
                    sub_1415d4170(((struct class_146699020 *)(a2)), &local_1a8);
                    v60 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_shuffle32x4(v56, v56, 2, 0, 5, 7))), local_1a8), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        this->f0xc0_32 = 10;
                        return 0;
                    }
                }
                sub_141af81c0(((struct class_146699020 *)(a2)), local_1b8);
                a2->vt->vf17(a2, local_348);
                v62 = *(uint128_u *)&local_348[16];
                v63 = *(uint32_u *)local_1b8;
                v64 = *(uint32_u *)&local_1b8[4];
                v65 = *(uint32_u *)&local_1b8[8];
                a2->vt->vf17(a2, local_348);
                v66 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_348[32], v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_348[16], v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_348)));
                a2->vt->vf17(a2, local_348);
                v67 = *(uint32_u *)&local_348[56];
                local_1d8 = v32;
                local_1e8 = v30;
                local_1c8 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fneg32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                sub_1414dc7f0(local_348, &local_1e8, &local_1d8, &local_1c8);
                v68 = *(uint128_t *)local_348;
                local_2b8 = v68;
                local_2a8 = v6;
                v69 = sub_144975cd0(((struct s_140001550_33 *)(&local_178)), &local_2a8, &local_2b8, ((uint64_t)(local_300)));
                if ((uint8_t)v69 == 0) {
                    v70 = *(uint32_u *)local_300;
                    local_1f8 = v68;
                    ((void (*)(FD_ANYARGS))sub_141740450)(&local_178, local_348, v70, &local_1f8,   &v69);
                    this->f0xc4_f32 = f32_fma(a4 * 100.0f, *(float_u *)local_348, this->f0xc4_f32);
                } else {
                    this->f0xc4_32 = 0;
                }
            } else {
                v71 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v71, v2);
                *(ptr_u *)local_348 = (void *)&g_14669b0e0;
                v72 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[8] + 0x3b30) + 8))));
                v73 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_348[8]));
                v74 = *(uint32_u *)(v72 + ((int64_t)*(int32_u *)&local_348[24] << 2) + 76);
                if (v74 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v73->f0x8_64)))) {
                    v75 = 0;
                } else {
                    v76 = VCALL(v73, 30)(v73, v74);
                    VCALL(v73, 33)(v73, (uint32_t)v76, local_348);
                    v75 = *(uint128_t *)&local_348[16];
                }
                a2->vt->vf17(a2, local_348);
                v77 = *(uint128_u *)&local_348[16];
                a2->vt->vf17(a2, local_348);
                v78 = (uint32_t)v75;
                v79 = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
                v80 = v_fmuladd32x4(v79, *(uint128_u *)&local_348[32], v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), *(uint128_u *)&local_348[16], v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)local_348)));
                a2->vt->vf17(a2, local_348, v79);
                v81 = *(uint32_u *)&local_348[56];
                local_218 = v32;
                local_228 = v30;
                local_208 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fneg32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
                sub_1414dc7f0(local_348, &local_228, &local_218, &local_208);
                v82 = *(uint128_t *)local_348;
                local_298 = v82;
                local_288 = v6;
                v69 = sub_144975cd0(((struct s_140001550_33 *)(&local_178)), &local_288, &local_298, ((uint64_t)(local_300)));
                if ((uint8_t)v69 != 0) {
                    v83 = 0;
                } else {
                    v84 = *(uint32_u *)local_300;
                    local_238 = v82;
                    ((void (*)(FD_ANYARGS))sub_141740450)(&local_178, local_348, v84, &local_238,   &v69);
                    v83 = ~(uint128_t)(uint32_t)-(int32_t)(*(float_u *)local_348 < 0.05f) & (uint128_t)a3->f0x44_32;
                }
                this->f0xc4_32 = v83;
                if ((v3 & 8) != 0) {
                    v49 = v2;
                } else {
                    a2->vt->vf17(a2, local_348,   &v69);
                    v85 = (uint32_t)v32;
                    v86 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)&local_348[32], v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)&local_348[16], v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)local_348)));
                    v87 = v_fmul32x4(v86, v86);
                    v88 = (uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v88, v88, 0, 0, 0, 0)) != 0) {
                        this->f0xc0_32 = 6;
                        return 0;
                    }
                    v49 = v2;
                }
            }
            if (a3->f0x50_8 == 1) {
                v89 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v89, 0);
                *(ptr_u *)local_348 = (void *)&g_14669b0e0;
                v90 = a3->f0x3c_64;
                sub_144e48af0(((struct s_14212dc80_1 *)(local_348)), &local_248);
                sub_144939340(a2, &local_258);
                v91 = local_248;
                v92 = rcpps(v91);
                v93 = movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92), local_258 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_shuffle32x4(v90, v90, 0, 1, 4, 4)));
                v94 = ~(uint8_t)v93;
                if ((v94 & 3) != 0) {
                    this->f0xc0_32 = 0;
                    return 0;
                }
                v69 = ((uint64_t)v93 & 0xffffffffffffff00) | v94;
            }
            if (a3->f0x52_8 == 1) {
                v95 = a3->f0x4c_f32;
                v96 = (uint128_t)as_u32(v95 * v95);
                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                v98 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v98, 0);
                *(ptr_u *)local_348 = (void *)&g_14669b0e0;
                v99 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[8] + 0x3b30) + 8))));
                v100 = *(uint32_u *)(v99 + ((int64_t)*(int32_u *)&local_348[24] << 2) + 76);
                *(uint64_u *)local_2e8 = *(uint64_u *)&local_348[8];
                *(uint32_u *)&local_2e8[8] = v100;
                v101 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v101, 1);
                *(ptr_u *)local_348 = (void *)&g_14669b0e0;
                v102 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[8] + 0x3b30) + 8))));
                v103 = *(uint32_u *)(v102 + ((int64_t)*(int32_u *)&local_348[24] << 2) + 76);
                *(uint64_u *)local_198 = *(uint64_u *)&local_348[8];
                *(uint32_u *)&local_198[8] = v103;
                v104 = (struct s_141a7a4c0_53 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                v105 = v104->f0x40_32;
                v106 = v104->f0x44_32;
                v107 = v104->f0x48_32;
                a2->vt->vf17(a2, local_348);
                v108 = *(uint128_t *)local_348;
                v109 = *(uint128_t *)&local_348[32];
                v110 = *(uint128_t *)&local_348[16];
                v111 = v_shuffle32x4(v108, v109, 0, 4, 1, 5);
                v112 = v_shuffle32x4(v110, 0, 0, 4, 1, 5);
                v113 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v108, v109, 2, 6, 3, 7), v_shuffle32x4(v110, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v111, v112, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v111, v112, 0, 4, 1, 5))));
                sub_14069e2c0(((struct s_14001cf40_32 *)(local_2e8)), &local_268);
                v114 = v_fsub32x4(local_268, v113);
                ((void (*)(FD_ANYARGS))sub_14069e2c0)(local_198, &local_278,   &v69);
                v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = v_fsub32x4(local_278, v113);
                v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                if (((v_fcmp_olt32x4(v97, v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))) | v_fcmp_olt32x4(v97, v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    this->f0xc0_32 = 2;
                    return 0;
                }
            }
            if (a3->f0x51_8 == 1) {
                if ((int32_t)v49 < 0) {
                    v120 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v120, 0);
                    *(ptr_u *)local_348 = (void *)&g_14669b0e0;
                    v121 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[8] + 0x3b30) + 8))));
                    v122 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_348[8]));
                    v123 = *(uint32_u *)(v121 + ((int64_t)*(int32_u *)&local_348[24] << 2) + 76);
                    v124 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v124, 1);
                    *(ptr_u *)local_348 = (void *)&g_14669b0e0;
                    v125 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[8] + 0x3b30) + 8))));
                    v126 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_348[8]));
                    v127 = *(uint32_u *)(v125 + ((int64_t)*(int32_u *)&local_348[24] << 2) + 76);
                    if (v123 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v122->f0x8_64)))) {
                        v128 = 0;
                    } else {
                        v129 = VCALL(v122, 30)(v122, v123);
                        VCALL(v122, 33)(v122, (uint32_t)v129, local_348);
                        v128 = *(uint128_t *)&local_348[16];
                    }
                    v69 = sub_144e05fa0(((struct class_146699e40 *)(v126->f0x8_64)));
                    if (v127 == (uint32_t)v69) {
                        v130 = 0;
                    } else {
                        v131 = VCALL(v126, 30)(v126, v127);
                        VCALL(v126, 33)(v126, (uint32_t)v131, local_348,   &v69);
                        v130 = *(uint128_t *)&local_348[16];
                    }
                    v132 = local_2c8;
                    v133 = v_fsub32x4(v130, v128);
                    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    v136 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v132, v128), v133), 0, 0, 1, 2, 7);
                    v137 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v132, v130), v133), 0, 0, 1, 2, 7);
                    v138 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v139 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                    v140 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                    v141 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    v143 = v_fcmp_olt32x4(v138, v_fmul32x4(v142, v142)) | v_fcmp_olt32x4(v138, v_fmul32x4(v141, v141));
                } else {
                    v144 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v49 + 4) + 140);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_348))->ctor_2(a2, v144, (uint32_t)v49);
                    *(ptr_u *)local_348 = (void *)&g_14669b0e0;
                    v145 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_348[8] + 0x3b30) + 8))));
                    v146 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_348[8]));
                    v147 = *(uint32_u *)(v145 + ((int64_t)*(int32_u *)&local_348[24] << 2) + 76);
                    a2->vt->vf61(a2, local_2e8);
                    v148 = *(uint128_t *)local_2e8;
                    v149 = (uint32_t)-(int32_t)((uint32_t)v49 == 1);
                    v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                    v151 = v_select32x4(v150, v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v69 = sub_144e05fa0(((struct class_146699e40 *)(v146->f0x8_64)));
                    if (v147 == (uint32_t)v69) {
                        v152 = 0;
                    } else {
                        v153 = VCALL(v146, 30)(v146, v147, v150);
                        VCALL(v146, 33)(v146, (uint32_t)v153, local_348,   &v69);
                        v152 = *(uint128_t *)&local_348[16];
                    }
                    v154 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_2c8, v152), v151), 0, 0, 1, 2, 7);
                    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                    v143 = v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)));
                }
                if ((v_shl32x4(v143, 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    this->f0xc0_32 = 3;
                    return 0;
                }
            }
            if (this->f0xc4_f32 >= a3->f0x44_f32) {
                this->f0xc0_32 = 4;
                return 0;
            }
            this->f0xc0_32 = 5;
        } else {
            this->f0xc0_32 = 7;
            v69 = v4;
        }
        return 1;
    }
    this->f0xc0_32 = 8;
    return 0;
}
