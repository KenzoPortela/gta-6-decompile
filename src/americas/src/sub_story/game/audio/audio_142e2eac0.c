#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/network/network_1410fea10.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/audio/audio_141158da0.h"
#include "americas/src/sub_story/game/task/ai_141205b90.h"
#include "americas/src/sub_story/game/audio/audio_141a00280.h"
#include "americas/src/sub_story/game/peds/peds_141a04b50.h"
#include "americas/src/sub_story/game/peds/peds_141a04f50.h"
#include "americas/src/sub_story/game/network/network_141df0d70.h"
#include "americas/src/sub_story/game/scene/scene_141fdfec0.h"
#include "americas/src/sub_story/game/scene/scene_141fdff00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145805d20.h"
#include "americas/src/sub_story/game/scene/scene_145ecc7c0.h"

void sub_142e2eac0(void)
{
    uint32_t v1, v2, v4, v6, v8, v9, v11, v13, v14, v15, v21, v23, v24, v27, v29, v31, v39, v41, v43;
    bool v3, v10, v25, v28, v33, v37, v40, v45, v49;
    void *v5, *v12;
    uint64_t v7, v16, v17, v18, v19, v26, v38;
    struct s_142e2eac0_32 *v20;
    uint8_t v22;
    uint64_t v30, v32, v34, v35, v36, v42, v44, v46, v47, v48;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680 << 4;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_147c36688;
                v6 = v4 - 1;
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) break;
                    if (v6 != (uint32_t)v7) {
                        v7 = (uint32_t)(v7 + 1);
                    } else {
                        break;
                    }
                }
            }
            sub_140465670(&g_147c73a38);
            v8 = *(uint32_u *)&g_147c73a38;
            for (;;) {
                if ((v8 & 0x1ff0000) == 0) {
                    v9 = atomic_cas32((uint64_t)&g_147c73a38, v8, v8 + 1);
                    v10 = v8 == v9;
                    if (v8 != v9) {
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = *(uint32_u *)&g_147c36680;
                    v13 = v11 << 4;
                    v12 = *(ptr_u *)&g_147c36688;
                    if (v13 == 0) {
                        v14 = 0;
                    } else {
                        v14 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
                            v15 = v14 + 1;
                            if (v13 == v15) {
                                v14 = v13;
                                break;
                            }
                            v14 = v15;
                        }
                    }
                    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
                    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
                    if (__builtin_expect(!!(v17 == v16), 1)) {
                        sub_140323580(&g_147c73a38); return;
                    }
                    v18 = v16 + 16;
                    v19 = v17 + 16;
                    do {
                        v20 = *(ptr_u *)(v12 + v19 + 8);
                        if ((uint8_t)sub_141158da0(v20) == 0) {
                            sub_141a04b50(v20, 1);
                        } else {
                            sub_141fdfec0(v20);
                            if (__builtin_expect(!!((uint8_t)sub_141fdff00(v20) != 0), 0)) {
                                sub_145805d20(v20);
                            }
                            if ((v20->f0x40_8 & 2) != 0) {
                                sub_142e2ee90(v20);
                            } else if (v20->f0x89_8 == 1) {
                                sub_141a00280(v20);
                            }
                            if ((v20->f0x40_8 & 0x40) != 0) {
                                sub_142e2f850(v20);
                            }
                            sub_142e2fd00(v20);
                            sub_141205b90(v20);
                            sub_140d03110(v20);
                            if (v20->f0x7c4_32 != 0) {
                                v21 = v20->f0x79c0_32;
                                if (((uint8_t)v21 & 1) == 0) {
                                    v22 = v21;
                                } else {
                                    sub_142e2fdc0(v20);
                                    v23 = v20->f0x79c0_32 & 0xfffffffe;
                                    v20->f0x79c0_32 = v23;
                                    v22 = v23;
                                }
                                if ((v22 & 2) != 0) {
                                    sub_142e2ffd0(v20);
                                    v20->f0x79c0_8 = v20->f0x79c0_8 & 0xfd;
                                }
                                sub_14104c7b0(v20);
                            }
                        }
                        if (v14 == v13) {
                            v24 = v13;
                            goto continue_b70;
                        }
                        v24 = v14 + 1;
                        for (;;) {
                            v25 = v24 == v13;
                            if (v24 >= v13) {
                                if (v25) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b70;
                            v24 = v24 + 1;
                        }
                        v24 = v13;
                    continue_b70:
                        v19 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
                        v14 = v24;
                    } while (v19 != v18);
                    sub_140323580(&g_147c73a38); return;
                }
                v26 = v8;
                v27 = atomic_cas32((uint64_t)&g_147c73a38, v8, v8 + 256);
                v28 = v8 == v27;
                if (v8 != v27) {
                    v8 = v28 ? v26 : (uint64_t)v27;
                    continue;
                }
                v29 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
                if (v29 != 0) {
                    v30 = *(uint64_u *)&g_147c73a40;
                    v31 = v29;
                    for (;;) {
                        if (__builtin_expect(!!(v30 < 4294967296), 0)) {
                            pause();
                            v30 = *(uint64_u *)&g_147c73a40;
                        } else {
                            v32 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                            v33 = v30 == v32;
                            v34 = v33 ? v30 : v32;
                            if (v30 == v34) goto L_b38;
                            v30 = v34;
                        }
                        if (v31 == 1) break;
                        v31 = v31 - 1;
                    }
                }
                v35 = *(uint64_u *)&g_147c73a40;
                do {
                    local_38 = v35;
                    for (; v35 <= 4294967295; v35 = local_38) {
                        if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_38) != 0) goto L_b38;
                    }
                    v36 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v37 = v35 == v36;
                    v35 = v37 ? v35 : v36;
                } while (local_38 != (uint64_t)v35);
            L_b38:
                v8 = v26;
            }
        } else {
            v38 = v1;
            v39 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 0x10000);
            v40 = v1 == v39;
            if (v1 != v39) {
                v1 = v40 ? v38 : (uint64_t)v39;
                continue;
            }
            v41 = ((uint32_t)*(uint64_u *)&g_147c73a48 >> 7) & 0xffffff;
            if (v41 != 0) {
                v42 = *(uint64_u *)&g_147c73a48;
                v43 = v41;
                for (;;) {
                    if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                        pause();
                        v42 = *(uint64_u *)&g_147c73a48;
                    } else {
                        v44 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                        v45 = v42 == v44;
                        v46 = v45 ? v42 : v44;
                        if (v42 == v46) goto L_b17;
                        v42 = v46;
                    }
                    if (v43 == 1) break;
                    v43 = v43 - 1;
                }
            }
            v47 = *(uint64_u *)&g_147c73a48;
            do {
                local_38 = v47;
                for (; v47 <= 4294967295; v47 = local_38) {
                    if ((uint8_t)sub_140006180(&g_147c73a48, 1, &local_38) != 0) goto L_b17;
                }
                v48 = atomic_cas64((uint64_t)&g_147c73a48, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                v49 = v47 == v48;
                v47 = v49 ? v47 : v48;
            } while (local_38 != (uint64_t)v47);
        L_b17:
            v1 = v38;
        }
    }
}

