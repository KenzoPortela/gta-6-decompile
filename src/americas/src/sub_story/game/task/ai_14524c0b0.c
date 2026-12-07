#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524c0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140129490.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9aa30.h"
#include "americas/src/sub_story/game/peds/peds_140ba13a0.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/audio/audio_144f259e0.h"
#include "americas/src/sub_story/game/physics/physics_144fd6000.h"
#include "americas/src/sub_story/game/system/system_144fd70c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7370.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"
#include "americas/src/sub_story/game/system/system_14555ec50.h"

void sub_14524c0b0(uint64_t a1, struct s_14524c0b0_1 *a2, struct s_14524c0b0_2 *a3)
{
    struct s_14524c0b0_32 *v1;
    void *v2, *v105, *v114;
    uint64_t v3, v5, v35, v36, v44, v73, v74, v83, v84, v86, v87, v89, v90, v92, v93, v95, v96, v98, v99,
        v101, v103, v104, v107, v113, v115, v117, v119, v120, v121, v122, v124;
    struct s_14524c0b0_34 *v4;
    struct s_14524c0b0_35 *v6;
    struct s_14524c0b0_36 *v7, *v46, *v85, *v91, *v97;
    uint16_t v8, v12, v13, v38, v42, v45, v50, v51, v76, v80, v82, v88, v94;
    uint32_t v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v28, v29, v30, v34, v37, v39,
        v41, v47, v48, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v66, v67, v68, v72, v75, v77,
        v79, v108, v112, v116;
    struct s_14524c0b0_37 *v11;
    struct s_14524c0b0_50 *v23, *v24;
    uint8_t v26, v27, v31, v32, v64, v65, v69, v70, v106;
    bool v33, v40, v71, v78, v109;
    struct s_14524c0b0_38 *v43;
    struct s_14524c0b0_39 *v49;
    struct s_14524c0b0_49 *v61, *v62;
    struct s_14524c0b0_40 *v81;
    struct class_1463fa3a0 *v100, *v123;
    struct s_144fd6260_0 *v102;
    float v110;
    int64_t v111;
    uint128_t v118;
    uint32_t local_bc;
    uint8_t local_b8[6];
    uint8_t local_b2[10];
    uint8_t local_a8[48];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = *(ptr_u *)&g_14a943ab0;
    *(uint64_u *)&local_a8[8] = a1;
    v2 = (void *)a2->f0x0_64;
    *(uint8_t *)&local_a8[32] = v1->f0x1_8;
    v3 = *(uint32_u *)&g_14a92d658;
    *(ptr_u *)&local_a8[40] = a3;
    v4 = *(ptr_u *)(*(uint64_u *)(g_14a9253d8 + (v3 << 3)) + 40);
    v5 = *(uint64_u *)(v2 + 664);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_140ba13a0), 0)) {
        ((fn_t)v5)(a2, v4);
    } else {
        v6 = (struct s_14524c0b0_35 *)v4->f0x8_64;
        v7 = (struct s_14524c0b0_36 *)a2->f0x8_64;
        if (__builtin_expect(!!((v6->f0x10_16 & 0x1f80) == 2432), 0)) {
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_a8[4] = v4->f0x16_16;
                *(uint32_u *)local_a8 = v4->f0x12_32;
                v7->f0x121a4_8 = 1;
                sub_145464120(v7, 0, v6, local_a8, 68);
            }
        } else {
            v8 = v6->f0x12_16;
            if (__builtin_expect(!!((uint16_t)(v8 - 1) < *(uint16_u *)&g_14a943ab8), 1)) {
                v7->f0x121a4_8 = 1;
                *(uint32_u *)local_b2 = 0xffffffff;
                *(uint16_u *)&local_b2[4] = 0xffff;
                if (v7->f0x1220c_8 == 1) {
                    v9 = v7->f0x12190_32;
                    v10 = v7->f0x12194_32;
                    v11 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8 << 3) - 8);
                    v12 = v11->f0x80_16;
                    if (__builtin_expect(!!(v12 != 1), 0)) {
                        *(ptr_u *)&local_a8[16] = v7;
                        *(ptr_u *)&local_a8[24] = v6;
                        sub_144dbe210(local_b2, local_a8, v6);
                        v13 = *(uint16_u *)&local_a8[2];
                        if (__builtin_expect(!!(v13 >= 32), 0)) {
                            v14 = *(uint16_u *)local_a8;
                            v15 = *(uint16_u *)&local_a8[4];
                            v16 = (uint32_t)v13 & 0xf;
                            v17 = v14 & 0xf;
                            *(uint32_u *)&local_b2[6] = v15;
                            v18 = v15 >> 12;
                            v19 = v16 + v17;
                            v20 = v14 >> 5;
                            v21 = ((uint32_t)v13 >> 5) + v20;
                            v22 = v18 - v16;
                            v23 = (void *)v11 + ((uint64_t)(v9 * v12) << 3) + ((uint64_t)(v18 * v20 + v17) << 3) + 132;
                            v24 = v23;
                            v25 = v17;
                            v26 = 0;
                            v27 = 0;
                            v28 = v20;
                            do {
                                v29 = v24->f0x4_32;
                                v30 = v25 + 1;
                                v31 = v26 | (v29 == v10);
                                v32 = v27 | (v29 != v10);
                                v33 = v30 == v19;
                                v34 = v28 + v33;
                                v24 = (void *)v24 + ((uint64_t)(v33 ? v22 : 0) << 3) + 8;
                                v25 = v33 ? v17 : v30;
                                v26 = v31;
                                v27 = v32;
                                v28 = v34;
                            } while (v28 != v21);
                            v35 = *(uint64_u *)&local_a8[24];
                            v36 = *(uint64_u *)&local_a8[16];
                            if (__builtin_expect(!!((v32 & 1) != 0), 1)) {
                                if ((v31 & 1) != 0) {
                                    *(uint32_u *)&local_b2[6] = *(uint32_u *)&local_b2[6] & 0xf000;
                                    local_bc = v17;
                                    v37 = v20;
                                    do {
                                        if (v23->f0x4_32 == v10) {
                                            v38 = *(uint32_u *)&local_b2[6];
                                            *(uint16_u *)local_b8 = (v37 << 5) | (local_bc & 0xf);
                                            *(uint16_u *)&local_b8[2] = 33;
                                            *(uint16_u *)&local_b8[4] = v38;
                                            sub_14506d4f0(*(uint64_u *)&local_a8[16], 0, *(uint64_u *)&local_a8[24], local_b8, 68);
                                        }
                                        v39 = local_bc + 1;
                                        v40 = v39 == v19;
                                        local_bc = v40 ? v17 : v39;
                                        v41 = v37 + v40;
                                        v23 = (void *)v23 + ((uint64_t)(v40 ? v22 : 0) << 3) + 8;
                                        v37 = v41;
                                    } while (v37 != v21);
                                }
                            } else {
                                v42 = *(uint16_u *)&local_b2[4];
                                *(uint32_u *)local_b8 = *(uint32_u *)local_b2;
                                *(uint16_u *)&local_b8[4] = v42;
                                sub_14506d4f0(v36, 0, v35, local_b8, 68);
                            }
                        }
                    } else if (*(uint32_u *)((void *)v11 + ((uint64_t)v9 << 3) + 136) == v10) {
                        *(uint32_u *)local_a8 = 0xffffffff;
                        *(uint16_u *)&local_a8[4] = 0xffff;
                        sub_14506d4f0(v7, 0, v6, local_a8, 68);
                    }
                }
                a3 = *(ptr_u *)&local_a8[40];
            }
        }
    }
    v43 = *(ptr_u *)&g_14a925408;
    v44 = *(uint64_u *)(a2->f0x0_64 + 656);
    if (__builtin_expect(!!(v44 != (uint64_t)sub_14555ec50), 0)) {
        ((fn_t)v44)(a2, v43);
    } else if (v43 != NULL) {
        v45 = v43->f0x12_16;
        if ((uint16_t)(v45 - 1) < *(uint16_u *)&g_14a943ab8) {
            v46 = (struct s_14524c0b0_36 *)a2->f0x8_64;
            v46->f0x121a4_8 = 1;
            *(uint32_u *)local_b2 = 0xffffffff;
            *(uint16_u *)&local_b2[4] = 0xffff;
            if (v46->f0x1220c_8 == 1) {
                v47 = v46->f0x12190_32;
                v48 = v46->f0x12194_32;
                v49 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v45 << 3) - 8);
                v50 = v49->f0x80_16;
                if (v50 != 1) {
                    *(ptr_u *)&local_a8[16] = v46;
                    *(ptr_u *)&local_a8[24] = v43;
                    sub_144dbe210(local_b2, local_a8, v43);
                    v51 = *(uint16_u *)&local_a8[2];
                    if (v51 >= 32) {
                        v52 = *(uint16_u *)local_a8;
                        v53 = *(uint16_u *)&local_a8[4];
                        v54 = (uint32_t)v51 & 0xf;
                        v55 = v52 & 0xf;
                        *(uint32_u *)&local_b2[6] = v53;
                        v56 = v53 >> 12;
                        v57 = v54 + v55;
                        v58 = v52 >> 5;
                        v59 = ((uint32_t)v51 >> 5) + v58;
                        v60 = v56 - v54;
                        v61 = (void *)v49 + ((uint64_t)(v47 * v50) << 3) + ((uint64_t)(v56 * v58 + v55) << 3) + 132;
                        v62 = v61;
                        v63 = v55;
                        v64 = 0;
                        v65 = 0;
                        v66 = v58;
                        do {
                            v67 = v62->f0x4_32;
                            v68 = v63 + 1;
                            v69 = v64 | (v67 == v48);
                            v70 = v65 | (v67 != v48);
                            v71 = v68 == v57;
                            v72 = v66 + v71;
                            v62 = (void *)v62 + ((uint64_t)(v71 ? v60 : 0) << 3) + 8;
                            v63 = v71 ? v55 : v68;
                            v64 = v69;
                            v65 = v70;
                            v66 = v72;
                        } while (v66 != v59);
                        v73 = *(uint64_u *)&local_a8[24];
                        v74 = *(uint64_u *)&local_a8[16];
                        if ((v70 & 1) != 0) {
                            if (__builtin_expect(!!((v69 & 1) != 0), 0)) {
                                *(uint32_u *)&local_b2[6] = *(uint32_u *)&local_b2[6] & 0xf000;
                                local_bc = v55;
                                v75 = v58;
                                do {
                                    if (v61->f0x4_32 == v48) {
                                        *(uint16_u *)local_b8 = (v75 << 5) | (local_bc & 0xf);
                                        v76 = *(uint32_u *)&local_b2[6];
                                        *(uint16_u *)&local_b8[2] = 33;
                                        *(uint16_u *)&local_b8[4] = v76;
                                        sub_14506d4f0(*(uint64_u *)&local_a8[16], 0, *(uint64_u *)&local_a8[24], local_b8, 68);
                                    }
                                    v77 = local_bc + 1;
                                    v78 = v77 == v57;
                                    local_bc = v78 ? v55 : v77;
                                    v79 = v75 + v78;
                                    v61 = (void *)v61 + ((uint64_t)(v78 ? v60 : 0) << 3) + 8;
                                    v75 = v79;
                                } while (v75 != v59);
                            }
                        } else {
                            v80 = *(uint16_u *)&local_b2[4];
                            *(uint32_u *)local_b8 = *(uint32_u *)local_b2;
                            *(uint16_u *)&local_b8[4] = v80;
                            sub_14506d4f0(v74, 0, v73, local_b8, 68);
                        }
                    }
                } else if (*(uint32_u *)((void *)v49 + ((uint64_t)v47 << 3) + 136) == v48) {
                    *(uint32_u *)local_a8 = 0xffffffff;
                    *(uint16_u *)&local_a8[4] = 0xffff;
                    sub_14506d4f0(v46, 0, v43, local_a8, 68);
                }
            }
            a3 = *(ptr_u *)&local_a8[40];
        }
    }
    v81 = *(ptr_u *)&g_14a925408;
    v82 = *(uint16_u *)&g_14a92d620;
    v83 = *(uint64_u *)(a2->f0x0_64 + 200);
    if (v83 != (uint64_t)sub_144fd70c0) {
        ((fn_t)v83)(a2, v82, v81);
    } else {
        if (v81 == NULL) {
            v84 = 0;
        } else {
            v84 = v81->f0x28_64;
        }
        if (v82 != 0) {
            v85 = (struct s_14524c0b0_36 *)a2->f0x8_64;
            v86 = (uint32_t)v82 >> 2;
            v87 = (uint64_t)v85 + (v86 << 3) + 64;
            if (__builtin_expect(!!(*(uint64_u *)v87 != v84), 0)) {
                *(uint64_u *)v87 = v84;
                v85->f0x20_64 = v85->f0x20_64 | ((uint64_t)1 << ((uint8_t)v82 & 3));
                sub_144e2f870(v85, v82, 0);
                *(uint16_u *)((void *)v85 + (v86 << 1) + 0x6200) = 0;
            }
        }
    }
    v88 = *(uint16_u *)&g_14a92d61e;
    v89 = *(uint64_u *)(*(uint64_u *)(g_14a9253d8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3)) + 40);
    v90 = *(uint64_u *)(a2->f0x0_64 + 208);
    if (__builtin_expect(!!(v90 != (uint64_t)sub_1452dff30), 1)) {
        ((fn_t)v90)(a2, v88, v89);
    } else if (v88 != 0) {
        v91 = (struct s_14524c0b0_36 *)a2->f0x8_64;
        v92 = (uint32_t)v88 >> 2;
        v93 = (uint64_t)v91 + (v92 << 3) + 64;
        if (*(uint64_u *)v93 != v89) {
            *(uint64_u *)v93 = v89;
            v91->f0x20_64 = v91->f0x20_64 | ((uint64_t)1 << ((uint8_t)v88 & 3));
            sub_144e2f870(v91, v88, 0);
            *(uint16_u *)((void *)v91 + (v92 << 1) + 0x6200) = 0;
        }
    }
    v94 = *(uint16_u *)&g_14a92d608;
    v95 = *(uint64_u *)(g_14a9253a8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3));
    v96 = *(uint64_u *)(a2->f0x0_64 + 144);
    if (v96 != (uint64_t)sub_145161c50) {
        ((fn_t)v96)(a2, v94, v95);
    } else if (v94 != 0) {
        v97 = (struct s_14524c0b0_36 *)a2->f0x8_64;
        v98 = (uint64_t)v97 + ((uint64_t)((uint32_t)v94 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v98 != v95) {
            *(uint64_u *)v98 = v95;
            v97->f0x20_64 = v97->f0x20_64 | ((uint64_t)16 << ((uint8_t)v94 & 3));
        }
    }
    v99 = *(uint64_u *)&g_14a943760 + 0x294c0;
    v100 = *(ptr_u *)v99;
    if (v100 != NULL) {
        v101 = (uint64_t)v100->vt->vf3;
        if (__builtin_expect(!!(v101 != (uint64_t)class_1463fa3a0__vf3), 0)) {
            ((fn_t)v101)(v100, a3, *(uint64_u *)&local_a8[8]);
        } else {
            class_1463fa3a0__vf3((struct class_1463fa3a0 *)__noarg, a3, *(uint64_u *)&local_a8[8]);
        }
    }
    v102 = *(ptr_u *)&local_a8[8];
    v103 = sub_144fd6260(v102, a2, a3, 0);
    v104 = *(uint64_u *)&g_14a924830;
    v105 = (void *)v102 + 640;
    v106 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v107 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 136);
    if (v107 != (uint64_t)sub_14503f490) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v107))(v104, a2, a3, *(uint32_u *)(v105 + ((uint32_t)v106 << 7) + 108))   != 0) goto L_b33;
    }
    v108 = a3->f0x3bc_32;
    v109 = (uint8_t)((uint32_t)v103 - 12) < 9;
    if (__builtin_expect(!!((uint8_t)sub_14524caf0(*(uint64_u *)&local_a8[8], a3, (uint8_t)v103, v109) != 0 || (v108 & 0x80) != 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_a8[8] + 136) + 48) + 424) == 1) {
            v110 = *(float_u *)(*(uint64_u *)&local_a8[8] + ((uint64_t)*(uint8_t *)&local_a8[32] << 2) + 0x60c4);
            if ((int32_t)(as_u32(v110) & 0x7fffffff) <= 2139095039) {
                v111 = f32_to_i64_trunc(v110);
                *(uint64_u *)&local_a8[32] = v111;
                if ((uint32_t)v111 <= 0xc7ff) {
                    v112 = *(uint32_u *)(*(uint64_u *)&local_a8[8] + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x3100);
                    *(uint64_u *)&local_a8[16] = v112;
                    if (v112 != 0) {
                        v113 = ((uint32_t)(uint8_t)v103 << 4) + (uint64_t)g_14a924b90;
                        v114 = (void *)(*(uint64_u *)&local_a8[8] + 968);
                        v115 = 0;
                        do {
                            v116 = (uint32_t)sub_140129490(*(uint32_u *)(v114 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78), *(uint64_u *)&local_a8[32], (uint8_t)v103);
                            if (v116 != 0) {
                                v117 = *(uint32_u *)(v105 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
                                local_78 = *(uint128_u *)v113;
                                sub_144fd7370(a2, &local_78, v117, (uint32_t)v115, v116);
                            }
                            v115 = v115 + 1;
                            v114 = v114 + 164;
                        } while (*(uint64_u *)&local_a8[16] != v115);
                    }
                }
            }
        } else {
            if ((int8_t)v108 < 0) {
                VCALL(a2, 62)(a2, *(uint64_u *)(g_14a9253a8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3)), 5, v109);
                VCALL(a2, 25)(a2, *(uint16_u *)&g_14a92d62a, *(uint64_u *)&g_14a92d580);
                VCALL(a2, 25)(a2, *(uint16_u *)&g_14a92d62c, *(uint64_u *)&g_14a92d590);
                v118 = *(uint128_t *)&g_14a924ce0;
                v119 = (uint64_t)local_58;
                v120 = *(uint64_u *)&g_14a92d5a0;
                v121 = *(uint32_u *)(v105 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
                v122 = *(uint32_u *)(v105 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
            } else {
                v118 = *(uint128_u *)(g_14a924b90 + ((uint32_t)(uint8_t)v103 << 4));
                v119 = (uint64_t)local_68;
                v120 = *(uint64_u *)&g_14a92d4e0;
                v121 = *(uint32_u *)(v105 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
                v122 = *(uint32_u *)(v105 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
            }
            *(uint128_t *)v119 = v118;
            sub_144f259e0(a2, v119, v121, v122, v120);
        }
    }
L_b33:
    sub_144fd61b0(a2);
    v123 = *(ptr_u *)v99;
    if (v123 == NULL) {
        return;
    }
    v124 = (uint64_t)v123->vt->vf4;
    if (__builtin_expect(!!(v124 != (uint64_t)class_1463fa3a0__vf4), 0)) {
        ((fn_t)v124)(v123, a3, *(uint64_u *)&local_a8[8]); return;
    }
    class_1463fa3a0__vf4(); return;
}

int8_t sub_14524caf0(void *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    float v2;
    bool v3;
    void *v4;

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    if (a3 == 30) {
        return 0;
    }
    v2 = *(float_u *)(a1 + (v1 << 2) + 0x60c4);
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v3), 1)) {
        return 0;
    }
    if (a4 == 0 || *(uint32_u *)(a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x3100) != 0) {
        v4 = a2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 5);
        return (*(uint64_u *)(v4 + 4144) != 0) | ((*(uint64_u *)(v4 + 4136) != 0) | (a3 != 20));
    }
    return 0;
}
