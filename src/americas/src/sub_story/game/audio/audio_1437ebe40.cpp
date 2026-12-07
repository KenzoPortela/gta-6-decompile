#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437ebe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/scene/scene_140536b40.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_141a025b0.h"
#include "americas/src/sub_story/game/audio/audio_14205b7b0.h"
#include "americas/src/sub_story/game/system/system_142075e70.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5d50.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/system/system_144ece9d0.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000840.h"
#include "americas/src/sub_story/game/network/network_1451289e0.h"
#include "americas/src/sub_story/game/task/ai_145242b90.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/network_1455c4a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145cc08d0.h"

int8_t sub_1437ebe40(struct s_1437ebe40_0 *a1)
{
    void *v1, *v5, *v7, *v10;
    struct s_1437ebe40_33 *v2, *v4;
    bool v3, v17, v22;
    uint128_t v6, v8, v9, v12;
    uint8_t v11, v14, v18;
    uint32_t v13, v20, v21;
    struct s_1437ebe40_34 *v15;
    uint64_t v16, v23, v26;
    struct s_1437ebe40_38 *v19;
    struct s_1437ebe40_39 *v24;
    struct s_1437ebe40_40 *v25;
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1437ebe40_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    v3 = v2 == NULL;
    if (v3 || v2->f0x170_64 == 0) {
        v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    } else {
        v4 = v2;
    }
    v5 = ((char *)((void *)a1)) + 32;
    v6 = *(uint128_t *)v5;
    v7 = ((char *)((void *)a1)) + 48;
    v8 = *(uint128_t *)v7;
    sub_1437ec120(a1, v4);
    v9 = *(uint128_t *)v5;
    v10 = ((char *)(v1)) + 48;
    v11 = *(uint8_t *)v10;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        v12 = *(uint128_t *)v7;
        v13 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
        v14 = ~(uint8_t)v13;
        if (__builtin_expect(!!((v14 & 7) == 0), 0)) {
            v15 = (struct s_1437ebe40_34 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
            goto L_b22;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241;
    v17 = *(uint8_t *)v16 != 0;
    if (!v17) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v16 = 1;
    }
    VCALL(v1, 52)(v1,   &v15);
    v18 = *(uint8_t *)v10;
    if (!(v18 == 2)) {
        if (v18 != 4) goto L_b18;
        v15 = (struct s_1437ebe40_34 *)sub_144e62910(*(uint32_u *)(((char *)(v1)) + 156));
        if (v15 == NULL) goto L_b18;
        v15 = (struct s_1437ebe40_34 *)sub_142075e70(v15->f0x8_64);
    } else {
        v15 = (struct s_1437ebe40_34 *)sub_145000840(*(uint32_u *)(((char *)(v1)) + 156));
    }
    if ((uint8_t)(uint64_t)v15 != 0) {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        *(ptr_u *)&local_88[8] = (void *)sub_1437ecc80;
        *(ptr_u *)local_88 = &local_8c;
        *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        local_8c = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((v21 << 5) & 0xffc00000);
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_88,   &v15);
    }
L_b18:
    if (!v17) {
        v15 = ((struct s_140c6b070_0 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v15->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v15);
        }
        *(uint8_t *)v16 = 0;
    }
L_b22:
    v22 = v11 != 4;
    if (!v22) {
        v15 = (struct s_1437ebe40_34 *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v1)) + 192) == 14), 0)) {
            return (uint64_t)v15;
        }
    }
    if (v4 != NULL) {
        if (v4->f0x156_8 == 1) {
            return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
        }
    }
    v23 = sub_144f399e0(*(uint32_u *)(((char *)(v1)) + 156));
    if ((uint8_t)v23 != 0) {
        v15 = (struct s_1437ebe40_34 *)((v23 & 0xffffffffffffff00) | 1);
        if (v22 || *(uint16_u *)(((char *)(v1)) + 192) != 15) {
            return (uint64_t)v15;
        }
    }
    if (!v3) {
        v24 = (struct s_1437ebe40_39 *)v2->f0x170_64;
        if (v24 != NULL) {
            v25 = (struct s_1437ebe40_40 *)v24->f0x450_64;
            for (; v25 != NULL; v25 = ((struct s_1400befc0_34 *)(v25->f0x438_64))) {
                if (*(uint8_t *)(v25->f0x100_64 + 342) == 1) {
                    return ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v26 = sub_144e8f2f0(((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(&g_1492513d0)));
    if ((uint8_t)v26 != 0) {
        return (v26 & 0xffffffffffffff00) | 1;
    }
    a1->f0x14_8 = 0;
    return 0;
}

void sub_1437ec120(struct s_1437ec120_0 *a1, struct s_1437ec120_1 *a2)
{
    struct s_1437ec120_32 *v1, *v101;
    void *v2, *v18, *v19, *v20, *v22, *v23, *v26, *v30, *v39, *v45, *v50, *v51, *v57, *v58, *v86, *v106,
        *v113, *v133, *v135;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v24, v25, v27, v28, v35, v36,
        v37, v38, v40, v41, v65, v66, v67, v68, v69, v70, v78, v79, v80, v81, v82, v83, v84, v85, v87,
        v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v114, v115, v121, v122, v123, v125,
        v126, v127, v128, v129, v130, v131, v132, v134, v136;
    uint32_t v16, v29, v43, v49, v54, v61, v62, v74;
    struct s_1437ec120_33 *v17;
    v256_t v21, v34;
    uint64_t v31, v32, v46, v47, v48, v52, v53, v59, v60, v63, v64, v75, v77, v102, v104, v105;
    struct s_1437ec120_34 *v33;
    struct s_1437ec120_36 *v42, *v93, *v118, *v124;
    struct s_1437ec120_38 *v44;
    struct s_1437ec120_39 *v55;
    int32_t v56, v71, v73, v76;
    struct s_1437ec120_40 *v72;
    struct s_1437ec120_35 *v103;
    uint8_t v107, v108, v109, v110, v111, v112;
    bool v116;
    struct s_1437ec120_41 *v117;
    struct s_1437ec120_42 *v119;
    struct s_1437ec120_43 *v120;
    uint8_t local_468[256];
    uint8_t local_368[512];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[80];

    v1 = (struct s_1437ec120_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (void *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1455c4a40(v2, local_118);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_118, *(uint128_u *)&local_118[16])) & 7) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_118;
            *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)&local_118[16];
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v5 = v_fsub32x4(v3, v4);
            v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = 0;
            v8 = u128(0x80000000800000, 0x80000000800000);
            v9 = v_fadd32x4(v3, v4);
            v10 = v_fmul32x4(v5, v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
            return;
        }
    }
    a1->f0x16_8 = 0;
    v16 = v1->f0x9c_32;
    v17 = (struct s_1437ec120_33 *)sub_144e525d0(v16);
    if (v17 != NULL) {
        if ((uint8_t)sub_144ece9d0(v16) != 0) {
            v18 = ((char *)((void *)a1)) + 32;
            v19 = ((char *)((void *)a1)) + 48;
            *(ptr_u *)&local_118[72] = v18;
            *(uint64_u *)v18 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v18)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v19 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v19)) + 8) = 0xff7fffffff7fffff;
            if (a2 != NULL) {
                if (a2->f0x10_32 != 0) {
                    v20 = ((char *)((void *)a2)) + 80;
                    v21 = *(v256_u *)v20;
                    v22 = ((char *)((void *)a2)) + 96;
                    *(v256_u *)&local_118[16] = *(v256_u *)v22;
                    *(v256_u *)local_118 = v21;
                    v23 = ((char *)((void *)a2)) + 128;
                    v24 = *(uint128_t *)v23;
                    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                    sub_145383290(a2, local_118, local_128, local_148, 0);
                    v26 = *(ptr_u *)&local_118[72];
                    v27 = *(uint128_t *)local_128;
                    v28 = *(uint128_t *)local_148;
                    v4 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v27, *(uint128_u *)v26));
                    v3 = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v27, *(uint128_u *)v19));
                    *(uint128_t *)v26 = v4;
                    *(uint128_t *)v19 = v3;
                    v29 = v17->f0x1c_32;
                    if (v29 == 0) {
                        v5 = v_fsub32x4(v3, v4);
                        v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v7 = 0;
                        v8 = u128(0x80000000800000, 0x80000000800000);
                        v9 = v_fadd32x4(v3, v4);
                        v10 = v_fmul32x4(v5, v6);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = rsqrtps(v13);
                        v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
                        *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
                        return;
                    }
                    v30 = (void *)v17->f0x20_64;
                    v31 = (uint64_t)v29 << 3;
                    v32 = 0;
                    do {
                        v33 = ((struct s_14002cd70_0 *)(*(ptr_u *)*(uint64_u *)(((char *)(v30)) + v32)));
                        if (v33 == NULL || v33->f0x8_64 == 0) goto continue_b14;
                        v34 = *(v256_u *)v20;
                        *(v256_u *)&local_118[16] = *(v256_u *)v22;
                        *(v256_u *)local_118 = v34;
                        v35 = *(uint128_t *)v23;
                        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_118[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35);
                        v37 = *(uint128_t *)(((char *)((void *)v33)) + 128);
                        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v37), 0)) & 7) == 0), 1)) {
                            *(uint64_u *)local_118 = 0x3f800000;
                            *(uint64_u *)&local_118[8] = 0;
                            *(uint64_u *)&local_118[24] = 0;
                            *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_118[32] = 0;
                            *(uint64_u *)&local_118[40] = 0x3f800000;
                            *(uint128_t *)&local_118[48] = 0;
                        }
                        sub_145383290(v33, local_118, &local_168, &local_158, 0);
                        v39 = *(ptr_u *)&local_118[72];
                        v40 = local_168;
                        v41 = local_158;
                        v4 = v_fmin_x86_32x4(v41, v_fmin_x86_32x4(v40, *(uint128_u *)v39));
                        v3 = v_fmax_x86_32x4(v41, v_fmax_x86_32x4(v40, *(uint128_u *)v19));
                        *(uint128_t *)v39 = v4;
                        *(uint128_t *)v19 = v3;
                    continue_b14:
                        v32 = v32 + 8;
                    } while (v31 != v32);
                    v5 = v_fsub32x4(v3, v4);
                    v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v7 = 0;
                    v8 = u128(0x80000000800000, 0x80000000800000);
                    v9 = v_fadd32x4(v3, v4);
                    v10 = v_fmul32x4(v5, v6);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
                    *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
                    return;
                }
            }
            *(uint64_u *)&local_118[64] = VCALL(v1, 21)(v1, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
            v42 = (struct s_1437ec120_36 *)v1->f0x20_64;
            *(uint128_t *)*(uint64_u *)&local_118[72] = *(uint128_t *)(((char *)((void *)v42)) + 48);
            *(uint128_t *)v19 = *(uint128_t *)(((char *)((void *)v42)) + 64);
            __chkstk();
            *(ptr_u *)&local_118[8] = local_368;
            *(uint64_u *)local_118 = 64;
            __chkstk();
            *(ptr_u *)&local_128[8] = local_468;
            *(uint64_u *)local_128 = 64;
            sub_141a025b0(((struct s_1401808c0_33 *)(*(uint64_u *)(((char *)(sub_144e34680(v1->f0x9c_32))) + 16))), ((struct s_1400095e0_32 *)(local_118)), ((struct s_1400095e0_32 *)(local_128)));
            v43 = *(uint32_u *)&local_118[4];
            if (v43 != 0) {
                v44 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
                if (v44 != NULL) {
                    v45 = *(ptr_u *)&local_118[8];
                    v46 = *(uint64_u *)&local_128[8];
                    *(uint64_u *)&local_148[24] = *(uint64_u *)&local_118[64] + 416;
                    *(uint64_u *)&local_148[16] = v46;
                    v47 = 0;
                    do {
                        if (v44 != NULL) {
                            v48 = *(uint64_u *)(((char *)(v45)) + (v47 << 3));
                            if (v48 == 0) goto continue_b39;
                            if (v44->f0x20_8 != 1 || v44->f0x21_8 == 1) {
                                v49 = v44->f0x14_32;
                                if (v49 == 0) goto continue_b39;
                                v50 = (void *)v44->f0x18_64;
                                v51 = *(ptr_u *)&g_14ab83ec0;
                                v52 = (uint64_t)v49 << 2;
                                v53 = 0;
                                for (;;) {
                                    v54 = *(uint32_u *)(((char *)(v50)) + v53);
                                    v55 = ((struct s_140077e60_33 *)(((char *)(v51)) + v54));
                                    if (*(uint64_u *)((v54 != 0 ? (uint64_t)v55 : (uint64_t)v54) + 32) == v48) break;
                                    v53 = v53 + 4;
                                    if (v52 == v53) goto continue_b39;
                                }
                            } else {
                                v56 = v44->f0x14_32 - 1;
                                if (v56 < 0) goto continue_b39;
                                v57 = (void *)v44->f0x18_64;
                                v58 = *(ptr_u *)&g_14ab83ec0;
                                v59 = 0;
                                v60 = (uint32_t)v56;
                                for (;;) {
                                    v61 = (uint32_t)(v59 + v60) >> 1;
                                    v62 = *(uint32_u *)(((char *)(v57)) + ((uint64_t)v61 << 2));
                                    v55 = ((struct s_140077e60_33 *)(((char *)(v58)) + v62));
                                    v63 = *(uint64_u *)((v62 != 0 ? (uint64_t)v55 : (uint64_t)v62) + 32);
                                    if (v63 == v48) break;
                                    if (v63 > v48) {
                                        v60 = v61 - 1;
                                    } else {
                                        v59 = v61 + 1;
                                    }
                                    if ((int32_t)v59 > (int32_t)v60) goto continue_b39;
                                }
                            }
                            if (v55 == NULL || v55->f0x19_8 != 1) goto continue_b39;
                            v64 = ((uint64_t)(sub_144e9e090(((void *)(v55->f0x10_64)))));
                            v65 = *(uint128_t *)v64;
                            v66 = *(uint128_t *)(v64 + 16);
                            if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_118[64])), *(uint32_u *)(*(uint64_u *)&local_148[16] + (v47 << 2)), local_148) == 0) {
                                v67 = 0x3f800000;
                                v68 = 0;
                                v69 = 0x3f80000000000000;
                                v70 = u128(0x3f800000, 0x0);
                            } else {
                                v71 = *(uint32_u *)local_148;
                                v72 = ((struct s_1401f1940_51 *)(*(ptr_u *)&local_118[64]));
                                v73 = v72->f0x1d0_32;
                                v74 = v71 - v73;
                                if (v71 >= v73) {
                                    v75 = *(uint64_u *)&local_148[24];
                                    v76 = v74;
                                } else {
                                    v75 = v72->f0x18_64 + 48;
                                    v76 = v71;
                                }
                                v77 = *(uint64_u *)v75 + ((int64_t)v76 << 6);
                                v78 = *(uint128_t *)(v77 + 16);
                                v79 = *(uint128_t *)v77;
                                v80 = *(uint128_t *)(v77 + 32);
                                v81 = *(uint32_u *)(v77 + 56);
                                v82 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
                                v83 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
                                v70 = v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v67 = v_shuffle32x4(v82, v83, 0, 4, 1, 5);
                                v69 = v_shuffle32x4(v82, v83, 2, 6, 3, 7);
                                v84 = *(uint32_u *)(v77 + 48);
                                v85 = *(uint32_u *)(v77 + 52);
                                v68 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v69, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v67, v_shuffle32x4(v84, v84, 0, 0, 0, 0)))));
                            }
                            v86 = *(ptr_u *)&local_118[72];
                            v44 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
                            v87 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v66, v65));
                            v88 = (uint32_t)v87;
                            v89 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v66, v65));
                            v90 = v_fmuladd32x4(v70, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v67, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v68)));
                            v91 = (uint32_t)v89;
                            v92 = v_fmuladd32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
                            *(uint128_t *)v86 = v_fmin_x86_32x4(v_fsub32x4(v90, v92), *(uint128_u *)v86);
                            *(uint128_t *)v19 = v_fmax_x86_32x4(v_fadd32x4(v90, v92), *(uint128_u *)v19);
                        }
                    continue_b39:
                        v47 = v47 + 1;
                    } while (v47 != v43);
                }
            }
            a1->f0x16_8 = 1;
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v5 = v_fsub32x4(v3, v4);
            v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v7 = 0;
            v8 = u128(0x80000000800000, 0x80000000800000);
            v9 = v_fadd32x4(v3, v4);
            v10 = v_fmul32x4(v5, v6);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
            return;
        }
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 2) != 0), 0)) {
        v93 = (struct s_1437ec120_36 *)v1->f0x20_64;
        v94 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)(((char *)((void *)v93)) + 48));
        v95 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)v93)) + 64));
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v94;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v95;
        v96 = v_fmul32x4(v_fsub32x4(v95, v94), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v15 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v95, v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99), 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_1492513d0))) != 0), 1)) {
        v101 = v1;
        for (;;) {
            v101 = (struct s_1437ec120_32 *)v101->f0x80_64;
            if (v101 == NULL) break;
            if ((uint8_t)sub_144e8f2f0(v101, ((struct s_140001830_35 *)(&g_1492513d0))) == 0) {
                VCALL(v101, 70)(v101, local_118);
                *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_118;
                *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)&local_118[16];
                VCALL(v101, 69)(v101, local_118);
                *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_118;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 4), 0)) {
        v102 = __clobbered_rdx;
    } else {
        if (v1->f0xc0_16 == 14) {
            v103 = (struct s_1437ec120_35 *)sub_1453c0100(v1->f0x9c_32);
            if (v103 != NULL) {
                sub_145242c30(((void *)(v103->f0x18_64)), ((char *)((void *)a1)) + 32);
                sub_145242b90(((void *)(v103->f0x18_64)), ((char *)((void *)a1)) + 64); return;
            }
        }
        if (__builtin_expect(!!((int8_t)v1->f0x101_8 < 0), 0)) {
            v102 = __clobbered_rdx;
        } else {
            v104 = sub_144d9fa40(v1->f0x9c_32);
            if (v104 == 0) {
                v102 = __clobbered_rdx;
            } else {
                v105 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                v106 = (void *)(v104 + v105);
                v107 = *(uint8_t *)(((char *)(v106)) + 24);
                if (__builtin_expect(!!(v107 != 30), 0)) {
                    v102 = (__clobbered_rdx & 0xffffffffffffff00) | v107;
                } else {
                    v108 = *(uint8_t *)(((char *)(v106)) + 25);
                    if (v108 != 30) {
                        v102 = (v105 & 0xffffffffffffff00) | v108;
                    } else {
                        v109 = *(uint8_t *)(((char *)(v106)) + 26);
                        if (v109 != 30) {
                            v102 = (v105 & 0xffffffffffffff00) | v109;
                        } else {
                            v110 = *(uint8_t *)(((char *)(v106)) + 27);
                            if (v110 != 30) {
                                v102 = (v105 & 0xffffffffffffff00) | v110;
                            } else {
                                v111 = *(uint8_t *)(((char *)(v106)) + 28);
                                if (v111 != 30) {
                                    v102 = (v105 & 0xffffffffffffff00) | v111;
                                } else {
                                    v112 = *(uint8_t *)(((char *)(v106)) + 29);
                                    v102 = (v105 & 0xffffffffffffff00) | v112;
                                    if (v112 == 30) goto L_b73;
                                }
                            }
                        }
                    }
                }
                v113 = *(ptr_u *)(v104 + ((uint64_t)(uint8_t)v102 << 3) + 160);
                if (__builtin_expect(!!(v113 != NULL), 0)) {
                    v114 = *(uint128_t *)(((char *)(v113)) + 400);
                    v115 = *(uint128_t *)(((char *)(v113)) + 416);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v114, v115)) & 7) == 0) goto L_b80;
                }
            }
        }
    }