void sub_142e2ee90(struct s_142e2ee90_0 *a1)
{
    uint32_t v1, v5, v7, v8, v9, v12, v13, v19, v23, v25, v26, v27, v34, v39, v58, v64, v75, v100, v104;
    uint64_t v2, v4, v10, v35, v59;
    struct s_142e2ee90_34 *v3;
    void *v6, *v14, *v36, *v42, *v46, *v60, *v65, *v66, *v76, *v77;
    struct s_142e2ee90_35 *v11;
    uint8_t v15, v20, v44, v45, v71, v82, v130;
    struct s_142e2ee90_32 *v16, *v17, *v18;
    uint128_t v21, v22, v28, v29, v30, v31, v32, v47, v48, v49, v50, v51, v52, v53, v55, v56, v62, v68,
        v69, v70, v74, v79, v80, v81, v85, v90, v91, v92, v94, v95, v96, v97, v98, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v129, v131, v132, v133, v134;
    struct s_142e2ee90_37 *v24;
    struct s_142e2ee90_39 *v33;
    struct s_142e2ee90_40 *v37;
    uint16_t v38;
    bool v40, v41, v61, v72, v73, v83, v84, v89, v103;
    struct s_142e2ee90_41 *v43, *v54, *v63, *v67, *v78;
    float v57, v86, v87, v88, v93, v99, v101, v102, v105;
    struct s_1450cb0e0_0 *v128;
    uint8_t local_1e8[32];
    uint8_t local_1c8[48];
    uint8_t local_198[20];
    uint8_t local_158[116];

    if (__builtin_expect(!!((uint8_t)sub_141a00b50(a1, 0x100000) != 0), 0)) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 112;
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a1 + v4;
        if ((*(uint8_t *)(v6 + 197) & 1) != 0) goto continue_b8;
        v7 = *(uint32_u *)(v6 + 192);
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v8 & v3->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v5 = v5 + 1 - (v3->f0x0_64 == 0);
        }
    continue_b8:
        v4 = v4 + 112;
    } while (v2 != v4);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    if ((a1->f0x10_8 & 0x7f) != 0) {
        return;
    }
    v9 = a1->f0x28_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint8_t *)(v14 + (uint32_t)v10 * v11->f0x8_32 + 48);
    if (!(v15 == 2)) {
        if (v15 != 3) {
            return;
        }
        v17 = (struct s_142e2ee90_32 *)sub_144f200a0(v9);
        v18 = (struct s_142e2ee90_32 *)sub_144e58980(v17->f0x9c_32);
        v16 = v18 == NULL ? v17 : v18;
    } else {
        v16 = (struct s_142e2ee90_32 *)sub_140d4def0(v9);
        if (v16 == NULL) {
            return;
        }
    }
    v19 = v16->f0x9c_32;
    if ((uint8_t)sub_144e67180(v19) == 0) {
        return;
    }
    v20 = v16->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v20, v19, local_158) == 0), 1)) {
        v21 = 0;
    } else {
        v21 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v20 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_158 << 4));
    }
    sub_14104de60(a1, local_1e8, 1);
    v22 = v_fmul32x4(v21, v21);
    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
        v23 = a1->f0x28_32;
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
        v25 = v23 & 0x1ffff;
        v26 = v24->f0x30_32;
        v27 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        v28 = *(uint128_t *)(((((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25 * v24->f0x8_32 + v24->f0x0_64 : 0) + 80);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_140bbed00(local_158);
    *(uint128_t *)local_158 = *(uint128_t *)local_1e8;
    *(uint32_u *)&local_158[88] = 2047;
    *(uint32_u *)&local_158[16] = 0x41f00000;
    if ((uint8_t)sub_14513b900(local_158) == 0) {
        return;
    }
    v34 = *(uint32_u *)&local_158[112];
    v35 = (uint64_t)v34 & 0xffff;
    if (v35 == 0xffff || (uint32_t)v35 > 4799) {
        return;
    }
    v36 = *(ptr_u *)&g_14a9e88c0;
    v37 = *(ptr_u *)(v36 + (v35 << 3) + 3120);
    if (v37 == NULL) {
        return;
    }
    v38 = v37->f0x8_16;
    v39 = v34 >> 16;
    v40 = v38 != 0;
    v41 = v37->f0x48_16 != 0;
    if (v39 >= v38 || (v40 | v41) == 0) {
        return;
    }
    v42 = (void *)v37->f0x0_64;
    if (__builtin_expect(!!(v42 == NULL), 1)) {
        return;
    }
    v43 = v42 + (uint64_t)v39 * 52;
    v44 = v43->f0x2c_8;
    v45 = v44;
    if (v44 == 0) {
        return;
    }
    v46 = (void *)v33 + 5192;
    v47 = v_shuffle32x4(v21, 0, 0, 1, 6, 3);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = *(uint128_t *)local_1e8;
    v53 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
    v54 = v43;
    v55 = 0;
    v56 = 0;
    v57 = 0.0f;
    do {
        v58 = (int16_t)v54->f0x26_16;
        v59 = v45;
        v60 = *(ptr_u *)(*(uint64_u *)(v36 + ((uint64_t)v54->f0x14_16 << 3) + 3120) + 16);
        v61 = v54 != v43;
        if (v61) {
            v62 = 0xccbebc20;
            v63 = NULL;
            do {
                v64 = *(uint32_u *)(v60 + ((uint64_t)v58 << 5) + 4);
                v65 = *(ptr_u *)(v36 + ((uint64_t)(uint16_t)v64 << 3) + 3120);
                if (__builtin_expect(!!(v65 != NULL), 0)) {
                    v66 = *(ptr_u *)v65;
                    if (v66 != NULL) {
                        v67 = v66 + (uint64_t)(v64 >> 16) * 52;
                        if (!(((uint32_t)0x3800 >> ((uint32_t)*(uint8_t *)((void *)v67 + 43) & 0x1f)) & 1)) {
                            v68 = v_fsub32x4(*(uint128_u *)v67, *(uint128_u *)v54);
                            v69 = v_fmul32x4(v68, v56);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = (uint8_t)(v_fcmp_olt32x4(v62, v70) & v_fcmp_olt32x4(0, v70)) & 1;
                            v72 = v71 == 0;
                            v73 = v71 != 0;
                            if (!v73) {
                                v68 = v55;
                            }
                            v63 = v73 ? v67 : v63;
                            if (v72) {
                                v55 = v68;
                                goto continue_b54;
                            }
                            v55 = v68;
                            v62 = v70;
                            goto continue_b54;
                        }
                    }
                }
            continue_b54:
                v58 = v58 + 1;
                v59 = v59 - 1;
            } while (v59 != 0);
        } else {
            v74 = 0xccbebc20;
            v63 = NULL;
            do {
                v75 = *(uint32_u *)(v60 + ((uint64_t)v58 << 5) + 4);
                v76 = *(ptr_u *)(v36 + ((uint64_t)(uint16_t)v75 << 3) + 3120);
                if (v76 != NULL) {
                    v77 = *(ptr_u *)v76;
                    if (v77 != NULL) {
                        v78 = v77 + (uint64_t)(v75 >> 16) * 52;
                        if (!(((uint32_t)0x3800 >> ((uint32_t)*(uint8_t *)((void *)v78 + 43) & 0x1f)) & 1)) {
                            v79 = v_fsub32x4(*(uint128_u *)v78, *(uint128_u *)v54);
                            v80 = v_fmul32x4(v79, v53);
                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                            v82 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0, v81) & (uint32_t)v_fcmp_olt32x4(v74, v81)) & 1;
                            v83 = v82 == 0;
                            v84 = v82 != 0;
                            if (!v84) {
                                v79 = v55;
                            }
                            v63 = v84 ? v78 : v63;
                            if (v83) {
                                v55 = v79;
                                goto continue_b43;
                            }
                            v55 = v79;
                            v74 = v81;
                            goto continue_b43;
                        }
                    }
                }
            continue_b43:
                v58 = v58 + 1;
                v59 = v59 - 1;
            } while (v59 != 0);
        }
        if (v63 == NULL) {
            return;
        }
        if (v61) {
            v85 = v_fmul32x4(v55, v55);
            v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
            v87 = as_f32(rsqrtss(as_u32(v86)));
            v88 = v57 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v86) & as_u32(f32_fma(f32_fma(-0.5f, v87 * v87 * v86, 0.5f), v87, v87) * v86));
        } else {
            v89 = f32_unordered(v57, 0.0f);
            if (f32_lessgreater(v57, 0.0f) || v89) {
                return;
            }
            v90 = v_fsub32x4(v52, *(uint128_u *)v63);
            v91 = v_fmul32x4(v90, v90);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = as_f32(rsqrtss((uint32_t)v92));
            v88 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v92)), 0, 32) & insert128(v92, as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * as_f32((uint32_t)v92), 0.5f), v93, v93) * as_f32((uint32_t)v92)), 0, 32)));
        }
        if (!(v88 >= 35.0f)) goto continue_142e2f522;
        v94 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v98 = v_fcmp_olt32x4(0, v96) & v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
        *(uint128_t *)&local_1e8[16] = *(uint128_u *)v54;
        v99 = 35.0f - v57;
        v100 = 0;
        do {
            v101 = (float)(int32_t)(-(v100 & 1) | 1);
            v102 = v101 * 1.5707964f;
            v103 = v100 > 2;
            v104 = v103 ? v100 - 3 : v100;
            if (v103) {
                v105 = 7.0f;
            } else {
                v105 = 0.0f;
            }
            *(uint64_u *)local_198 = 0;
            *(uint64_u *)&local_198[8] = 0x1ffff;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v46 == 0) {
                *(uint32_u *)&local_198[16] = 0;
            }
            v106 = v_shuffle32x4((uint128_t)as_u32(v101), (uint128_t)as_u32(v101), 0, 0, 0, 0);
            v107 = v_ftosi_rtz32x4(v_fadd32x4(v106, (v106 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v108 = v_sitof32x4(v107);
            v109 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v108, v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v102), (uint128_t)as_u32(v102), 0, 0, 0, 0)));
            v110 = v_fmul32x4(v109, v109);
            v111 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v112 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
            v113 = v107 & u128(0x100000001, 0x100000001);
            v114 = v_select32x4(v_eq32x4(v113, 0), v112, v111);
            v115 = v_select32x4(v_sub32x4(0, v113), v112, v111);
            v116 = v_fmul32x4(v98, v_select32x4(v_eq32x4(v107 & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v117 = v_fmul32x4(v98, v_select32x4(v_eq32x4(v_sub32x4(v107, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v118 = v_shuffle32x4(v117, v117, 1, 0, 7, 7);
            v119 = v_fadd32x4(v116, v118);
            v120 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v118, v116), v119, 0, 4, 1, 5), v_shuffle32x4(v98, v119, 2, 1, 5, 7), 2, 1, 4, 6);
            v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = rsqrtps(v123);
            v125 = (uint128_t)as_u32((float)(int32_t)(((v104 + 1) >> 1) * 5));
            v126 = v_fmul32x4(v_fcmp_olt32x4(0, v123) & v_fmul32x4(v120, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124)), v_shuffle32x4(v125, v125, 0, 0, 0, 0));
            sub_141a07230(local_1c8);
            v127 = (uint128_t)as_u32(v99 + v105);
            *(uint128_t *)local_1c8 = v_fadd32x4(v126, v_fmuladd32x4(v98, v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)&local_1e8[16]));
            *(uint128_t *)&local_1c8[32] = v98;
            *(uint32_u *)&local_198[12] = *(uint32_u *)&local_198[12] | 0x102000;
            sub_141a072d0(a1, local_1c8);
            v128 = *(ptr_u *)local_198;
            if (v128 != NULL) {
                sub_1450cb0e0(v128, local_198);
            }
            v100 = v100 + 1;
        } while (v100 != 6);
        return;
    continue_142e2f522:
        v129 = v_shuffle32x4(v55, 0, 0, 1, 6, 3);
        v130 = v63->f0x2c_8;
        v131 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = rsqrtps(v133);
        v54 = v63;
        v45 = v130;
        v56 = v_fcmp_olt32x4(0, v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v129);
        v57 = v88;
    } while (v45 != 0);
    return;
}

