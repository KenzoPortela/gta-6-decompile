#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

void *sub_140b29440(struct s_140b29440_0 *a1, struct s_140b29440_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    struct s_140b29440_32 *v3;
    struct s_14004d4a0_0 *v9;
    uint8_t local_31;

    v1 = sub_140b29580(a2, a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return (void *)(uint64_t)(uint32_t)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    }
    v3 = (struct s_140b29440_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0xffff00000000;
        v5 = 0;
        v6 = 0xffff000000000000;
    } else if ((v3->f0xb79_8 & 8) != 0) {
        v7 = v3->f0x688_64;
        if (sub_1450021b0(v7) != (uint64_t)a2) {
            v4 = 0xffff00000000;
            v5 = 0;
            v6 = 0xffff000000000000;
        } else {
            v4 = v7 & 0xffff00000000;
            v5 = (uint32_t)v7;
            v6 = v7 & 0xffff000000000000;
        }
    } else {
        v4 = 0xffff00000000;
        v5 = 0;
        v6 = 0xffff000000000000;
    }
    if ((uint8_t)sub_140b29550(*(uint32_u *)(a2->f0x20_64 + 1028), a2->f0x9c_32, v4 | v5 | v6) != 0) {
        return (void *)(uint64_t)(uint32_t)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    }
    v8 = sub_144e6ea40(a1->f0x9c_32);
    if (v8 != 0) {
        v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v8);
        local_31 = 0;
        if ((uint8_t)sub_14004d4a0(v9, 0x858e3303, &local_31) != 0) {
            v2 = (rbx & 0xffffffffffffff00) | local_31;
            return (void *)(uint64_t)(uint32_t)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
        }
    }
    return sub_140b295d0(a1, a2);
}