L_b73:
    v116 = a2 == NULL;
    if (!v116) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   != 0) {
            if ((uint8_t)sub_1437ecd40(a1, ((struct s_1400179c0_32 *)(a2)), v1) != 0) {
                return;
            }
            if ((uint8_t)sub_1451289e0(a1, a2) != 0) {
                return;
            }
            v117 = (struct s_1437ec120_41 *)a2->f0x170_64;
            if (v117 == NULL || v117->f0x460_64 == 0) goto L_b86;
            sub_145cc08d0(((struct s_145cc08d0_0 *)(v117)), local_118, local_128);
            v115 = *(uint128_t *)local_128;
            v114 = *(uint128_t *)local_118;
            goto L_b80;
        }
        v102 = __clobbered_rdx;
    }
    if ((uint8_t)sub_1409d3e70(0x794530c7, (v102 & 0xffffffffffffff00) | 1) != 0) {
        v118 = (struct s_1437ec120_36 *)v1->f0x20_64;
        if (v118 != NULL && v118->f0x60_64 == 0x8d06f37491cef0e8) {
            if ((uint8_t)sub_1437ed330(v1, ((char *)((void *)a1)) + 32, ((char *)((void *)a1)) + 64) != 0) {
                return;
            }
        }
    }
    if (!v116) {
    L_b86:
        if ((a1->f0x10_8 & 1) == 0) {
            v119 = (struct s_1437ec120_42 *)a2->f0x8_64;
            if (v119 == NULL) {
                return;
            }
            v120 = (struct s_1437ec120_43 *)v119->f0x20_64;
            if (v120 == NULL) {
                return;
            }
            v121 = *(uint128_t *)(((char *)((void *)v120)) + 32);
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)v120)) + 48);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = v121;
            v15 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v120)) + 64), (uint128_t)v120->f0x14_32, 0, 1, 2, 4);
            *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
            return;
        }
    }
    v122 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v123 = v_fadd32x4(v_shuffle32x4(v122, v_shuffle32x4(v122, *(uint128_u *)(((char *)((void *)v1)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v123, u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) == 0) {
        return;
    }
    v124 = (struct s_1437ec120_36 *)v1->f0x20_64;
    v125 = *(uint128_t *)(((char *)((void *)v124)) + 48);
    v126 = *(uint128_t *)(((char *)((void *)v124)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmul32x4(v125, v123);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmul32x4(v126, v123);
    v127 = v_fmul32x4(v_fsub32x4(v126, v125), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = rsqrtps(v130);
    v132 = (uint32_t)v123;
    v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v130), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v123, v123, 1, 1, 5, 5)), v_shuffle32x4(v123, v123, 2, 2, 6, 6))), *(uint128_u *)(((char *)((void *)a1)) + 64), 4, 5, 6, 3);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
    return;