void sub_142e2f850(struct s_142e2f850_0 *a1)
{
    struct s_142e2f850_32 *v1;
    uint128_t v2, v3, v4, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint64_t v5;
    uint32_t v6, v8, v9, v11;
    struct s_142e2f850_33 *v7;
    float v10;
    void *v12, *v13;
    bool v17;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    uint8_t local_1e1;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[48];
    uint8_t local_1a8[16];
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_142e2f850_32 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((v1->f0xb1_8 & 4) != 0 || a1->f0x7a54_8 != 0) {
        return;
    }
    if ((uint8_t)sub_141a00b50(a1, 0xc00000) != 0) {
        return;
    }
    local_1e1 = 1;
    *(uint64_u *)&local_118[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[56] = 0x3f8000003f800000;
    *(uint128_t *)local_118 = 0;
    sub_144dc7dd0(v1, local_168, &local_1e1, local_118, 1);
    sub_144dc7690(local_118, &local_1e0, &local_1dc);
    v2 = *(uint128_t *)&local_118[16];
    v3 = *(uint64_u *)&local_118[32];
    v4 = (uint64_t)v2;
    v5 = sub_142e30a00(v1);
    v6 = a1->f0x70e0_32;
    if (v6 != 0x1ffff) {
        v8 = v6 & 0x1ffff;
        v7 = *(ptr_u *)&g_14a02ceb8;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) {
            v10 = -0.35f;
        } else {
            v11 = v7->f0x30_32;
            if ((v9 & v11) != v11) {
                v10 = -0.35f;
            } else {
                v12 = (void *)v7->f0x0_64;
                if (v12 == NULL) {
                    v10 = -0.35f;
                } else {
                    v13 = v12 + v8 * v7->f0x8_32;
                    if (*(uint32_u *)(v13 + 0x2b58) != 1) {
                        v10 = -0.35f;
                    } else {
                        v10 = *(float_u *)(g_146168480 + ((uint64_t)(*(int32_u *)(v13 + 0xb224) > 4) << 2));
                    }
                }
            }
        }
    } else {
        v10 = -0.35f;
    }
    v14 = local_1dc;
    v15 = *(uint128_t *)local_168;
    v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4);
    v17 = (uint8_t)v5 == 0;
    if (v17) {
        v18 = v_fmul32x4(v3, u128(0x4040000040400000, 0x4040000040400000));
        v19 = (uint128_t)as_u32(v10 + 2.0f);
        v20 = (uint128_t)as_u32(v10 + 3.0f);
        v21 = local_1e0;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_168[16]);
        v24 = v_fmul32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v25 = v_fadd32x4(v_fadd32x4(v16, v18), *(uint128_u *)&local_168[48]);
    } else {
        v26 = (uint128_t)as_u32(v10 + 2.0f);
        v27 = (uint128_t)as_u32(v10 + 3.0f);
        v18 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v3);
        v24 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v4);
        v28 = local_1e0;
        v22 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v23 = v_fadd32x4(v24, *(uint128_u *)&local_168[16]);
        v25 = v_fadd32x4(v_fadd32x4(v16, v18), *(uint128_u *)&local_168[48]);
    }
    v29 = v_fmul32x4(v22, v3);
    v30 = v_fadd32x4(v23, v29);
    v31 = sub_140378240(v1);
    local_128 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_128, local_1d8);
    v32 = (uint128_t)as_u32(*(float_u *)&local_1d8[8] - as_f32((uint32_t)v31));
    v33 = v_shuffle32x4(v2, v2, 0, 1, -1, 4);
    sub_145ecc7c0(local_1d8);
    *(uint128_t *)local_1d8 = v_shuffle32x4(v_fadd32x4(v_fsub32x4(v15, v18), v16), v32, 0, 1, 4, 3);
    if (v17) {
        v34 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v2, 5, -1, -1, -1), v34, 0, 4, 2, 3), v2, 0, 1, 2, 5);
        *(uint128_t *)&local_1d8[32] = v35;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v36 = *(ptr_u *)local_1a8;
        if (v36 != NULL) {
            sub_1450cb0e0(v36, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v25, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v35;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v37 = *(ptr_u *)local_1a8;
        if (v37 != NULL) {
            sub_1450cb0e0(v37, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v30, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v35;
    } else {
        *(uint128_t *)&local_1d8[32] = v33;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v38 = *(ptr_u *)local_1a8;
        if (v38 != NULL) {
            sub_1450cb0e0(v38, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v25, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v33;
        *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x802000;
        sub_141a072d0(a1, local_1d8);
        v39 = *(ptr_u *)local_1a8;
        if (v39 != NULL) {
            sub_1450cb0e0(v39, local_1a8);
        }
        sub_145ecc7c0(local_1d8);
        *(uint128_t *)local_1d8 = v_shuffle32x4(v30, v32, 0, 1, 4, 3);
        *(uint128_t *)&local_1d8[32] = v33;
    }
    *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x402000;
    sub_141a072d0(a1, local_1d8);
    v40 = *(ptr_u *)local_1a8;
    if (v40 != NULL) {
        sub_1450cb0e0(v40, local_1a8);
    }
    sub_145ecc7c0(local_1d8);
    *(uint128_t *)local_1d8 = v_shuffle32x4(v_fadd32x4(v_fsub32x4(v15, v24), v29), v32, 0, 1, 4, 3);
    *(uint128_t *)&local_1d8[32] = v33;
    *(uint32_u *)&local_1a8[12] = *(uint32_u *)&local_1a8[12] | 0x402000;
    sub_141a072d0(a1, local_1d8);
    v41 = *(ptr_u *)local_1a8;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, local_1a8);
    }
    return;
}

void sub_142e2fd00(struct s_142e2fd00_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_b8[116];

    if (a1->f0x7c4_32 == a1->f0x7c0_32) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 * 112;
    v3 = 0;
    do {
        v4 = (uint64_t)a1 + v3 + 208;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0) goto continue_b4;
        sub_140bbed00(local_b8);
        *(uint128_t *)local_b8 = *(uint128_t *)v4;
        *(uint32_u *)&local_b8[88] = 2047;
        *(uint32_u *)&local_b8[16] = 0x41f00000;
        if ((uint8_t)sub_14513b900(local_b8) != 0) {
            sub_142e30360(*(uint32_u *)&local_b8[112], a1);
        }
    continue_b4:
        v3 = v3 + 112;
    } while (v2 != v3);
    return;
}

void sub_142e2fdc0(struct s_142e2fdc0_0 *a1)
{
    uint32_t v1, v2, v6, v9, v12, v13;
    uint64_t v3, v4, v5, v7, v10, v11, v18, v19, v22, v32;
    bool v8;
    int64_t v14;
    void *v15, *v20, *v21, *v24, *v33, *v34, *v35;
    float v16, v17, v23, v28, v29, v30, v31;
    uint128_t v25, v26, v27;

    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 112;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v4 + 112;
            v2 = v2 + ((uint32_t)*(uint8_t *)((void *)a1 + v4 + 197) & 1);
            v4 = v5;
        } while (v3 != v4);
    }
    v6 = a1->f0x7c4_32;
    v7 = (uint64_t)v6 * 112;
    v8 = v6 == 0;
    if (v8) {
        v9 = 0;
    } else {
        v10 = 0;
        v9 = 0;
        do {
            v11 = (uint64_t)a1 + v10 + 2060;
            v12 = *(uint32_u *)v11;
            if (__builtin_expect(!!(((uint8_t)v12 & 2) != 0), 0)) {
                *(uint32_u *)v11 = v12 | 0x4000000;
                v9 = v9 + 1;
            }
            v10 = v10 + 112;
        } while (v7 != v10);
    }
    v13 = v9 - v2 + v1;
    a1->f0x7a60_32 = v13;
    v14 = v13 > 2 ? v13 : 2;
    if (v8) {
        return;
    }
    v15 = (void *)a1 + 2000;
    v16 = f32_max_x86(40.0f / (float)v14, 10.0f);
    v17 = 1.0f / v16;
    v18 = 0;
    v19 = 0;
    do {
        v20 = v15 + v18 * 112;
        if ((*(uint8_t *)(v20 + 63) & 4) != 0) goto continue_142e2ff66;
        v21 = v20 + 88;
        *(uint32_u *)v21 = 0;
        v22 = 0;
        v23 = 0.0f;
        do {
            if (v19 == v22) goto continue_b15;
            v24 = v15 + v22;
            if ((*(uint8_t *)(v24 + 63) & 4) == 0) goto continue_b15;
            v25 = v_fsub32x4(*(uint128_t *)v20, *(uint128_u *)v24);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28));
            if (__builtin_expect(!!(v16 > v30), 0)) {
                v23 = f32_fma(-v17, v30, 1.0f) + v23;
                *(float_u *)v21 = v23;
            }
        continue_b15:
            v22 = v22 + 112;
        } while (v7 != v22);
    continue_142e2ff66:
        v18 = v18 + 1;
        v19 = v19 + 112;
    } while (v18 != v6);
    v31 = a1->f0x58_f32;
    v32 = 0;
    do {
        v33 = (void *)a1 + v32;
        v34 = v33 + 2088;
        *(float_u *)v34 = v31 * *(float_u *)v34;
        v35 = v33 + 2063;
        *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfb;
        v32 = v32 + 112;
    } while (v7 != v32);
    return;
}

