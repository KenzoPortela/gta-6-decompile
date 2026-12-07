#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014a510.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140673090.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/task/ai_1452fb930.h"

void sub_14500c5c0(struct s_14500c5c0_0 *a1, uint64_t a2, float a3, struct s_14500c5c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14500c5c0_32 *v1;
    void *v2, *v11, *v13, *v35, *v37, *v39, *v57, *v59, *v61, *v81, *v83, *v85, *v109, *v111, *v113, *v125;
    uint8_t v3, v18, v124;
    uint128_t v4, v24, v28, v29, v30, v31, v33, v38, v46, v50, v51, v52, v53, v55, v60, v70, v74, v75,
        v76, v77, v79, v84, v91, v92, v98, v102, v103, v104, v105, v107, v112;
    struct s_14500c5c0_33 *v5;
    uint32_t v6, v9, v17, v32, v40, v41, v54, v62, v63, v78, v86, v87, v94, v95, v106, v115, v116, v122,
        v123;
    struct s_14500c5c0_34 *v7;
    uint64_t v8, v14, v15, v34, v36, v44, v56, v58, v66, v67, v80, v82, v90, v108, v110, v119, v120, v121;
    struct s_14500c5c0_36 *v10;
    v256_t v12, v16;
    struct s_14500c5c0_56 *v19;
    struct s_144e36e50_0 *v20;
    struct s_14500c5c0_35 *v21, *v68, *v96;
    struct s_14500c5c0_38 *v22;
    struct s_14500c5c0_39 *v23;
    struct s_14500c5c0_40 *v25, *v99;
    uint16_t v26, v48, v72, v100;
    struct s_14500c5c0_42 *v27, *v101;
    struct s_14500c5c0_41 *v42;
    struct s_144e4bf10_0 *v43;
    struct s_14500c5c0_43 *v45;
    struct s_14500c5c0_44 *v47;
    struct s_14500c5c0_46 *v49;
    struct s_14500c5c0_45 *v64;
    struct s_144e4bf10_0 *v65;
    struct s_14500c5c0_47 *v69;
    struct s_14500c5c0_48 *v71;
    struct s_14500c5c0_50 *v73;
    struct s_14500c5c0_49 *v88;
    struct s_144e4bf10_0 *v89;
    float v93;
    struct s_14500c5c0_51 *v97;
    struct s_14500c5c0_52 *v114;
    struct s_14500c5c0_53 *v117;
    struct s_144e4bf10_0 *v118;
    uint8_t local_1e3;
    uint8_t local_1e2;
    uint8_t local_1e1[1];
    uint32_t local_1e0;
    uint8_t local_1dc[20];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    *(uint64_u *)&local_1dc[12] = a2;
    v1 = (struct s_14500c5c0_32 *)a7;
    v2 = (void *)a5;
    v3 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    a1->f0x60b8_f32 = a3 + a1->f0x60b8_f32;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(v2 + 240);
    }
    v1->f0x238_64 = v4;
    v1->f0x240_32 = (uint32_t)(v4 >> 64);
    local_1e3 = v3;
    v5 = (struct s_14500c5c0_33 *)a1->f0x90_64;
    v6 = v5->f0x180_64;
    if ((v6 >> 27) & 1) {
        v7 = *(ptr_u *)(v5->f0x188_64 + ((uint64_t)popcnt32(v6 & 0x7ffffff) << 3));
        if (__builtin_expect(!!(v7 == NULL || v7->f0x1c_32 != 10), 1)) {
            v8 = 0;
            v9 = 0;
        } else {
            sub_14014a510(local_128);
            v8 = *(uint128_t *)local_128;
            v9 = *(uint32_u *)&local_128[8];
            v5 = (struct s_14500c5c0_33 *)a1->f0x90_64;
        }
    } else {
        v8 = 0;
        v9 = 0;
    }
    v1->f0x24c_64 = v8;
    v1->f0x254_32 = v9;
    v1->f0x184_32 = v5->f0x410_8;
    v1->f0x224_32 = a1->f0x60b8_32;
    v1->f0x228_f32 = a3;
    v1->f0x248_32 = a4->f0x2a0_32;
    v1->f0x244_32 = a1->f0x10_32;
    v10 = *(ptr_u *)(a1->f0x88_64 + 48);
    local_1e2 = 0;
    v11 = (void *)a4 + 528;
    v12 = *(v256_u *)v11;
    v13 = (void *)a4 + 560;
    *(v256_u *)&local_98[32] = *(v256_u *)v13;
    *(v256_u *)local_98 = v12;
    sub_144e36710(a1, local_d8, local_98);
    sub_14500d3f0(a1, local_118, local_98);
    v14 = sub_14500d140(v10, (void *)a1 + 192, local_d8, (void *)v1 + 16, &local_1e2);
    v15 = sub_14500d140(*(uint64_u *)(a1->f0x88_64 + 56), (void *)a1 + 352, local_118, (void *)v1 + 140, local_1e1);
    v16 = *(v256_u *)v11;
    *(v256_u *)&local_178[32] = *(v256_u *)v13;
    *(v256_u *)local_178 = v16;
    sub_14500d230(local_178, (void *)v1 + 264, (void *)v1 + 280, (void *)v1 + 296);
    v1->f0x0_32 = v14;
    v1->f0x4_32 = v15;
    v1->f0x8_32 = 0;
    v17 = ((a4->f0x3bc_32 << 4) & 0x10) | *(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 56) + 401);
    v1->f0xc_32 = v17;
    if (__builtin_expect(!!(v10->f0x18c_32 == 4), 0)) {
        v18 = v10->f0x1ab_8;
        v1->f0xc_32 = (uint32_t)(((uint32_t)(v18 != 0) << 1) + ((uint64_t)(v18 == 2) << 2)) | v17;
        v1->f0x1b8_64 = 0;
        v1->f0x1c0_32 = 0;
        v19 = (struct s_14500c5c0_56 *)sub_1452fb930(v10->f0x1a8_8, v10->f0x1b8_64, a4);
        if (v19 != NULL && *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78 + 0x3104) == 1) {
            v1->f0x1bc_32 = v19->f0x40_32;
            v1->f0x1b8_32 = v19->f0x60_32;
            v1->f0x1c0_32 = v19->f0x50_32;
        }
    }
    v1->f0xc_32 = v1->f0xc_32 | ((uint32_t)v10->f0x1a8_8 << 3);
    *(uint128_u *)((void *)v1 + 408) = *(uint128_t *)((void *)a1 + 320);
    *(uint128_u *)((void *)v1 + 424) = *(uint128_t *)((void *)a1 + 336);
    v20 = (struct s_144e36e50_0 *)a1->f0x98_64;
    v21 = (struct s_14500c5c0_35 *)a1->f0x88_64;
    v22 = (struct s_14500c5c0_38 *)sub_144e36e50(v20);
    v23 = (struct s_14500c5c0_39 *)v21->f0x2c8_64;
    v24 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v25 = (struct s_14500c5c0_40 *)v23->f0x10_64;
    v26 = v25->f0x10_16;
    if (v26 != 0) {
        v27 = (struct s_14500c5c0_42 *)v25->f0x8_64;
        v28 = *(uint128_t *)((void *)v27 + ((uint64_t)(uint32_t)((uint64_t)v26 + 0xffffffff) << 5) + 16);
        if (v26 != 1) {
            v29 = v27->f0x20_32;
            v30 = *(uint128_t *)&v27->f0x20_32;
            v31 = *(uint128_t *)((void *)v27 + 48);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v32 = *(uint128_t *)v27;
                v33 = v31;
                v31 = *(uint128_t *)((void *)v27 + 16);
            } else {
                v34 = (uint64_t)v26 - 1;
                v35 = (void *)v27 + 80;
                v32 = v30;
                for (;;) {
                    v36 = v34 - 1;
                    if (v34 == 1) goto L_b9;
                    v37 = v35 - 16;
                    v38 = *(uint32_u *)v37;
                    v30 = *(uint128_t *)v37;
                    v33 = *(uint128_t *)v35;
                    v35 = v35 + 32;
                    if ((v_fcmp_uge32x4(v24, v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v34 = v36;
                    v32 = v30;
                    v31 = v33;
                }
            }
            v28 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fsub32x4(v24, v_shuffle32x4((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0))), v_fsub32x4(v33, v31), v31);
        }
    } else {
        v39 = (void *)v25->f0x20_64;
        if (v39 == NULL) {
            v28 = 0;
        } else {
            v28 = *(uint128_t *)v39;
        }
    }
L_b9:
    *(ptr_u *)&local_1dc[4] = (void *)a4 + 944;
    if (__builtin_expect(!!(v22 != NULL), 1)) {
        v40 = v22->f0x28_32;
        if (v40 != 0) {
            v41 = v25->f0x28_32;
            v42 = *(ptr_u *)(v22->f0x20_64 + ((uint64_t)(v41 % v40) << 3));
            for (; v42 != NULL; v42 = v42->f0x10_64) {
                if (v41 != v42->f0x0_32) continue;
                v43 = (struct s_144e4bf10_0 *)v42->f0x8_64;
                if (v43 == NULL) break;
                v44 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v24;
                local_1b8 = v28;
                sub_144e4bf10(v43, &local_1c8, &local_1b8, local_178, v44);
                goto L_b24;
            }
        }
    }
    local_1c8 = v28;
L_b24:
    local_138 = local_1c8;
    sub_14500d100(&local_138, local_1dc, &local_1e0);
    v1->f0x138_32 = *(uint32_u *)local_1dc;
    v1->f0x13c_32 = local_1e0;
    v45 = (struct s_14500c5c0_43 *)sub_144e36e50(v20);
    v46 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v47 = (struct s_14500c5c0_44 *)v23->f0x20_64;
    v48 = v47->f0x10_16;
    if (v48 != 0) {
        v49 = (struct s_14500c5c0_46 *)v47->f0x8_64;
        v50 = *(uint128_t *)((void *)v49 + ((uint64_t)(uint32_t)((uint64_t)v48 + 0xffffffff) << 5) + 16);
        if (v48 != 1) {
            v51 = v49->f0x20_32;
            v52 = *(uint128_t *)&v49->f0x20_32;
            v53 = *(uint128_t *)((void *)v49 + 48);
            if (!((v_fcmp_uge32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v56 = (uint64_t)v48 - 1;
                v57 = (void *)v49 + 80;
                v54 = v52;
                for (;;) {
                    v58 = v56 - 1;
                    if (v56 == 1) goto L_b27;
                    v59 = v57 - 16;
                    v60 = *(uint32_u *)v59;
                    v52 = *(uint128_t *)v59;
                    v55 = *(uint128_t *)v57;
                    v57 = v57 + 32;
                    if ((v_fcmp_uge32x4(v46, v_shuffle32x4(v60, v60, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v56 = v58;
                    v54 = v52;
                    v53 = v55;
                }
            } else {
                v54 = *(uint128_t *)v49;
                v55 = v53;
                v53 = *(uint128_t *)((void *)v49 + 16);
            }
            v50 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fsub32x4(v46, v_shuffle32x4((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0))), v_fsub32x4(v55, v53), v53);
        }
    } else {
        v61 = (void *)v47->f0x20_64;
        if (__builtin_expect(!!(v61 == NULL), 1)) {
            v50 = 0;
        } else {
            v50 = *(uint128_t *)v61;
        }
    }
L_b27:
    if (v45 != NULL) {
        v62 = v45->f0x28_32;
        if (v62 != 0) {
            v63 = v47->f0x28_32;
            v64 = *(ptr_u *)(v45->f0x20_64 + ((uint64_t)(v63 % v62) << 3));
            for (; v64 != NULL; v64 = v64->f0x10_64) {
                if (v63 != v64->f0x0_32) continue;
                v65 = (struct s_144e4bf10_0 *)v64->f0x8_64;
                if (v65 == NULL) break;
                v66 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v46;
                local_1b8 = v50;
                sub_144e4bf10(v65, local_198, &local_1b8, local_178, v66);
                goto L_b42;
            }
        }
    }
    *(uint128_t *)local_198 = v50;
L_b42:
    v67 = local_1e3;
    local_1c8 = *(uint128_t *)local_198;
    sub_14500d100(&local_1c8, local_1dc, &local_1e0);
    v1->f0x140_32 = *(uint32_u *)local_1dc;
    v1->f0x144_32 = local_1e0;
    sub_14500d270(a4, local_198);
    v1->f0x160_32 = *(uint32_u *)&local_198[8];
    v1->f0x158_64 = *(uint64_u *)local_198;
    v68 = (struct s_14500c5c0_35 *)a1->f0x88_64;
    v69 = (struct s_14500c5c0_47 *)sub_144e36e50(a1->f0x98_64);
    v70 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v71 = *(ptr_u *)(v68->f0x2c8_64 + 72);
    v72 = v71->f0x10_16;
    if (v72 != 0) {
        v73 = (struct s_14500c5c0_50 *)v71->f0x8_64;
        v74 = *(uint128_t *)((void *)v73 + ((uint64_t)(uint32_t)((uint64_t)v72 + 0xffffffff) << 5) + 16);
        if (v72 != 1) {
            v75 = v73->f0x20_32;
            v76 = *(uint128_t *)&v73->f0x20_32;
            v77 = *(uint128_t *)((void *)v73 + 48);
            if ((v_fcmp_uge32x4(v70, v_shuffle32x4(v75, v75, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v78 = *(uint128_t *)v73;
                v79 = v77;
                v77 = *(uint128_t *)((void *)v73 + 16);
            } else {
                v80 = (uint64_t)v72 - 1;
                v81 = (void *)v73 + 80;
                v78 = v76;
                for (;;) {
                    v82 = v80 - 1;
                    if (v80 == 1) goto L_b45;
                    v83 = v81 - 16;
                    v84 = *(uint32_u *)v83;
                    v76 = *(uint128_t *)v83;
                    v79 = *(uint128_t *)v81;
                    v81 = v81 + 32;
                    if ((v_fcmp_uge32x4(v70, v_shuffle32x4(v84, v84, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v80 = v82;
                    v78 = v76;
                    v77 = v79;
                }
            }
            v74 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fsub32x4(v70, v_shuffle32x4((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0))), v_fsub32x4(v79, v77), v77);
        }
    } else {
        v85 = (void *)v71->f0x20_64;
        if (__builtin_expect(!!(v85 == NULL), 1)) {
            v74 = 0;
        } else {
            v74 = *(uint128_t *)v85;
        }
    }
L_b45:
    if (v69 != NULL) {
        v86 = v69->f0x28_32;
        if (v86 != 0) {
            v87 = v71->f0x28_32;
            v88 = *(ptr_u *)(v69->f0x20_64 + ((uint64_t)(v87 % v86) << 3));
            for (; v88 != NULL; v88 = v88->f0x10_64) {
                if (v87 != v88->f0x0_32) continue;
                v89 = (struct s_144e4bf10_0 *)v88->f0x8_64;
                if (v89 == NULL) break;
                v90 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v70;
                local_1b8 = v74;
                sub_144e4bf10(v89, &local_1a8, &local_1b8, local_178, v90);
                goto L_b60;
            }
        }
    }
    local_1a8 = v74;
L_b60:
    sub_14500d100(&local_1a8, local_1dc, &local_1e0);
    v1->f0x148_64 = v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_1dc, (uint128_t)local_1e0, 0, 4, 2, 3), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v91 = *(uint128_t *)((void *)a1 + 80);
    v92 = *(uint128_t *)((void *)a1 + 560);
    v1->f0x170_32 = (uint32_t)(v92 >> 64);
    v1->f0x168_64 = v92;
    v1->f0x180_32 = (uint32_t)(v91 >> 64);
    v1->f0x178_64 = v91;
    v1->f0x190_64 = v_sitof32x4((uint128_t)*(uint64_u *)(a1->f0x90_64 + 368));
    v93 = *(float_u *)((void *)a1 + (v67 << 2) + 0x60c4);
    v94 = f32_to_i64_trunc(v93);
    v1->f0x22c_32 = v94;
    v95 = a1->f0x60c0_32;
    v1->f0x230_32 = v95;
    v1->f0x234_f32 = v93;
    a1->f0x60c0_32 = v95 + v94;
    v96 = (struct s_14500c5c0_35 *)a1->f0x88_64;
    v97 = (struct s_14500c5c0_51 *)sub_144e36e50(a1->f0x98_64);
    v98 = *(uint128_t *)*(uint64_u *)&local_1dc[12];
    v99 = *(ptr_u *)(v96->f0x2c8_64 + 16);
    v100 = v99->f0x10_16;
    if (v100 != 0) {
        v101 = (struct s_14500c5c0_42 *)v99->f0x8_64;
        v102 = *(uint128_t *)((void *)v101 + ((uint64_t)((uint32_t)v100 - 1) << 5) + 16);
        if (__builtin_expect(!!(v100 != 1), 1)) {
            v103 = v101->f0x20_32;
            v104 = *(uint128_t *)&v101->f0x20_32;
            v105 = *(uint128_t *)((void *)v101 + 48);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v98, v_shuffle32x4(v103, v103, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v106 = *(uint128_t *)v101;
                v107 = v105;
                v105 = *(uint128_t *)((void *)v101 + 16);
            } else {
                v108 = (uint64_t)v100 - 1;
                v109 = (void *)v101 + 80;
                v106 = v104;
                for (;;) {
                    v110 = v108 - 1;
                    if (v108 == 1) goto L_b63;
                    v111 = v109 - 16;
                    v112 = *(uint32_u *)v111;
                    v104 = *(uint128_t *)v111;
                    v107 = *(uint128_t *)v109;
                    v109 = v109 + 32;
                    if ((v_fcmp_uge32x4(v98, v_shuffle32x4(v112, v112, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v108 = v110;
                    v106 = v104;
                    v105 = v107;
                }
            }
            v102 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fsub32x4(v98, v_shuffle32x4((uint128_t)v106, (uint128_t)v106, 0, 0, 0, 0))), v_fsub32x4(v107, v105), v105);
        }
    } else {
        v113 = (void *)v99->f0x20_64;
        if (v113 == NULL) {
            v102 = 0;
        } else {
            v102 = *(uint128_t *)v113;
        }
    }
L_b63:
    v114 = (struct s_14500c5c0_52 *)a6;
    if (v97 != NULL) {
        v115 = v97->f0x28_32;
        if (v115 != 0) {
            v116 = v99->f0x28_32;
            v117 = *(ptr_u *)(v97->f0x20_64 + ((uint64_t)(v116 % v115) << 3));
            for (; v117 != NULL; v117 = v117->f0x10_64) {
                if (v116 != v117->f0x0_32) continue;
                v118 = (struct s_144e4bf10_0 *)v117->f0x8_64;
                if (v118 == NULL) break;
                v119 = *(uint64_u *)&local_1dc[4];
                *(uint128_t *)local_178 = v98;
                local_1b8 = v102;
                sub_144e4bf10(v118, &local_188, &local_1b8, local_178, v119);
                v120 = local_188;
                goto L_b78;
            }
        }
    }
    local_188 = v102;
    v120 = v102;
L_b78:
    v1->f0x138_64 = v120;
    v1->f0x188_64 = v114->f0x8_64;
    v121 = (uint64_t)a1 + v67 + 0x60d8;
    *(uint8_t *)v121 = 0;
    if (*(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 0x2d78 + 0x3104) == 1) {
        v122 = *(uint32_u *)((void *)a4 + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 784 + 1856);
        *(uint8_t *)v121 = (v122 != 0) & local_1e2;
        v123 = v122 < 16 ? v122 : 16;
    } else {
        v123 = 0;
    }
    v1->f0x220_32 = v123;
    v124 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    if (__builtin_expect(!!(*(uint8_t *)((void *)a4 + *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) + 1068) == 1), 0)) {
        v125 = (void *)a4 + ((uint32_t)v124 << 5);
        v1->f0x164_32 = *(uint32_u *)(v125 + 4160);
        v1->f0x150_64 = *(uint64_u *)(v125 + 4152);
    }
    v1->f0x174_32 = 0;
    return;
}

void sub_14500d100(struct s_14500d100_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3;

    *(uint32_u *)a2 = a1->f0x0_32;
    v1 = a1->f0x4_f32;
    *(float_u *)a3 = v1;
    v2 = *(float_u *)a2;
    if (__builtin_expect(!!(v2 > v1), 1)) {
        *(float_u *)a3 = v2;
        v3 = v2;
        v2 = *(float_u *)a2;
    } else {
        v3 = v1;
    }
    if (v2 > v3) {
        *(float_u *)a2 = v3;
    }
    return;
}

int32_t sub_14500d140(struct s_14500d140_0 *a1, void *a2, void *a3, struct s_14500d1a0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1466d1340__vf7), 0)) {
        if (v2 != (uint64_t)class_1466d1380__vf7) {
            ((fn_t)v2)(a1, a2, a3, a4, v1);
        } else {
            class_1466d1380__vf7((struct class_1466d1380 *)(uint64_t)208, a2, a3, a4, v1);
        }
    } else {
        class_1466d1340__vf7((struct class_1466d1340 *)(uint64_t)160, a2, a3, a4, v1);
    }
    return a1->f0x18c_32;
}

int8_t class_1466d1340__vf7(uint64_t a1, void *a2, void *a3, struct s_14500d1a0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint8_t v5;

    v1 = (void *)a5;
    sub_14500d230(a3, a4, (void *)a4 + 16, (void *)a4 + 32);
    v2 = *(uint128_t *)(a2 + 112);
    v3 = v_fmax_x86_32x4(v2, *(uint128_u *)(a2 + 96));
    v4 = v_fmin_x86_32x4(v2, v3);
    v5 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0, v4) & (uint32_t)v_fcmp_olt32x4(insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v3)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3a83126f)) & 1;
    *(uint8_t *)v1 = v5;
    a4->f0x48_32 = (uint32_t)(v3 >> 64);
    a4->f0x40_64 = v3;
    a4->f0x38_32 = (uint32_t)(v4 >> 64);
    a4->f0x30_64 = v4;
    return v5;
}

void sub_14500d230(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 32);
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 48);
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    *(uint128_u *)a2 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    *(uint128_u *)a3 = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
    *(uint128_u *)a4 = v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, v4, 2, 6, 3, 7), 0, 4, 1, 5);
    return;
}

void sub_14500d270(struct s_14500d270_0 *a1, void *a2)
{
    uint128_t v1, v2;

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 720);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v1 = *(uint128_u *)((void *)a1 + 2756);
        v2 = a1->f0xac0_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    }
    return;
}