L_b80:
    v133 = ((char *)((void *)a1)) + 32;
    v134 = v_fmin_x86_32x4(v114, *(uint128_u *)v133);
    *(uint128_t *)v133 = v134;
    v135 = ((char *)((void *)a1)) + 48;
    v136 = v_fmax_x86_32x4(v115, *(uint128_u *)v135);
    *(uint128_t *)v135 = v136;
    v5 = v_fsub32x4(v136, v134);
    v6 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = 0;
    v8 = u128(0x80000000800000, 0x80000000800000);
    v9 = v_fadd32x4(v136, v134);
    v10 = v_fmul32x4(v5, v6);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), v7, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v9, v6), v_fcmp_ole32x4(v8, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), v_fmul32x4(v_fmul32x4(v14, v14), v13), v6), v14, v14), v13), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
    return;
}

void sub_1437ecc80(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1437ecc80_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    struct s_1437ecc80_33 *v9;
    struct s_143ae5d50_0 *v10;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 2) {
        v9 = (struct s_1437ecc80_33 *)sub_1454dcdb0(*(uint32_u *)(((char *)(v7)) + 156));
        if (v9 != NULL) {
            sub_14205b7b0(v9->f0x8_64); return;
        }
    } else if (v8 == 4) {
        v10 = (struct s_143ae5d50_0 *)sub_14033dc90(*(uint32_u *)(((char *)(v7)) + 156));
        if (v10 != NULL) {
            sub_143ae5d50(v10); return;
        }
    }
    return;
}