void sub_142e2ffd0(struct s_142e2ffd0_0 *a1)
{
    uint32_t v1, v10, v21, v22, v23, v25, v26, v27;
    uint64_t v2, v5, v6, v29, v30, v35, v36;
    uint16_t v3;
    void *v4, *v7, *v11, *v13, *v20, *v28, *v31;
    float v8, v9, v18, v19, v32, v33, v34;
    uint8_t v12, v24;
    uint128_t v14, v15, v16, v17;

    v1 = a1->f0x7c4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 * 112;
    if (a1->f0x7a50_8 != 0) {
        v3 = a1->f0x7a08_16;
        v4 = (void *)a1->f0x7a00_64;
        v5 = (uint64_t)a1 + v2 + 2000;
        v6 = ((uint32_t)v3 << 5) + (uint64_t)v4;
        v7 = (void *)a1 + 2000;
        v8 = 0.0f;
        do {
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v9 = f32_max_x86(0.0f, 0.2f * *(float_u *)(v7 + 80)) + f32_max_x86(5.0f, *(float_u *)(v7 + 76));
            } else {
                v10 = a1->f0x7a60_32;
                v11 = v4;
                v12 = 0;
                v9 = 3.4028235e38f;
                for (;;) {
                    v13 = v11 + 20;
                    if ((uint8_t)sub_142e30340((uint8_t)*(uint32_u *)v13, v10) == 0) {
                        v11 = v11 + 32;
                        if ((uint64_t)v11 != v6) continue;
                        if ((v12 & 1) != 0) goto continue_b18;
                        v9 = f32_max_x86(0.0f, 0.2f * *(float_u *)(v7 + 80)) + f32_max_x86(5.0f, *(float_u *)(v7 + 76));
                        goto continue_b18;
                    }
                    v14 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v11);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = as_f32(rsqrtss((uint32_t)v17));
                    v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
                    v9 = f32_max_x86(5.0f, f32_min_x86(v9, v19));
                    if (*(float_u *)(v11 + 16) > v19) break;
                    v11 = v11 + 32;
                    if ((uint64_t)v11 == v6) goto continue_b18;
                    v12 = 1;
                }
                v20 = v7 + 60;
                v21 = *(uint32_u *)v20;
                v22 = v21 | 0x200000;
                *(uint32_u *)v20 = v22;
                v23 = *(uint32_u *)v13;
                if (((uint8_t)v23 & 8) == 0) {
                    v24 = v23;
                    v25 = v22;
                } else {
                    v26 = v21 | 0x200080;
                    *(uint32_u *)v20 = v26;
                    v24 = *(uint32_u *)v13;
                    v25 = v26;
                }
                if ((v24 & 4) != 0) {
                    v27 = v25 | 0x40;
                    *(uint32_u *)v20 = v27;
                    v24 = *(uint32_u *)v13;
                    v25 = v27;
                }
                if ((v24 & 1) != 0) {
                    *(uint32_u *)v20 = v25 | 0x10;
                }
                v28 = v7 + 64;
                *(uint32_u *)v28 = *(uint32_u *)v28 | *(uint32_u *)(v11 + 24);
            }
        continue_b18:
            v8 = v9 + v8;
            *(float_u *)(v7 + 84) = v9;
            v7 = v7 + 112;
        } while ((uint64_t)v7 != v5);
        v29 = a1->f0x7c4_32;
        v2 = v29 * 112;
    } else {
        v30 = 0;
        v8 = 0.0f;
        do {
            v31 = (void *)a1 + v30;
            v32 = f32_max_x86(0.0f, 0.2f * *(float_u *)(v31 + 2080)) + f32_max_x86(5.0f, *(float_u *)(v31 + 2076));
            v8 = v32 + v8;
            *(float_u *)(v31 + 2084) = v32;
            v30 = v30 + 112;
        } while (v2 != v30);
        v29 = v1;
    }
    if ((uint32_t)v29 != 0) {
        v33 = (float)(int64_t)(uint64_t)(uint32_t)v29 * a1->f0x64_f32;
        v34 = 1.0f / v8;
        v35 = 0;
        do {
            v36 = (uint64_t)a1 + v35 + 2084;
            *(float_u *)v36 = v33 * *(float_u *)v36 * v34;
            v35 = v35 + 112;
        } while (v2 != v35);
    }
    return;
}