int32_t class_1466d1380__vf7(struct class_1466d1380 *self, void *a2, void *a3, struct s_14500d2d0_3 *a4, uint64_t a5)
{
    v256_t v1;
    uint32_t v2;
    uint8_t local_58[52];

    class_1466d1340__vf7((struct class_1466d1340 *)__noarg, a2, a3, a4, a5);
    *(uint32_u *)&local_58[48] = 0;
    sub_14500d330(a2, local_58);
    v1 = *(v256_u *)local_58;
    *(v256_u *)((void *)a4 + 92) = *(v256_u *)&local_58[16];
    *(v256_u *)((void *)a4 + 76) = v1;
    v2 = *(uint32_u *)&local_58[48];
    a4->f0x3c_32 = v2;
    return v2;
}

int32_t sub_14500d330(void *a1, struct s_14500d330_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6;
    uint64_t v5, v8;
    uint32_t v7;

    a2->f0x30_32 = 0;
    v1 = v_fcmp_olt32x4(*(uint128_t *)(a1 + 112), *(uint128_u *)(a1 + 96)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v2 = (uint32_t)v1;
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0x3f800000);
    v4 = v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), 0x3f80000000000000);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0), 0)) {
        v5 = 0;
    } else {
        a2->f0x30_32 = 1;
        *(uint128_t *)a2 = v3;
        v5 = 1;
    }
    v6 = v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), u128(0x3f800000, 0x0));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v7 = v5 + 1;
        a2->f0x30_32 = v7;
        *(uint128_t *)((void *)a2 + ((uint32_t)v5 << 4)) = v4;
        v5 = v7;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        a2->f0x30_32 = v5 + 1;
        v8 = (uint32_t)v5 << 4;
        *(uint128_t *)((void *)a2 + v8) = v6;
        v5 = v8;
    }
    return v5;
}