int8_t sub_1437ecd40(void *a1, struct s_1437ecd40_1 *a2, struct s_1437ecd40_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v10, *v17, *v20, *v27, *v31, *v39, *v60, *v61, *v65, *v66, *v70, *v71;
    struct s_1437ecd40_32 *v2;
    uint64_t v3, v9, v12, v13, v14, v16, v24, v25, v26;
    uint8_t v4, v6;
    struct s_1437ecd40_33 *v5;
    struct s_1437ecd40_34 *v7;
    uint32_t v8, v11, v15, v19, v21, v22, v23, v28, v30, v62, v72;
    struct s_1437ecd40_35 *v18;
    struct s_1437ecd40_36 *v29;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v67, v68, v73, v74, v75, v76, v77;
    bool v63;
    struct s_1437ecd40_38 *v64;
    struct s_1437ecd40_40 *v69;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[44];
    uint8_t local_100[88];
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    if ((uint8_t)sub_144edc1d0(a3->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (void *)VCALL(a3, 36)(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_14000b810_32 *)(*(ptr_u *)(((char *)(v1)) + 128)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x40_64;
    *(uint64_u *)&local_100[16] = v3;
    if (v3 == 0 || a2->f0x1a8_64 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v4 == 255) {
        return 0;
    }
    v5 = ((struct s_140005d90_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v4 << 3) + 16)));
    if (v5 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_100[80] = a1;
    *(uint64_u *)(((char *)(a1)) + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 48) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a1)) + 56) = 0xff7fffffff7fffff;
    if (v5->f0x9c_32 == 0) {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v1, v9, v9, v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    }
    v10 = ((char *)((void *)v5)) + 192;
    sub_142ba2480(local_100, ((struct s_140057970_32 *)(v10)));
    sub_142ba2480(local_138, ((struct s_140057970_32 *)(v10)));
    v11 = v5->f0x9c_32;
    sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_138)));
    *(ptr_u *)&local_100[48] = a3;
    *(ptr_u *)&local_100[56] = a2;
    if (v11 == 0) {
        v12 = 0;
        v13 = (uint64_t)local_178;
    } else {
        v14 = (((uint64_t)v11 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = (uint64_t)local_178 - v14;
        v13 = v12;
    }
    *(uint32_u *)&local_158[4] = 0;
    *(uint64_u *)&local_158[8] = v12;
    *(uint32_u *)local_158 = v11;
    *(ptr_u *)&local_100[24] = v5;
    sub_1447b2b90(v5, ((struct s_1400095e0_32 *)(local_158)), 0);
    v15 = *(uint32_u *)&local_158[4];
    *(uint64_u *)&local_100[32] = v15;
    if (v15 != 0) {
        *(uint64_u *)&local_100[40] = *(uint64_u *)&local_158[8];
        v16 = 0;
        do {
            v17 = *(ptr_u *)&local_100[40];
            *(uint64_u *)&local_100[72] = v16;
            v18 = ((struct s_140005d90_32 *)(*(ptr_u *)(((char *)(v17)) + (v16 << 3))));
            v19 = v18->f0x8_32;
            v20 = (void *)v18->f0x10_64;
            *(ptr_u *)&local_100[8] = v18;
            v21 = v19 << 4;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v22 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 1296 + (v22 & 0xf)))) break;
                    v23 = v22 + 1;
                    if (v21 == v23) {
                        v22 = v21;
                        break;
                    }
                    v22 = v23;
                }
            }
            v24 = (uint64_t)(v19 & 0xfffffff) * 1296;
            *(uint64_u *)&local_100[64] = v24;
            v25 = (uint64_t)(v22 >> 4) * 1296 + (v22 & 0xf) * 80;
            if (v25 == v24) goto continue_b32;
            *(uint64_u *)&local_100[64] = *(uint64_u *)&local_100[64] + 16;
            v26 = v25 + 16;
            do {
                v27 = ((char *)(v20)) + v26;
                v28 = *(uint32_u *)v27;
                ((struct class_146681060 *)((struct class_146681060 *)local_178))->ctor();
                v29 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_100[8]));
                v30 = v29->f0x8_32;
                v31 = (void *)v29->f0x10_64;
                *(ptr_u *)(v13 - 16) = local_178;
                if ((uint8_t)sub_1447b22b0(v30, v31, v28, ((struct s_140025f40_2 *)(&local_148)), __unset(stack_28)) != 0) {
                    v32 = *(uint128_t *)&local_178[16];
                    v33 = local_148;
                    v34 = v_fadd32x4(v33, v32);
                    v35 = v_fsub32x4(v33, v32);
                    sub_1437ed4c0(((struct class_146699e40 *)(*(uint64_u *)&local_100[16])), ((struct s_1437ed4c0_1 *)(((char *)(v27)) + 16)), local_138, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_100[24] + 160) + *(uint64_u *)&local_100[72] * 40 + 16));
                    v36 = *(uint128_t *)local_138;
                    v37 = *(uint32_u *)&local_138[12];
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = *(ptr_u *)&local_100[80];
                    v40 = v_fadd32x4(v36, v36);
                    v41 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                    v42 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                    v43 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                    v45 = v_fmuladd32x4(v42, v40, v_fmul32x4(v43, v38));
                    v46 = v_fmuladd32x4(v_fneg32x4(v38), v44, v_fmul32x4(v41, v40));
                    v47 = v_fmuladd32x4(v_fneg32x4(v44), v42, v_fneg32x4(v_fmuladd32x4(v41, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v48 = *(uint32_u *)&local_138[32];
                    v49 = v_fmul32x4(v_shuffle32x4(v46, v_shuffle32x4(v47, v45, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
                    v50 = *(uint32_u *)&local_138[36];
                    v51 = v_fmul32x4(v_shuffle32x4(v45, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v50, v50, 0, 0, 0, 0));
                    v52 = *(uint32_u *)&local_138[40];
                    v53 = v_fmul32x4(v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0));
                    v54 = v_fmul32x4(v_fadd32x4(v34, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v55 = (uint32_t)v54;
                    v56 = v_fmuladd32x4(v53, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v49, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_138[16])));
                    v57 = v_fmul32x4(v_fsub32x4(v34, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v58 = (uint32_t)v57;
                    v59 = v_fmuladd32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                    v60 = ((char *)(v39)) + 32;
                    *(uint128_t *)v60 = v_fmin_x86_32x4(v_fsub32x4(v56, v59), *(uint128_u *)v60);
                    v61 = ((char *)(v39)) + 48;
                    *(uint128_t *)v61 = v_fmax_x86_32x4(v_fadd32x4(v59, v56), *(uint128_u *)v61);
                }
                if (__builtin_expect(!!(v22 == v21), 0)) {
                    v62 = v21;
                    goto continue_b31;
                }
                v62 = v22 + 1;
                for (;;) {
                    v63 = v62 == v21;
                    if (v62 >= v21) {
                        if (v63) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v62 >> 4) * 1296 + (v62 & 0xf)))) goto continue_b31;
                    v62 = v62 + 1;
                }
                v62 = v21;
            continue_b31:
                v26 = (uint64_t)(v62 >> 4) * 1296 + (v62 & 0xf) * 80 + 16;
                v22 = v62;
            } while (v26 != *(uint64_u *)&local_100[64]);
        continue_b32:
            v16 = *(uint64_u *)&local_100[72] + 1;
        } while (v16 < *(uint64_u *)&local_100[32]);
    }
    sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_100)));
    v64 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_100[80]));
    if ((v64->f0x10_8 & 1) != 0) {
        v65 = *(ptr_u *)(*(uint64_u *)&local_100[48] + 32);
        v66 = ((char *)((void *)v64)) + 32;
        v67 = v_fmin_x86_32x4(*(uint128_t *)(((char *)(v65)) + 48), *(uint128_u *)v66);
        *(uint128_t *)v66 = v67;
        v68 = v_fmax_x86_32x4(*(uint128_t *)(((char *)(v65)) + 64), *(uint128_u *)(((char *)((void *)v64)) + 48));
        *(uint128_t *)(((char *)((void *)v64)) + 48) = v68;
    } else {
        v69 = ((struct s_140026960_0 *)(*(ptr_u *)(*(uint64_u *)&local_100[56] + 8)));
        if (v69 == NULL) {
            v67 = *(uint128_t *)(((char *)((void *)v64)) + 32);
            v68 = *(uint128_t *)(((char *)((void *)v64)) + 48);
        } else {
            v70 = ((char *)((void *)v64)) + 32;
            v67 = *(uint128_t *)v70;
            v68 = *(uint128_t *)(((char *)((void *)v64)) + 48);
            v71 = (void *)v69->f0x20_64;
            if (v71 != NULL) {
                v67 = v_fmin_x86_32x4(*(uint128_t *)(((char *)(v71)) + 48), v67);
                v68 = v_fmax_x86_32x4(*(uint128_t *)(((char *)(v71)) + 32), v68);
                *(uint128_t *)v70 = v67;
                *(uint128_t *)(((char *)((void *)v64)) + 48) = v68;
            }
        }
    }
    v72 = movemask32x4(v_fcmp_ole32x4(v67, v68));
    if ((~(uint8_t)v72 & 7) == 0) {
        v73 = v_fmul32x4(v_fsub32x4(v68, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        *(uint128_t *)(((char *)((void *)v64)) + 64) = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v67, v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76), 0, 1, 2, 7);
        return 1;
    }
    return 0;
}