int32_t sub_140b29550(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1;

    if ((a1 >> 23) & 1) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)a3 == 0) {
            return v1;
        }
        if ((uint8_t)sub_140b2a050(a2, a3) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_140b29580(struct s_140b29580_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1450e1d70(v1, a2);
        if ((uint32_t)v2 != -1) {
            v3 = sub_1409713a0(a1, (uint32_t)v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_140b295d0(void *a1, struct s_140b295d0_1 *a2)
{
    struct s_140b295d0_32 *v1;
    struct s_144ec0f30_0 *v2;
    uint64_t v3, v6, v12, v13, v37, v48, v89, v101, v109, v138, v147;
    struct s_1454e3ba0_0 *v4;
    struct s_14002ca80_1 *v5;
    uint16_t v7, v17, v36, v100;
    uint32_t v8, v9, v11, v18, v21, v22, v23, v146;
    struct s_140b295d0_33 *v10;
    struct s_140b295d0_34 *v14;
    struct s_140b295d0_36 *v15;
    bool v16;
    uint128_t v19, v26, v27, v28, v29, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v90, v91, v92, v93, v96, v97, v98, v99, v102, v103, v104, v105, v106, v107, v108, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v143, v144,
        v145;
    float v20, v87, v88;
    void *v24, *v25;
    struct s_140b295d0_37 *v30;
    struct s_140b295d0_39 *v31;
    struct s_140b295d0_41 *v94;
    struct s_140b295d0_43 *v95;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_140b295d0_32 *)a2->f0x38_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1)   != 0) {
            v2 = (struct s_144ec0f30_0 *)sub_144e25990(a2->f0x9c_32);
            if (v2 != NULL) {
                v3 = sub_144ec0f30(v2, 1);
                v4 = (struct s_1454e3ba0_0 *)v1->f0x170_64;
                v5 = (struct s_14002ca80_1 *)v1->f0x1a8_64;
                v6 = sub_14002ca80(v4, v5, (uint16_t)v3);
                v7 = (uint16_t)sub_142696d20(v4, v5, (uint16_t)v3);
                if ((uint16_t)v6 == v7) {
                    return 0;
                }
                local_190 = (uint64_t)a1;
                local_178 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v8 = v6;
                for (;;) {
                    v9 = v1->f0x10_32;
                    v10 = *(ptr_u *)&g_14abbf348;
                    v11 = v9 + (v9 == 0);
                    v12 = (uint32_t)(uint16_t)v11 << 4;
                    v13 = v10->f0x28_64 + v12;
                    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v11 >> 16)) goto continue_b44;
                    v14 = *(ptr_u *)v13;
                    if (v14 == NULL) goto continue_b44;
                    v15 = *(ptr_u *)(v14->f0x8_64 + 32);
                    if (v15 == NULL) goto continue_b44;
                    v16 = (uint16_t)v8 == 0xfffe;
                    if (!v16 && v15->f0x10_8 == 6) {
                        v17 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)v8);
                        if (v17 == 0xffff || v17 >= v15->f0x9a_16) goto continue_b44;
                        v15 = *(ptr_u *)(v15->f0x70_64 + ((uint64_t)v17 << 3));
                        if (v15 == NULL) goto continue_b44;
                        v10 = *(ptr_u *)&g_14abbf348;
                    }
                    v18 = v15->f0x30_32;
                    v19 = *(uint128_t *)(a1 + 112);
                    v20 = v15->f0x20_f32;
                    v21 = v15->f0x28_32;
                    v22 = v15->f0x34_32;
                    v23 = v15->f0x38_32;
                    local_194 = v15->f0x24_32;
                    *(uint32_u *)local_188 = v18;
                    local_158 = v19;
                    sub_144dc3790(&local_158, &local_118);
                    v24 = (void *)v10->f0x28_64;
                    local_1a0 = v23;
                    local_19c = v21;
                    local_198 = v22;
                    v25 = v24 + v12;
                    if (*(uint16_u *)(v25 + 8) != (uint16_t)(v11 >> 16)) {
                        v26 = 0;
                        v27 = 0x3f80000000000000;
                        v28 = u128(0x3f800000, 0x0);
                        v29 = 0x3f800000;
                    } else {
                        v30 = *(ptr_u *)v25;
                        if (v30 == NULL) {
                            v26 = 0;
                            v27 = 0x3f80000000000000;
                            v28 = u128(0x3f800000, 0x0);
                            v29 = 0x3f800000;
                        } else {
                            v31 = *(ptr_u *)(v30->f0x8_64 + 32);
                            if (v31 == NULL) {
                                v32 = 0x3f800000;
                                v33 = 0x3f80000000000000;
                                v34 = u128(0x3f800000, 0x0);
                                v35 = 0;
                            } else if (v16) {
                                v32 = 0x3f800000;
                                v33 = 0x3f80000000000000;
                                v34 = u128(0x3f800000, 0x0);
                                v35 = 0;
                            } else if (v31->f0x10_8 != 6) {
                                v32 = 0x3f800000;
                                v33 = 0x3f80000000000000;
                                v34 = u128(0x3f800000, 0x0);
                                v35 = 0;
                            } else {
                                v36 = (uint16_t)sub_1403dc2f0(v30, (uint16_t)v8);
                                if (v36 == 0xffff) {
                                    v32 = 0x3f800000;
                                    v33 = 0x3f80000000000000;
                                    v34 = u128(0x3f800000, 0x0);
                                    v35 = 0;
                                } else if (v36 >= v31->f0x9a_16) {
                                    v32 = 0x3f800000;
                                    v33 = 0x3f80000000000000;
                                    v34 = u128(0x3f800000, 0x0);
                                    v35 = 0;
                                } else {
                                    v37 = v31->f0x78_64 + ((uint32_t)v36 << 6);
                                    v32 = *(uint128_t *)v37;
                                    v33 = *(uint128_t *)(v37 + 16);
                                    v34 = *(uint128_t *)(v37 + 32);
                                    v35 = *(uint128_t *)(v37 + 48);
                                }
                            }
                            v38 = *(uint128_t *)((void *)v30 + 128);
                            v39 = local_178;
                            v40 = *(uint128_t *)((void *)v30 + 80);
                            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v38);
                            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39);
                            v44 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = v_fround_rtz32x4(v_fmul32x4(v42, v43));
                            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                            v49 = ((uint128_t)v48 << 64) | v48;
                            v50 = rsqrtps(v47);
                            v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 96), 4, 5, 6, 3);
                            v52 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v49, 0, 1, 2, 4);
                            v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v47);
                            v54 = rcpps(v53);
                            v55 = v_select32x4(v_fcmp_oeq32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                            v56 = v_fmul32x4(v55, v32);
                            v57 = v_fmul32x4(v55, v33);
                            v58 = v_fmul32x4(v55, v34);
                            v59 = (uint32_t)v56;
                            v60 = (uint32_t)v57;
                            v61 = (uint32_t)v58;
                            v62 = (uint32_t)v35;
                            v63 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 112), 4, 5, 6, 3);
                            v64 = v_fmuladd32x4(v63, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v52)));
                            v65 = v_shuffle32x4(v64, v49, 0, 1, 2, 4);
                            v66 = v_fround_rtz32x4(v_fmul32x4(v65, v43));
                            v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
                            v26 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v52), 0, 1, 2, 7);
                            v27 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
                            v28 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
                            v29 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v40)));
                            a1 = (void *)local_190;
                        }
                    }
                    v68 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                    v69 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                    v70 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                    v71 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v73 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                    v74 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                    v75 = v_fmuladd32x4(v_fneg32x4(v69), v74, v_fmul32x4(v73, v68));
                    v76 = v_fmuladd32x4(v_fneg32x4(v73), v70, v_fmul32x4(v71, v74));
                    v77 = v_fmuladd32x4(v_fneg32x4(v71), v68, v_fmul32x4(v70, v69));
                    v78 = v_shuffle32x4(v_fmul32x4(v75, v28), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = rcpps(v80);
                    v82 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
                    v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v26), local_118));
                    v84 = v_shuffle32x4(v77, v75, 0, 4, 1, 5);
                    v85 = (uint32_t)v83;
                    v86 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v77, v75, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v84, v82, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v84, v82, 0, 4, 1, 5))));
                    if (!(v20 >= as_f32((uint32_t)v86)) || !(as_f32((uint32_t)v86) >= *(float_u *)local_188)) goto continue_b44;
                    v87 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 3, 3));
                    if (!(as_f32(local_194) >= v87) || !(v87 >= as_f32(local_198))) goto continue_b44;
                    v88 = as_f32((uint32_t)v_shuffle64x2(v86, v86, 1, 2));
                    if (!(as_f32(local_19c) >= v88) || !(v88 >= as_f32(local_1a0))) goto continue_b44;
                    local_168 = *(uint128_t *)(a1 + 112);
                    sub_144dc3790(&local_168, &local_128);
                    v89 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v12;
                    if (*(uint16_u *)(v89 + 8) != (uint16_t)(v11 >> 16)) {
                        v90 = 0;
                        v91 = 0x3f80000000000000;
                        v92 = 0x3f800000;
                        v93 = u128(0x3f800000, 0x0);
                    } else {
                        v94 = *(ptr_u *)v89;
                        if (v94 == NULL) {
                            v90 = 0;
                            v91 = 0x3f80000000000000;
                            v92 = 0x3f800000;
                            v93 = u128(0x3f800000, 0x0);
                        } else {
                            v95 = *(ptr_u *)(v94->f0x8_64 + 32);
                            if (v95 == NULL) {
                                v96 = 0x3f800000;
                                v97 = u128(0x3f800000, 0x0);
                                v98 = 0x3f80000000000000;
                                v99 = 0;
                            } else if (v16) {
                                v96 = 0x3f800000;
                                v97 = u128(0x3f800000, 0x0);
                                v98 = 0x3f80000000000000;
                                v99 = 0;
                            } else if (v95->f0x10_8 != 6) {
                                v96 = 0x3f800000;
                                v97 = u128(0x3f800000, 0x0);
                                v98 = 0x3f80000000000000;
                                v99 = 0;
                            } else {
                                v100 = (uint16_t)sub_1403dc2f0(v94, (uint16_t)v8);
                                if (v100 == 0xffff) {
                                    v96 = 0x3f800000;
                                    v97 = u128(0x3f800000, 0x0);
                                    v98 = 0x3f80000000000000;
                                    v99 = 0;
                                } else if (v100 >= v95->f0x9a_16) {
                                    v96 = 0x3f800000;
                                    v97 = u128(0x3f800000, 0x0);
                                    v98 = 0x3f80000000000000;
                                    v99 = 0;
                                } else {
                                    v101 = v95->f0x78_64 + ((uint32_t)v100 << 6);
                                    v96 = *(uint128_t *)v101;
                                    v97 = *(uint128_t *)(v101 + 32);
                                    v98 = *(uint128_t *)(v101 + 16);
                                    v99 = *(uint128_t *)(v101 + 48);
                                }
                            }
                            v102 = *(uint128_t *)((void *)v94 + 128);
                            v103 = local_178;
                            *(uint128_t *)local_188 = v97;
                            v104 = *(uint128_t *)((void *)v94 + 80);
                            v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v106 = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v102);
                            v107 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v103, v103);
                            v108 = v_fround_rtz32x4(v_fmul32x4(v106, v107));
                            v109 = v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
                            v110 = ((uint128_t)v109 << 64) | v109;
                            v111 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                            v113 = v_shuffle32x4(0, *(uint128_u *)((void *)v94 + 96), 4, 5, 6, 3);
                            v114 = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v110, 0, 1, 2, 4);
                            v115 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                            v116 = rsqrtps(v115);
                            v117 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115);
                            v118 = rcpps(v117);
                            v119 = v_select32x4(v_fcmp_oeq32x4(v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118));
                            v120 = v_fmul32x4(v119, v96);
                            v121 = v_fmul32x4(v119, v98);
                            v122 = v_fmul32x4(v119, *(uint128_u *)local_188);
                            v123 = (uint32_t)v120;
                            v124 = (uint32_t)v121;
                            v125 = (uint32_t)v122;
                            v126 = (uint32_t)v99;
                            v127 = v_shuffle32x4(0, *(uint128_u *)((void *)v94 + 112), 4, 5, 6, 3);
                            v128 = v_fmuladd32x4(v127, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmuladd32x4(v104, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v114)));
                            v129 = v_shuffle32x4(v128, v110, 0, 1, 2, 4);
                            v130 = v_fround_rtz32x4(v_fmul32x4(v129, v107));
                            v131 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
                            v90 = v_shuffle32x4(v_shuffle32x4(v128, v_fmuladd32x4(v_fneg32x4(v130), u128(0x4200000042000000, 0x4200000042000000), v129), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v114), 0, 1, 2, 7);
                            v91 = v_shuffle32x4(v_fmuladd32x4(v127, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v104))), 0, 0, 1, 2, 7);
                            v92 = v_fmuladd32x4(v127, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v104)));
                            v93 = v_shuffle32x4(v_fmuladd32x4(v127, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v104))), 0, 0, 1, 2, 7);
                            a1 = (void *)local_190;
                        }
                    }
                    v132 = v_shuffle32x4(v91, 0, 0, 4, 1, 5);
                    v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v134 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v133, v133, 1, 3)), 0x4200000042000000, v_fneg32x4(v90)), local_128);
                    v135 = v_shuffle32x4(v92, v93, 0, 4, 1, 5);
                    v136 = (uint32_t)v134;
                    v137 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v92, v93, 2, 6, 3, 7), v_shuffle32x4(v91, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v135, v132, 2, 6, 3, 7), v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v135, v132, 0, 4, 1, 5))));
                    local_148 = v137;
                    v138 = VCALL(v15, 21)(v15, &local_148, &local_138, local_f8);
                    if ((uint8_t)v138 == 0) break;
                    v139 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&v15->f0x20_32, *(uint128_u *)&v15->f0x30_32), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v140 = v_fsub32x4(v139, local_138);
                    v141 = v_fsub32x4(v139, v137);
                    v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                    v144 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)))) break;
                continue_b44:
                    v146 = v8 + 1;
                    if (v7 == (uint16_t)v146) {
                        return 0;
                    }
                    v8 = v146;
                }
                return (v138 & 0xffffffffffffff00) | 1;
            }
        }
    }
    local_108 = *(uint128_t *)(a1 + 112);
    v147 = sub_14044e9a0(&local_108, a2, 0.0);
    return v147;
}