void sub_14500d3f0(struct s_14500d3f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a1->f0x194_32;
    v2 = a1->f0x198_32;
    v3 = a1->f0x160_32;
    v4 = a1->f0x164_32;
    v5 = a1->f0x168_32;
    v6 = a1->f0x170_32;
    v7 = a1->f0x174_32;
    v8 = a1->f0x178_32;
    v9 = a1->f0x180_32;
    v10 = a1->f0x184_32;
    v11 = a1->f0x188_32;
    v12 = a1->f0x190_32;
    local_118 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_108 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_14500d5a0(a1, local_f8, a3);
    v13 = *(uint128_t *)local_f8;
    v14 = *(uint128_t *)&local_f8[16];
    v15 = *(uint128_t *)&local_f8[32];
    v16 = v_fmuladd32x4(v15, local_108, v_fmuladd32x4(v14, local_118, v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
    *(uint128_t *)a2 = v_fmuladd32x4(v15, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v13)));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v13)));
    *(uint128_t *)(a2 + 48) = v16;
    return;
}

void sub_14500d5a0(struct s_14500d5a0_0 *a1, struct s_14500d5a0_1 *a2, void *a3)
{
    void *v1, *v4;
    struct s_14500d5a0_32 *v2;
    v256_t v3;

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = (void *)a2 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = (struct s_14500d5a0_32 *)a1->f0x90_64;
    if ((uint8_t)sub_144de57e0(v2->f0x370_64, v2->f0x378_16, 4) != 0) {
        return;
    }
    v3 = *(v256_u *)a3;
    *(v256_u *)v1 = *(v256_u *)(a3 + 32);
    *(v256_u *)a2 = v3;
    v4 = *(ptr_u *)(a1->f0x88_64 + 56);
    if (*(uint8_t *)(v4 + 402) == 1) {
        sub_144e36710(a1, a2, a3);
    }
    if (__builtin_expect(!!(*(uint8_t *)(v4 + 400) == 1), 0)) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)((void *)a2 + 8) = 0;
        *(uint64_u *)((void *)a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 24) = 0;
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0x3f800000;
    }
    return;
}