float sub_142e302d0(struct s_142e302d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = sub_1401781c0(*(uint32_u *)(a1->f0x20_64 + 1036));
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0xfa_8;
        if ((uint8_t)(((v1 & 0xffffffffffffff00) | v2) - 5) > 1) {
            if (v2 != 1) {
                v3 = 0;
            } else {
                ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a1,   &v4);
                v3 = as_u32(as_f32((uint32_t)v4) * 1.6f);
            }
        } else {
            v3 = 0x41700000;
        }
    } else {
        v3 = 0x41a00000;
    }
    return as_f32(v3);
}

int8_t sub_142e30340(uint8_t a1, uint32_t a2)
{
    if ((a1 & 8) != 0) {
        if (a2 < 3) {
            return 0;
        }
    } else if (((a1 >> 2) & (a2 < 3)) != 0) {
        return 0;
    }
    return 1;
}

void sub_142e30360(uint32_t a1, struct s_142e30360_1 *a2)
{
    uint32_t v1, v3, v8, v17, v20, v24, v68, v69, v74, v75, v77, v78;
    void *v2, *v5, *v11, *v18;
    uint64_t v4, v12, v21, v27, v28, v65, v71;
    struct s_142e30360_33 *v6;
    uint16_t v7, v23;
    bool v9, v10, v25;
    struct s_142e30360_34 *v13;
    uint8_t v14, v15, v26, v29, v42, v43, v47, v50;
    struct s_142e30360_35 *v16;
    struct s_142e30360_37 *v19;
    struct s_142e30360_38 *v22;
    float v30, v31, v37, v38, v39, v40, v41, v45, v46, v48, v49, v51, v61, v63, v64;
    struct s_142e30360_39 *v32;
    uint128_t v33, v34, v35, v36, v52, v53, v54, v55, v56, v57, v59, v62, v67, v73;
    int32_t v44, v58, v60, v66, v72;
    struct s_1450cb0e0_0 *v70;
    struct s_1450cb0e0_0 *v76;
    uint32_t local_18c;
    uint64_t local_188;
    uint8_t local_180[24];
    uint8_t local_168[48];
    uint8_t local_138[20];
    uint8_t local_f0[8];

    v1 = a1 & 0xffff;
    if (v1 == 0xffff) {
        return;
    }
    v2 = (void *)a2 + 0x74e4;
    v3 = a2->f0x74e0_32;
    v4 = (uint64_t)v3 << 2;
    v5 = (void *)a2 + v4 + 0x74e4;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        while (*(uint32_u *)v2 != a1) {
            if (v4 == 4) {
                v2 = v5;
                break;
            }
            v2 = v2 + 4;
            v4 = v4 - 4;
        }
    }
    if (v2 != v5 || v3 == a2->f0x74dc_32) {
        return;
    }
    a2->f0x74e0_32 = v3 + 1;
    *(uint32_u *)v5 = a1;
    if (v1 > 4799) {
        return;
    }
    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x8_16;
    v8 = a1 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7) {
        return;
    }
    if ((v9 | v10) == 0) {
        return;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (uint64_t)v8 * 52;
    v13 = v11 + v12;
    v14 = v13->f0x2c_8;
    v15 = v14;
    if (v14 == 0) {
        return;
    }
    *(ptr_u *)&local_180[8] = v13;
    v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v17 = 0;
    do {
        v18 = *(ptr_u *)&g_14a9e88c0;
        v19 = (struct s_142e30360_37 *)(*(uint64_u *)(*(uint64_u *)(v18 + ((uint64_t)v13->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v13->f0x26_16 + v17) << 5));
        v20 = *(uint32_u *)((void *)v19 + 4);
        v21 = (uint64_t)v20 & 0xffff;
        if (v21 == 0xffff || (uint32_t)v21 > 4799) goto continue_b61;
        v22 = *(ptr_u *)(v18 + (v21 << 3) + 3120);
        if (v22 == NULL) goto continue_b61;
        v23 = v22->f0x8_16;
        v24 = v20 >> 16;
        v25 = v23 != 0;
        v26 = v22->f0x48_16 != 0;
        if (v24 >= v23 || (v25 | v26) == 0) goto continue_b61;
        v27 = v22->f0x0_64;
        if (v27 == 0) goto continue_b61;
        v28 = (uint64_t)v24 * 52;
        v29 = a2->f0x85_8;
        local_18c = v17;
        local_188 = (uint64_t)v13;
        *(ptr_u *)&local_180[16] = v19;
        *(uint64_u *)local_180 = v27 + v28;
        v30 = 0.0f;
        v31 = 0.0f;
        for (;;) {
            if (!(40.0f > v30)) break;
            v28 = sub_140e5f1b0(*(uint64_u *)&g_14a9e88c0, local_180, &local_188, local_f0, v13, 0);
            if ((uint8_t)v28 == 0) break;
            v32 = *(ptr_u *)local_180;
            v33 = *(uint128_u *)v32;
            v34 = *(uint128_u *)local_188;
            v35 = v_fsub32x4(v33, v34);
            v36 = v_fmul32x4(v35, v35);
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37));
            v31 = v39 + v31;
            if (v32->f0x2c_8 > 2) goto continue_b57;
            if (!(v31 > 6.0f)) goto continue_b57;
            if (__builtin_expect(!!((v19->f0x14_8 & 0x20) != 0), 0)) {
                v40 = 0.5f * v19->f0x8_f32;
            } else {
                v41 = v19->f0x8_f32;
                v42 = v19->f0x1b_8;
                v43 = v19->f0x1a_8;
                if (v42 == 0) {
                    v44 = v43;
                } else {
                    if (v43 != 0) {
                        v45 = 0.5f * v19->f0xc_f32;
                        v40 = f32_fma(v41, (float)(int32_t)(uint32_t)v42, v45);
                        v46 = f32_fma(v41, (float)(int32_t)(uint32_t)v43, v45);
                        goto L_b34;
                    }
                    v44 = v42;
                }
                v40 = 0.5f * (float)v44 * v41;
            }
            v46 = v40;
        L_b34:
            v47 = v29 & 1;
            if (v47 != 0) {
                v48 = 6.0f;
            } else {
                v48 = 4.0f;
            }
            v49 = v40 + v46;
            v50 = v47 & !(v48 >= v49);
            if (v50 != 0) {
                v51 = 6.0f;
            } else {
                v51 = 4.0f;
            }
            v52 = v_fsub32x4(v34, v33);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
            v58 = f32_to_i32_trunc(v49 / v51);
            v59 = v_fadd32x4(v_fmul32x4(v57, u128(0x40c0000040c00000, 0x40c0000040c00000)), v33);
            v60 = v58 > 1 ? v58 : 1;
            v61 = f32_fma(-v51, (float)v60, v49) / (float)(v60 + 1);
            v62 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), 0x3f800000));
            v63 = v61 - v46 + 2.0f;
            v64 = v61 + v51;
            if (v50 == 0) {
                v65 = 1;
                for (;;) {
                    *(uint64_u *)local_138 = 0;
                    *(uint64_u *)&local_138[8] = 0x1ffff;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (v16->f0x1448_64 == 0) {
                        *(uint32_u *)&local_138[16] = 0;
                    }
                    v66 = v65 - 1;
                    sub_141a07230(local_168);
                    v67 = (uint128_t)as_u32(f32_fma(v64, (float)v66, v63));
                    *(uint128_t *)local_168 = v_fmuladd32x4(v62, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v59);
                    *(uint128_t *)&local_168[32] = v57;
                    *(uint8_t *)&local_138[14] = *(uint8_t *)&local_138[14] | 4;
                    sub_141a072d0(a2, local_168);
                    v68 = a2->f0x7c0_32;
                    v69 = a2->f0x7c4_32;
                    v70 = *(ptr_u *)local_138;
                    if (v70 != NULL) {
                        sub_1450cb0e0(v70, local_138);
                    }
                    if (v69 == v68) {
                        v31 = 0.0f;
                        v29 = 0;
                        break;
                    }
                    if ((int32_t)v65 >= v58) {
                        v31 = 0.0f;
                        v29 = 0;
                        break;
                    }
                    v65 = (uint32_t)(v65 + 1);
                }
            } else {
                v71 = 1;
                for (;;) {
                    *(uint64_u *)local_138 = 0;
                    *(uint64_u *)&local_138[8] = 0x1ffff;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (v16->f0x1448_64 == 0) {
                        *(uint32_u *)&local_138[16] = 0;
                    }
                    v72 = v71 - 1;
                    sub_141a07230(local_168);
                    v73 = (uint128_t)as_u32(f32_fma(v64, (float)v72, v63));
                    *(uint128_t *)local_168 = v_fmuladd32x4(v62, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v59);
                    *(uint128_t *)&local_168[32] = v57;
                    *(uint8_t *)&local_138[14] = *(uint8_t *)&local_138[14] | 2;
                    sub_141a072d0(a2, local_168);
                    v74 = a2->f0x7c0_32;
                    v75 = a2->f0x7c4_32;
                    v76 = *(ptr_u *)local_138;
                    if (v76 != NULL) {
                        sub_1450cb0e0(v76, local_138);
                    }
                    if (v75 == v74) {
                        v31 = 0.0f;
                        v29 = 0;
                        break;
                    }
                    if ((int32_t)v71 >= v58) {
                        v31 = 0.0f;
                        v29 = 0;
                        break;
                    }
                    v71 = (uint32_t)(v71 + 1);
                }
            }
        continue_b57:
            v77 = a2->f0x7c4_32;
            if (__builtin_expect(!!(v77 == a2->f0x7c0_32), 0)) {
                return;
            }
            v30 = v39 + v30;
            v13 = *(ptr_u *)&local_180[8];
            v19 = *(ptr_u *)&local_180[16];
            v28 = v77;
        }
        v17 = local_18c;
        v15 = v13->f0x2c_8;
    continue_b61:
        v78 = v17 + 1;
        v17 = v78;
    } while (v17 < v15);
    return;
}

