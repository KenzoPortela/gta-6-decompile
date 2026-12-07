#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/physics/physics_1409fdd00.h"
#include "americas/src/sub_story/game/audio/audio_140ee24b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fd510.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cbe0.h"
#include "americas/src/sub_story/game/peds/peds_141476c80.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c2080.h"
#include "americas/src/sub_story/game/audio/audio_1418bf4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc75c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7660.h"
#include "americas/src/sub_story/game/audio/audio_142105a30.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/animation/animation_142b807f0.h"
#include "americas/src/sub_story/game/animation/animation_142b80860.h"
#include "americas/src/sub_story/game/animation/animation_142b80880.h"
#include "americas/src/sub_story/game/animation/animation_142b808b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8450.h"
#include "americas/src/sub_story/game/peds/peds_1440f8580.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t sub_141634fc0(struct s_141634fc0_0 *a1)
{
    uint64_t r13;
    uint32_t v1, v9, v17, v34, v36, v38, v41, v44, v78, v111, v119, v121, v123, v132, v135, v140, v142;
    uint64_t v2, v16, v19, v28, v30, v35, v37, v45, v56, v79, v91, v112, v114, v115, v120, v122, v137,
        v138;
    struct s_140066b50_0 *v3;
    struct s_141634fc0_32 *v4;
    uint8_t v5, v18, v113, v125, v126, v134, v136, v144;
    float v6, v7, v8, v10, v11, v12, v13, v14, v15, v20, v21, v23, v24, v25, v26, v31, v32, v33, v131,
        v133, v139, v143;
    uint128_t v22, v29, v39, v40, v46, v47, v48, v51, v52, v53, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v80, v81, v82, v85, v86, v87, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v127, v128, v129, v130;
    bool v27, v117;
    struct s_141634fc0_34 *v42;
    uint16_t v43, v54, v55, v77, v88, v89, v124;
    struct s_141634fc0_36 *v49;
    struct s_141634fc0_38 *v50;
    struct s_141634fc0_39 *v76;
    struct s_141634fc0_41 *v83;
    struct s_141634fc0_43 *v84;
    struct s_141634fc0_44 *v90;
    struct s_141634fc0_45 *v116;
    struct s_141634fc0_46 *v118;
    void *v141;
    uint8_t local_168[16];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    v4 = (struct s_141634fc0_32 *)sub_144db7b80(v1);
    v5 = (uint8_t)sub_140ee25a0(a1);
    *(uint8_t *)local_168 = v5 ^ 1;
    sub_140264ac0(v3, 0xcf8af733, local_168, 0x8000);
    sub_1404c8390(a1, &local_10c, &local_110);
    sub_14017c310(v3, 0xd94afe36, &local_10c, 0x8000);
    v6 = as_f32(local_110);
    v7 = as_f32(local_10c);
    if (v6 != 0.0f) {
        if (v7 != 0.0f) {
            v8 = v7 / v6;
            v9 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    local_114 = v9;
    sub_14017c310(v3, 0x36321f6f, &local_114, 0x8000);
    local_14c = 0;
    if ((uint8_t)sub_14534c8f0(a1) == 0) {
        v10 = 0.0f;
    } else {
        v11 = as_f32((uint32_t)sub_14062dac0(a1));
        if (v11 != 0.0f) {
            v12 = v7 - v11;
            if (v12 != 0.0f) {
                v13 = v12 / as_f32(as_u32(v11) ^ 0x80000000);
                v14 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32)));
            } else {
                v14 = 0.0f;
            }
        } else {
            v14 = 0.0f;
        }
        v15 = f32_max_x86(0.01f, v14);
        local_14c = as_u32(v15);
        v10 = v15;
    }
    v16 = sub_144ef6280(a1->f0x9c_32);
    if (v16 == 0) {
        v17 = 0;
        v18 = 0;
    } else {
        if ((*(uint8_t *)(v16 + 75) & 2) != 0 || (*(uint8_t *)(v16 + 215) & 2) != 0) {
            local_14c = 0x3f800000;
            v10 = 1.0f;
            v17 = (r13 & 0xffffffffffffff00) | 1;
        } else {
            v17 = 0;
        }
        if (v5 == 0) {
            v18 = 0;
        } else if (*(int8_t *)(v16 + 49) < 0 || *(int8_t *)(v16 + 189) <= -1) {
            *(uint32_u *)local_168 = 0;
            v19 = sub_14027f120(v3, 0x21eeb4836, local_168);
            if ((uint8_t)v19 == 0) {
                v20 = 1.0f;
            } else {
                v21 = *(float_u *)local_168;
                v20 = f32_max_x86(v10, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32))));
            }
            local_14c = as_u32(v20);
            v18 = v19;
        } else {
            v18 = 0;
        }
    }
    sub_14017c310(v3, 0xfae7d49c, &local_14c, 0x8000);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v22);
    v23 = as_f32((uint32_t)v22) - v6;
    if (v23 != 0.0f) {
        v24 = v7 - v6;
        if (v24 != 0.0f) {
            v25 = v24 / v23;
            v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)));
        } else {
            v26 = 0.0f;
        }
    } else {
        v26 = 0.0f;
    }
    local_118 = as_u32(f32_max_x86(0.01f, v26));
    sub_14017c310(v3, 0xe582010e, &local_118, 0x8000);
    v27 = v4 == NULL;
    if (v27) {
        v28 = 0;
    } else {
        v28 = *(uint32_u *)(v4->f0x20_64 + 168);
    }
    v29 = sub_1407bc510(a1, v28);
    v30 = sub_1409fdd00(a1);
    v31 = as_f32((uint32_t)sub_1407bc510(a1, (uint32_t)v30)) - as_f32((uint32_t)v29);
    if (v31 != 0.0f) {
        v32 = v7 - as_f32((uint32_t)v29);
        if (v32 != 0.0f) {
            v33 = v32 / v31;
            v34 = ~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32);
        } else {
            v34 = 0;
        }
    } else {
        v34 = 0;
    }
    local_11c = v34;
    sub_14017c310(v3, 0xb84553d6, &local_11c, 0x8000);
    local_150 = 0;
    v35 = sub_140140130(v3, 0x2f645f93a, &local_150);
    if (!v27 && (v18 | (uint8_t)v35) == 0) {
        local_150 = 0;
        if ((uint8_t)sub_140140130(v3, 0xe19281ca, &local_150) == 0) {
            v36 = *(uint32_u *)(v4->f0x20_64 + 3092);
            sub_142b80860(&local_150, v36);
        } else {
            v37 = sub_142b807f0(local_150);
            v38 = *(uint32_u *)(v4->f0x20_64 + 3092);
            if (v38 != (uint32_t)v37) {
                ((void (*)(FD_ANYARGS))sub_1415c2080)(a1->f0x9c_32, (uint32_t)v37,   &v39);
                ((void (*)(FD_ANYARGS))sub_1415c2080)(a1->f0x9c_32, v38,   &v40);
                if (as_f32((uint32_t)v40) > as_f32((uint32_t)v39) + 10.0f) {
                    v41 = v38;
                    sub_142b80860(&local_150, v41);
                }
            }
        }
    }
    sub_1404b8950(v3, 0xe19281ca, &local_150, 0x8000);
    v42 = (struct s_141634fc0_34 *)sub_1414fcd90(a1->f0x9c_32);
    if (v42->f0x28_16 == 0xffff) {
        sub_1418bf4d0(v3, 0x5a023c6b);
        sub_1400b25e0(v3, 0x7bebc068);
    } else {
        if (v42->f0x30_64 == -1) {
            sub_1418bf4d0(v3, 0x5a023c6b);
        } else {
            sub_141476c80(v3, 0x5a023c6b, (void *)v42 + 48, 0x8000);
        }
        v43 = v42->f0x28_16;
        if (v43 == 0xffff) {
            *(uint64_u *)local_148 = 0xffffffff00000000;
            sub_1400b25e0(v3, 0x7bebc068);
        } else {
            *(uint64_u *)local_168 = v42->f0x20_64;
            *(uint16_u *)&local_168[8] = v43;
            *(uint32_u *)&local_168[10] = v42->f0x2a_32;
            *(uint16_u *)&local_168[14] = v42->f0x2e_16;
            VCALL(a1, 33)(a1, local_148, local_168);
            v44 = *(uint32_u *)local_148;
            if (v44 == 0) {
                sub_1400b25e0(v3, 0x7bebc068);
            } else {
                v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v44 << 4);
                if (*(uint16_u *)(v45 + 8) != (uint16_t)(v44 >> 16)) {
                    v46 = 0x3f800000;
                    v47 = 0x3f80000000000000;
                    v48 = u128(0x3f800000, 0x0);
                } else {
                    v49 = *(ptr_u *)v45;
                    if (v49 == NULL) {
                        v46 = 0x3f800000;
                        v47 = 0x3f80000000000000;
                        v48 = u128(0x3f800000, 0x0);
                    } else {
                        v50 = *(ptr_u *)(v49->f0x8_64 + 32);
                        if (v50 == NULL) {
                            v51 = 0x3f800000;
                            v52 = u128(0x3f800000, 0x0);
                            v53 = 0x3f80000000000000;
                        } else if (v50->f0x10_8 != 6) {
                            v51 = 0x3f800000;
                            v52 = u128(0x3f800000, 0x0);
                            v53 = 0x3f80000000000000;
                        } else {
                            v54 = *(uint16_u *)&local_148[4];
                            if (v54 == 0xfffe) {
                                v51 = 0x3f800000;
                                v52 = u128(0x3f800000, 0x0);
                                v53 = 0x3f80000000000000;
                            } else {
                                v55 = (uint16_t)sub_1403dc2f0(v49, v54);
                                if (v55 == 0xffff || v55 >= v50->f0x9a_16) {
                                    v51 = 0x3f800000;
                                    v52 = u128(0x3f800000, 0x0);
                                    v53 = 0x3f80000000000000;
                                } else {
                                    v56 = v50->f0x78_64 + ((uint32_t)v55 << 6);
                                    v51 = *(uint128_t *)v56;
                                    v52 = *(uint128_t *)(v56 + 32);
                                    v53 = *(uint128_t *)(v56 + 16);
                                }
                            }
                        }
                        v57 = *(uint128_t *)((void *)v49 + 80);
                        v58 = v_shuffle32x4(0, *(uint128_u *)((void *)v49 + 96), 4, 5, 6, 3);
                        v59 = v_shuffle32x4(0, *(uint128_u *)((void *)v49 + 112), 4, 5, 6, 3);
                        v60 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = rsqrtps(v62);
                        v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62);
                        v65 = rcpps(v64);
                        v66 = v_select32x4(v_fcmp_oeq32x4(v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
                        v67 = v_fmul32x4(v51, v66);
                        v68 = v_fmul32x4(v66, v52);
                        v69 = v_fmul32x4(v53, v66);
                        v70 = (uint32_t)v67;
                        v71 = (uint32_t)v68;
                        v72 = (uint32_t)v69;
                        v46 = v_fmuladd32x4(v59, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v57)));
                        v47 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v57))), 0, 0, 1, 2, 7);
                        v48 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v57))), 0, 0, 1, 2, 7);
                        v17 = v17;
                    }
                }
                v73 = v42->f0x10_32;
                v74 = v42->f0x14_32;
                v75 = v42->f0x18_32;
                local_d8 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v47, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v46))));
                *(uint32_u *)local_168 = (uint32_t)sub_142105a30(a1, &local_d8);
                sub_1404b8950(v3, 0x7bebc068, local_168, 0x8000);
            }
        }
    }
    v76 = (struct s_141634fc0_39 *)sub_14133cbe0(a1->f0x9c_32);
    if (v76->f0x28_16 == 0xffff) {
        sub_1418bf4d0(v3, 0x4f2ef12e);
        sub_1400b25e0(v3, 0xf34a7089);
    } else {
        sub_141476c80(v3, 0x4f2ef12e, (void *)v76 + 48, 0x8000);
        v77 = v76->f0x28_16;
        if (v77 == 0xffff) {
            *(uint64_u *)local_148 = 0xffffffff00000000;
            sub_1400b25e0(v3, 0xf34a7089);
            v17 = v17;
        } else {
            *(uint64_u *)local_168 = v76->f0x20_64;
            *(uint16_u *)&local_168[8] = v77;
            *(uint32_u *)&local_168[10] = v76->f0x2a_32;
            *(uint16_u *)&local_168[14] = v76->f0x2e_16;
            VCALL(a1, 33)(a1, local_148, local_168);
            v78 = *(uint32_u *)local_148;
            if (v78 == 0) {
                sub_1400b25e0(v3, 0xf34a7089);
                v17 = v17;
            } else {
                v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
                if (*(uint16_u *)(v79 + 8) != (uint16_t)(v78 >> 16)) {
                    v80 = 0x3f800000;
                    v81 = 0x3f80000000000000;
                    v82 = u128(0x3f800000, 0x0);
                } else {
                    v83 = *(ptr_u *)v79;
                    if (v83 == NULL) {
                        v80 = 0x3f800000;
                        v81 = 0x3f80000000000000;
                        v82 = u128(0x3f800000, 0x0);
                    } else {
                        v84 = *(ptr_u *)(v83->f0x8_64 + 32);
                        if (v84 == NULL) {
                            v85 = 0x3f800000;
                            v86 = u128(0x3f800000, 0x0);
                            v87 = 0x3f80000000000000;
                        } else if (v84->f0x10_8 != 6) {
                            v85 = 0x3f800000;
                            v86 = u128(0x3f800000, 0x0);
                            v87 = 0x3f80000000000000;
                        } else {
                            v88 = *(uint16_u *)&local_148[4];
                            if (v88 == 0xfffe) {
                                v85 = 0x3f800000;
                                v86 = u128(0x3f800000, 0x0);
                                v87 = 0x3f80000000000000;
                            } else {
                                *(ptr_u *)&local_148[16] = v84;
                                v89 = (uint16_t)sub_1403dc2f0(v83, v88);
                                if (v89 == 0xffff) {
                                    v85 = 0x3f800000;
                                    v86 = u128(0x3f800000, 0x0);
                                    v87 = 0x3f80000000000000;
                                } else {
                                    v90 = *(ptr_u *)&local_148[16];
                                    if (v89 >= v90->f0x9a_16) {
                                        v85 = 0x3f800000;
                                        v86 = u128(0x3f800000, 0x0);
                                        v87 = 0x3f80000000000000;
                                    } else {
                                        v91 = v90->f0x78_64 + ((uint32_t)v89 << 6);
                                        v85 = *(uint128_t *)v91;
                                        v86 = *(uint128_t *)(v91 + 32);
                                        v87 = *(uint128_t *)(v91 + 16);
                                    }
                                }
                            }
                        }
                        v92 = *(uint128_t *)((void *)v83 + 80);
                        v93 = v_shuffle32x4(0, *(uint128_u *)((void *)v83 + 96), 4, 5, 6, 3);
                        v94 = v_shuffle32x4(0, *(uint128_u *)((void *)v83 + 112), 4, 5, 6, 3);
                        v95 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = rsqrtps(v97);
                        v99 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97);
                        v100 = rcpps(v99);
                        v101 = v_select32x4(v_fcmp_oeq32x4(v99 ^ u128(0x8000000080000000, 0x8000000080000000), v99), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100));
                        v102 = v_fmul32x4(v85, v101);
                        v103 = v_fmul32x4(v101, v86);
                        v104 = v_fmul32x4(v87, v101);
                        v105 = (uint32_t)v102;
                        v106 = (uint32_t)v103;
                        v107 = (uint32_t)v104;
                        v80 = v_fmuladd32x4(v94, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v92)));
                        v81 = v_shuffle32x4(v_fmuladd32x4(v94, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v92))), 0, 0, 1, 2, 7);
                        v82 = v_shuffle32x4(v_fmuladd32x4(v94, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v93, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v92))), 0, 0, 1, 2, 7);
                    }
                }
                v108 = v76->f0x10_32;
                v109 = v76->f0x14_32;
                v110 = v76->f0x18_32;
                local_e8 = v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v81, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v80))));
                *(uint32_u *)local_168 = (uint32_t)sub_142105a30(a1, &local_e8);
                sub_1404b8950(v3, 0xf34a7089, local_168, 0x8000);
                v17 = v17;
            }
        }
    }
    *(uint32_u *)local_168 = (uint32_t)sub_141fc75c0(a1, v3);
    sub_1404b8950(v3, 0x20cd766, local_168, 0x8000);
    v111 = a1->f0x9c_32;
    v112 = sub_144e238f0(v111);
    v113 = v112;
    v114 = sub_141328020(local_168, v111);
    if (!v27) {
        v115 = *(uint64_u *)local_168;
        v114 = sub_1401781c0(v4->f0x14_32);
        if (v115 == 0 && (uint8_t)v114 != 0) {
            *(uint8_t *)&local_148[16] = v112;
            v116 = *(ptr_u *)&g_14ab56e38;
            v117 = v116 == NULL;
            if (!v117) {
                v118 = (struct s_141634fc0_46 *)sub_144da6540(v116->f0x9c_32);
                if (v118 != NULL) {
                    v119 = a1->f0x9c_32;
                    v120 = v118->f0x10d8_64;
                    *(uint32_u *)&local_148[12] = (uint32_t)sub_142b80880(v119);
                    if (v120 == 0) {
                        v121 = v119;
                        *(uint32_u *)&local_148[8] = 0;
                        goto L_b97;
                    }
                    v122 = sub_1440f8580();
                    v121 = a1->f0x9c_32;
                    *(uint32_u *)&local_148[8] = v122;
                    goto L_b97;
                }
            }
            v123 = a1->f0x9c_32;
            *(uint32_u *)&local_148[12] = (uint32_t)sub_142b80880(v123);
            v121 = v123;
            *(uint32_u *)&local_148[8] = 0;
        L_b97:
            v124 = a1->f0xf8_16;
            *(uint32_u *)&local_148[28] = (uint32_t)sub_140376c20(v124, 0, 2, 0xf44c5c4d);
            sub_142b808b0(local_168, v121);
            *(uint32_u *)&local_148[24] = *(uint32_u *)local_168;
            if ((uint8_t)sub_14506d5a0(v121) == 0) {
                v125 = 1;
            } else {
                v125 = (*(uint8_t *)(sub_144fdf400(v121) + 16) & 0x10) >> 4;
            }
            if (v117) {
                v126 = 0;
            } else {
                local_f8 = *(uint128_t *)((void *)v116 + 112);
                sub_144dc3790(&local_f8, local_168);
                local_108 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_108, &local_c8);
                v127 = v_fsub32x4(*(uint128_t *)local_168, local_c8);
                v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                if (400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)))) {
                    v130 = sub_145255c10(v124, 0.0f, 1.0f);
                    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
                        v131 = 0.2f;
                        v126 = v131 >= as_f32((uint32_t)v130);
                    } else {
                        v132 = a1->f0xa0_32;
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v132, v132 >> 16) != 0) {
                            v133 = 1.0f;
                        } else {
                            v133 = 0.2f;
                        }
                        v126 = v133 >= as_f32((uint32_t)v130);
                    }
                } else {
                    v126 = 0;
                }
            }
            if ((uint8_t)sub_1427aa5f0(a1) == 0) {
                v134 = 0;
            } else {
                *(uint32_u *)local_168 = 0x3f800000;
                *(uint32_u *)local_148 = 0x3f800000;
                sub_1430c8450(local_168, local_148, &local_128, a1);
                v134 = (uint32_t)(v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)local_168) | v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)local_148));
            }
            v135 = *(uint32_u *)&local_148[12];
            if (v135 > 6 || !(((uint32_t)76 >> (v135 & 0x1f)) & 1)) {
                v136 = v126 | v125 | ((uint8_t)*(uint32_u *)&local_148[8] | (*(uint32_u *)&local_148[24] == 0) | v134 | (*(int32_u *)&local_148[28] > 0));
                v126 = v136;
                if ((v136 & 1) != 0) {
                    v137 = 0x8f39024a;
                } else {
                    if ((uint8_t)sub_140066b50(v3, 0x8f39024a) != 0) goto L_b120;
                    v137 = 0x5b5deaed;
                }
            } else {
                v137 = 0x8f39024a;
            }
            *(uint8_t *)local_168 = 1;
            sub_140264ac0(v3, v137, local_168, 0x8000);
        L_b120:
            *(uint32_u *)local_168 = 0;
            v138 = sub_144f3aef0(a1->f0x9c_32);
            v113 = *(uint8_t *)&local_148[16];
            if (v138 == 0) {
                v139 = 0.0f;
            } else {
                v140 = *(uint32_u *)&g_14abbef40;
                v141 = (void *)(v138 + 16);
                v142 = (uint32_t)sub_1450e52e0(v141, 91);
                if (v142 == 0) {
                    if (v140 - (uint32_t)sub_1450e52e0(v141, 90) < 501) {
                        v139 = 0.0f;
                    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f12450)(a1->f0x9c_32, 90)   != 0) {
                        v139 = 0.0f;
                    } else {
                        sub_145478af0(v141, 91, v140);
                        v139 = 0.0f;
                    }
                } else {
                    v139 = f32_max_x86((float)(int64_t)(uint64_t)(v140 - v142) * 0.001f, 0.0f);
                    *(float_u *)local_168 = v139;
                }
            }
            sub_14017c310(v3, 0xb02d4e3e, local_168, 0x8000);
            *(uint32_u *)local_148 = 0;
            local_128 = 0;
            sub_141fc7660(a1, local_148, &local_128);
            v143 = *(float_u *)local_148;
            local_120 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v143) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v139 / v143)), 0, 32);
            sub_14017c310(v3, 0x4b2c17ec, &local_120, 0x8000);
            local_124 = *(uint32_u *)(sub_1414fd5e0(a1) + 44);
            v114 = sub_1404b8950(v3, 0xd531c0b0, &local_124, 0x8000);
            goto L_b130;
        }
    }
    if ((uint8_t)v17 == 0) {
        if (!(as_f32((uint32_t)v22) >= v7)) {
            *(uint8_t *)local_168 = 0;
            sub_140264ac0(v3, 0x5b5deaed, local_168, 0x8000);
            *(uint8_t *)local_168 = 0;
            sub_140264ac0(v3, 0x8f39024a, local_168, 0x8000);
            *(uint32_u *)local_168 = 0;
            sub_14017c310(v3, 0xb02d4e3e, local_168, 0x8000);
            *(uint32_u *)local_168 = 0;
            sub_14017c310(v3, 0x4b2c17ec, local_168, 0x8000);
            *(uint32_u *)local_168 = 0;
            sub_1404b8950(v3, 0xd531c0b0, local_168, 0x8000);
            goto L_b131;
        }
        if ((uint8_t)v112 != 0) goto L_b131;
        if (v42->f0x28_16 != 0xffff) {
            if (v42->f0x30_64 != -1) {
                v114 = sub_141476c80(v3, 0x34c93a1e, (void *)v42 + 48, 0x8000);
            }
        }
        if (!v27 && (int32_t)v4->f0x10_32 <= -1) {
            *(uint8_t *)local_168 = 1;
            v114 = sub_140264ac0(v3, 0x1cba69b4, local_168, 0x8000);
        }
    } else {
        *(uint8_t *)local_168 = 1;
        sub_140264ac0(v3, 0x5b5deaed, local_168, 0x8000);
        *(uint32_u *)local_168 = 0;
        v114 = sub_14017c310(v3, 0x4b2c17ec, local_168, 0x8000);
    }
L_b130:
    v144 = as_f32((uint32_t)v22) >= v7;
    if ((~v113 & v144) != 0) {
        return (v114 & 0xffffffffffffff00) | v144;
    }
L_b131:
    sub_1418bf4d0(v3, 0x34c93a1e);
    v2 = sub_1402191e0(v3, 0x1cba69b4);
    return v2;
}