int8_t sub_1437ed330(struct s_1437ed330_0 *a1, void *a2, void *a3)
{
    struct s_1437ed330_32 *v1;
    void *v2, *v7, *v12;
    uint128_t v3, v4, v14, v17, v18, v19, v20, v21;
    uint32_t v5, v10, v15, v16;
    uint32_t v6;
    uint64_t v8, v9;
    int16_t v11;
    v256_t v13;
    uint8_t local_98[48];

    v1 = (struct s_1437ed330_32 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)(v2)) + 48);
    v4 = *(uint128_t *)(((char *)(v2)) + 64);
    v5 = v1->f0x1d4_32;
    if (v5 != 0) {
        v6 = v1->f0x1d8_32;
        v7 = (void *)v1->f0x0_64;
        v8 = (uint64_t)v7 + (uint64_t)(uint32_t)v6 * 48 + 48;
        v9 = (int64_t)v6 * 96 + (uint64_t)v7;
        v10 = 0;
        do {
            v11 = *(uint16_u *)(v9 + ((int64_t)(int32_t)v10 << 1) + 48);
            if (__builtin_expect(!!(v11 == -1), 0)) {
                sub_144da5ae0(v1, local_98, v10);
            } else {
                v12 = (void *)(v8 + (int64_t)v11 * 48);
                v13 = *(v256_u *)v12;
                *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v12)) + 16);
                *(v256_u *)local_98 = v13;
            }
            v14 = *(uint128_t *)&local_98[16];
            v15 = v10 + 1;
            v3 = v_fmin_x86_32x4(v14, v3);
            v4 = v_fmax_x86_32x4(v14, v4);
            v10 = v15;
        } while (v10 < v5);
    }
    v16 = movemask32x4(v_fcmp_ole32x4(v3, v4));
    if ((~(uint8_t)v16 & 7) == 0) {
        *(uint128_t *)a2 = v3;
        *(uint128_t *)(((char *)(a2)) + 16) = v4;
        v17 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        *(uint128_t *)a3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), 0, 1, 2, 7);
        return 1;
    }
    return 0;
}