int8_t sub_142e30a00(void *a1)
{
    uint8_t v1;
    uint32_t v2, v7, v11, v15;
    uint64_t v3, v12;
    void *v4, *v10, *v18;
    struct s_142e30a00_32 *v5;
    uint16_t v6, v14;
    bool v8, v9, v16, v17;
    struct s_142e30a00_33 *v13;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[65];

    local_88 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_88, local_78);
    if (sub_140f3a890(local_78) != 0) {
        v1 = 0;
    L_b2:
        return v1;
    }
    sub_14038bda0(local_68);
    *(ptr_u *)local_68 = a1;
    *(uint8_t *)&local_68[8] = 1;
    *(uint8_t *)&local_68[24] = *(uint8_t *)&local_68[24] | 0x48;
    *(uint32_u *)&local_68[12] = 0x41a00000;
    sub_1410feb20(local_68);
    if (*(uint8_t *)&local_68[64] != 1) {
        return 0;
    }
    if (!(1.5f > *(float_u *)&local_68[36])) {
        return 0;
    }
    v2 = *(uint32_u *)&local_68[40];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v3 > 4799) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = *(ptr_u *)(v4 + (v3 << 3) + 3120);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x8_16;
    v7 = v2 >> 16;
    v8 = v6 != 0;
    v9 = v5->f0x48_16 != 0;
    if (v7 >= v6) {
        return 0;
    }
    if ((v8 | v9) == 0) {
        return 0;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)&local_68[44];
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = *(ptr_u *)(v4 + (v12 << 3) + 3120);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14 || (v16 | v17) == 0) {
        return 0;
    }
    v18 = (void *)v13->f0x0_64;
    if (v18 != NULL) {
        if ((*(uint32_u *)(v10 + (uint64_t)v7 * 52 + 12) & 0x80000010) != 16) {
            v1 = (*(uint32_u *)(v18 + (uint64_t)v15 * 52 + 12) & 0x80000010) != 16;
            goto L_b2;
        }
    }
    return 0;
}