int8_t sub_140b2a050(uint32_t a1, uint64_t a2)
{
    struct s_140b2a050_33 *v1;
    struct s_140b2a050_34 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22, v29, v30;
    void *v10, *v14, *v26;
    uint128_t v11, v15;
    struct s_140b2a050_36 *v20;
    uint64_t v21, v27, v28;
    struct s_140b2a050_37 *v23;
    int16_t v24;
    uint16_t v25;

    v1 = *(ptr_u *)(sub_144e25990(a1) + 24);
    v2 = (struct s_140b2a050_34 *)sub_144fe37f0(a1);
    v3 = 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x30_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v2->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_140b2a106;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return v3;
                }
                v20 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return v3;
                }
                v21 = sub_140193d70(v1, a2, 1);
                if ((uint16_t)v21 == 0xffff) {
                    v22 = 0;
                } else {
                    v23 = (struct s_140b2a050_37 *)v1->f0x1a8_64;
                    v24 = *(uint16_u *)(v23->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v21 * 5) << 4) + 72);
                    if (v24 == -1) {
                        v21 = v24;
                        v22 = 0;
                    } else {
                        v21 = (int64_t)v24 * 112;
                        v22 = *(uint32_u *)(v23->f0x20_64 + v21 + 8);
                    }
                }
                v25 = v20->f0x60_16;
                v3 = 1;
                if (v25 == 0) {
                    return v3;
                }
                v26 = (void *)v20->f0x58_64;
                v27 = ((uint64_t)v25 << 2) - 4;
                v28 = 0;
                for (;;) {
                    v29 = *(uint32_u *)(v26 + v28);
                    v3 = v22 != v29;
                    if (v22 == v29) {
                        return v3;
                    }
                    if (v27 == v28) {
                        return v3;
                    }
                    v28 = v28 + 4;
                }
            continue_140b2a106:
                v30 = (v17 - 1) & v17;
                v17 = v30;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return v3;
}