void sub_1437ed4c0(struct s_1437ed4c0_0 *a1, struct s_1437ed4c0_1 *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v10, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37;
    uint32_t v4, v5, v6;
    uint64_t v7, v14, v20;
    v256_t v8, v9, v15, v16, v21, v22;
    uint32_t v17;
    void *v18;
    int16_t v19;
    uint8_t local_b8[48];

    if ((a2->f0x3e_8 & 1) != 0) {
        v1 = *(uint128_t *)a2;
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        if ((a2->f0x3d_8 & 2) != 0) {
            v4 = a2->f0x38_32;
        } else {
            v5 = a2->f0x34_32;
            v6 = v5 != 0 ? v5 : a4;
            sub_14006e840(a1, ((struct s_14002cac0_1 *)(local_b8)), v6);
            if (*(uint8_t *)local_b8 == 0) {
                v7 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
                v8 = *(v256_u *)v7;
                v9 = *(v256_u *)(v7 + 16);
                v10 = trunc128_256(v9);
                v11 = extract128_256(v9, 128);
                v12 = trunc128_256(v8);
                v13 = extract128_256(v8, 128);
                goto L_b10;
            }
            v4 = *(uint32_u *)&local_b8[4];
        }
        if (v4 == -1) {
            v14 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
            v15 = *(v256_u *)v14;
            v16 = *(v256_u *)(v14 + 16);
            v10 = trunc128_256(v16);
            v11 = extract128_256(v16, 128);
            v12 = trunc128_256(v15);
            v13 = extract128_256(v15, 128);
        } else {
            v17 = a1->f0x1d8_32;
            v18 = (void *)a1->f0x0_64;
            v19 = *(uint16_u *)(((char *)(v18)) + (int64_t)v17 * 96 + ((int64_t)(int32_t)v4 << 1) + 48);
            if (v19 == -1) {
                sub_144da5ae0(a1, local_b8, v4);
                goto L_b11;
            }
            v20 = (int64_t)v19 * 48 + ((uint64_t)v18 + (uint64_t)(uint32_t)v17 * 48);
            v21 = *(v256_u *)(v20 + 48);
            v22 = *(v256_u *)(v20 + 64);
            v10 = trunc128_256(v22);
            v11 = extract128_256(v22, 128);
            v12 = trunc128_256(v21);
            v13 = extract128_256(v21, 128);
        }
    L_b10:
        *(v256_u *)&local_b8[16] = concat256_128(v11, v10);
        *(v256_u *)local_b8 = concat256_128(v13, v12);
    L_b11:
        v3 = *(uint128_t *)&local_b8[32];
        v24 = *(uint32_u *)&local_b8[12];
        v23 = *(uint128_t *)local_b8;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint128_t *)a2;
        v27 = *(uint32_u *)local_b8;
        v28 = *(uint32_u *)&local_b8[4];
        v29 = *(uint32_u *)&local_b8[8];
        v30 = v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a2)) + 16));
        v31 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v32 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
        v33 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v31));
        v34 = v_fadd32x4(v33, v33);
        v35 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v35, v26, 0, 5, 2, 7);
        v37 = v_shuffle32x4(v35, v26, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle64x2(v26, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_fmul32x4(v26, v25))));
        v2 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)), v_fmuladd32x4(v25, v34, v_fadd32x4(v30, *(uint128_u *)&local_b8[16])));
    }
    *(uint128_t *)a3 = v1;
    *(uint128_t *)(((char *)(a3)) + 16) = v2;
    *(uint128_t *)(((char *)(a3)) + 32) = v3;
    return;
}
