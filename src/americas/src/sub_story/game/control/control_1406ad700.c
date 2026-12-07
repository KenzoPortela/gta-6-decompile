#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406ad700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_14026bae0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/vfx/vfx_14086ec80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81620.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1448a3300.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5a50.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14540e280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1406ad700(struct s_1406ad700_0 *a1, void *a2, float a3)
{
    uint32_t v1, v16, v26, v59, v85, v96;
    struct s_1406ad700_35 *v2;
    struct s_1406ad700_37 *v3;
    uint64_t v4, v9, v10, v11, v14, v17, v19, v23, v27, v29, v37, v60, v69, v75;
    void *v5, *v6, *v18, *v28, *v38, *v45, *v57;
    uint8_t v7, v8, v12, v13, v21, v22, v24, v25, v30, v31, v36, v52, v55;
    bool v15, v35;
    struct s_1406ad700_39 *v20, *v56;
    struct s_1406ad700_40 *v32;
    uint16_t v33, v67, v68;
    int16_t v34;
    v256_t v39, v40, v46, v47;
    uint128_t v41, v42, v43, v44, v48, v49, v50, v51, v53, v54, v61, v62, v63, v64, v70, v71, v72, v73,
        v74, v76, v77, v78, v79, v80, v81, v82, v83, v88, v90, v91, v92, v93, v95, v97;
    struct s_1406ad700_45 *v58;
    struct s_1406ad700_47 *v65;
    struct s_1406ad700_49 *v66;
    int32_t v84, v86;
    struct s_1406ad700_52 *v87, *v94;
    float v89;
    uint8_t local_240[8];
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[96];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = *(ptr_u *)(sub_144e25990(v1) + 24);
    sub_14540e280(v1, a1->f0x11ae_16, local_240);
    v3 = (struct s_1406ad700_37 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0xb28_32);
    sub_1402c5300(local_208, *(uint64_u *)(a1->f0x1160_64 + 56));
    v4 = *(uint64_u *)local_208;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = v5 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0;
        v8 = v3 != NULL;
    } else {
        v9 = *(uint64_u *)v6;
        v7 = v9 != 0;
        v8 = v3 != NULL;
        if (v3 != NULL && v9 != 0) {
            v10 = v3->f0x20_64 & 0xffffffffffff;
            v11 = v4 & 0xffffffffffff;
            v8 = 1;
            v12 = 0;
            v13 = v10 != v11;
            v7 = 1;
            v14 = 0;
            goto L_b12;
        }
    }
    v15 = v3 == NULL;
    v12 = v15;
    if (v15) {
        v13 = 0;
        v14 = 0;
    } else if (v7 != 0) {
        v13 = 0;
        v14 = 0;
    } else {
        v16 = v3->f0x20_32;
        v17 = v16 >> 16;
        v18 = v5 + ((uint32_t)(uint16_t)v16 << 4);
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v16 >> 16)) {
            v19 = 0;
        } else {
            v19 = *(uint64_u *)v18;
        }
        v12 = 0;
        v13 = 0;
        v14 = (v17 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
        v7 = 0;
    }
L_b12:
    v20 = (struct s_1406ad700_39 *)a1->f0x110_64;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = v20->f0x38_64 != 0;
        if ((v8 & v22) == 1) {
            v23 = a1->f0x118_64 & 0xffffffffffff;
            v24 = (v3->f0x20_64 & 0xffffffffffff) != v23;
            v25 = 0;
            goto L_b23;
        }
        v21 = v22;
    }
    if ((v12 | v21) == 0) {
        v26 = v3->f0x20_32;
        v27 = (uint32_t)(uint16_t)v26 << 4;
        v28 = v5 + v27;
        if (*(uint16_u *)(v28 + 8) != (uint16_t)(v26 >> 16)) {
            v29 = 0;
        } else {
            v29 = *(uint64_u *)v28;
        }
        v24 = 0;
        v25 = v29 != 0;
    } else {
        v24 = 0;
        v25 = 0;
    }
L_b23:
    v30 = 1;
    if (v13 != 0) {
        v31 = 1;
    } else {
        v31 = (uint8_t)v14 | (v24 | v25);
    }
    v32 = (struct s_1406ad700_40 *)v2->f0x170_64;
    if (v32 != NULL) {
        v33 = (uint16_t)sub_140193d70(v2, *(uint64_u *)local_240, 1);
        if (v33 != 0xffff) {
            v34 = *(uint16_u *)(*(uint64_u *)(v2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v33 * 5) << 4) + 72);
            if (v34 != -1) {
                v30 = *(uint16_u *)(v32->f0x180_64 + ((uint64_t)(uint32_t)v34 << 1)) == 0xffff;
            }
        }
        v30 = v30 ^ 1;
    }
    if ((v31 & 1) != 0) {
        sub_145372570(a1);
    }
    v35 = v2->f0x156_8 == 1;
    v36 = v30 & (uint8_t)sub_144fbcfc0(a1->f0xa0_32, a1->f0x110_64, 0) & v35;
    v37 = sub_144dc3fc0(*(uint32_u *)(a1->f0x1160_64 + 156));
    if (v36 != 1 || (uint8_t)v37 != 0) {
        sub_145372570(a1); return;
    }
    v38 = (void *)v2->f0x20_64;
    if (v38 == NULL) {
        if ((v2->f0x1c_8 & 8) != 0) {
            v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
        }
        v39 = *(v256_u *)((void *)v2 + 80);
        v40 = *(v256_u *)((void *)v2 + 96);
        v41 = trunc128_256(v40);
        v42 = extract128_256(v40, 128);
        v43 = trunc128_256(v39);
        v44 = extract128_256(v39, 128);
        v45 = (void *)v2 + 128;
    } else {
        v46 = *(v256_u *)(v38 + 144);
        v47 = *(v256_u *)(v38 + 160);
        v41 = trunc128_256(v47);
        v42 = extract128_256(v47, 128);
        v43 = trunc128_256(v46);
        v44 = extract128_256(v46, 128);
        v45 = v38 + 192;
    }
    *(v256_u *)&local_188[16] = concat256_128(v42, v41);
    *(v256_u *)local_188 = concat256_128(v44, v43);
    v48 = *(uint128_t *)v45;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_188[48] = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
    local_b8 = *(uint128_t *)((void *)a1 + 256);
    sub_1401e4f20(a1, local_188, &local_198, &local_228, &local_1a8, &local_b8, 0x7f7fffff);
    v50 = local_198;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_228)) & 7) == 0) {
        v51 = (uint128_t)as_u32(a3);
        v52 = 0;
        v53 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
    } else {
        v54 = (uint128_t)as_u32(a3);
        v53 = v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3);
        v55 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_1a8)) & 7;
        v52 = v55 != 7;
        if (a1->f0xb2a_16 == 0 && v55 != 7) {
            *(uint32_u *)local_208 = 16;
            *(uint16_u *)&local_208[4] = 257;
            *(uint8_t *)&local_208[6] = 0;
            *(uint64_u *)&local_208[8] = 0xffffffff00000000;
            *(uint64_u *)&local_208[16] = 0xffffffff00000000;
            *(uint8_t *)&local_208[42] = 0;
            *(uint16_u *)&local_208[40] = 256;
            *(uint64_u *)&local_208[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_208[32] = 0x3f80000000000000;
            *(uint8_t *)&local_208[44] = 0;
            *(uint64_u *)&local_208[48] = 0x461c4000;
            *(uint8_t *)&local_208[56] = 1;
            *(uint128_t *)&local_208[64] = 0;
            sub_141f81620(local_208, a1);
            if (v7 != 0) {
                *(uint8_t *)&local_208[40] = 1;
                *(uint64_u *)&local_208[24] = 0x3f800000;
            }
            v56 = (struct s_1406ad700_39 *)a1->f0x110_64;
            if (v56 != NULL) {
                *(uint64_u *)&local_208[16] = a1->f0x118_64;
                if (v56->f0x30_8 != 2) {
                    *(uint32_u *)&local_208[32] = 0x41200000;
                } else {
                    *(uint8_t *)&local_208[40] = 1;
                    *(uint64_u *)&local_208[24] = 0x3f800000;
                }
            }
            v57 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
            *(uint32_u *)&local_208[60] = 0x3f800000;
            *(uint128_t *)&local_208[80] = v53;
            sub_141236280(v57, local_238, local_208);
            a1->f0xb28_32 = *(uint32_u *)local_238;
            v52 = 1;
        }
    }
    v58 = (struct s_1406ad700_45 *)sub_14517ef70(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0), a1->f0xb28_32);
    if (((v52 ^ 1) | (v58 == NULL)) != 0) {
        if (v58 == NULL) {
            a1->f0xb28_32 = 0;
        }
    } else {
        v59 = *(uint32_u *)local_240;
        v60 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v59 << 4);
        if (*(uint16_u *)(v60 + 8) != (uint16_t)(v59 >> 16)) {
            v61 = 0x3f800000;
            v62 = u128(0x3f800000, 0x0);
            v63 = 0x3f80000000000000;
            v64 = 0;
        } else {
            v65 = *(ptr_u *)v60;
            if (v65 == NULL) {
                v61 = 0x3f800000;
                v62 = u128(0x3f800000, 0x0);
                v63 = 0x3f80000000000000;
                v64 = 0;
            } else {
                v66 = *(ptr_u *)(v65->f0x8_64 + 32);
                if (v66 == NULL) {
                    v61 = 0x3f800000;
                    v62 = u128(0x3f800000, 0x0);
                    v63 = 0x3f80000000000000;
                    v64 = 0;
                } else if (v66->f0x10_8 != 6) {
                    v61 = 0x3f800000;
                    v62 = u128(0x3f800000, 0x0);
                    v63 = 0x3f80000000000000;
                    v64 = 0;
                } else {
                    v67 = *(uint16_u *)&local_240[4];
                    if (v67 == 0xfffe) {
                        v61 = 0x3f800000;
                        v62 = u128(0x3f800000, 0x0);
                        v63 = 0x3f80000000000000;
                        v64 = 0;
                    } else {
                        v68 = (uint16_t)sub_1403dc2f0(v65, v67);
                        if (v68 == 0xffff) {
                            v61 = 0x3f800000;
                            v62 = u128(0x3f800000, 0x0);
                            v63 = 0x3f80000000000000;
                            v64 = 0;
                        } else if (v68 >= v66->f0x9a_16) {
                            v61 = 0x3f800000;
                            v62 = u128(0x3f800000, 0x0);
                            v63 = 0x3f80000000000000;
                            v64 = 0;
                        } else {
                            v69 = v66->f0x78_64 + ((uint32_t)v68 << 6);
                            v61 = *(uint128_t *)v69;
                            v62 = *(uint128_t *)(v69 + 32);
                            v63 = *(uint128_t *)(v69 + 16);
                            v64 = *(uint128_t *)(v69 + 48);
                        }
                    }
                }
            }
        }
        sub_14518e030(a1, &local_c8, *(uint32_u *)(a1->f0x1180_64 + 100));
        v70 = v_shuffle32x4(v61, v62, 0, 4, 1, 5);
        v71 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
        v72 = v_fsub32x4(local_c8, v64);
        v73 = (uint32_t)v72;
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v70, v71, 0, 4, 1, 5))));
        sub_1410d8cb0(v58, &local_d8, 1);
        v74 = local_198;
        local_e8 = local_228;
        local_f8 = v74;
        sub_1448a3300(v58, &local_f8, &local_e8);
        v75 = sub_144fbcfc0(a1->f0xa0_32, a1->f0x110_64, 0);
        v58->f0x130_8 = (v58->f0x130_8 & 0xfe) | (uint8_t)v75;
        *(uint128_t *)((void *)v58 + 288) = v53;
        *(v256_u *)((void *)v58 + 144) = v256(0, 0, 0, 0);
        sub_1424f4950((void *)a1 + 2784, &local_108);
        v76 = v_shuffle32x4(v_fmul32x4(v50, local_108), 0, 0, 1, 2, 7);
        sub_1424f4950((void *)a1 + 2784, &local_118);
        v77 = v_shuffle32x4(v_fmul32x4(local_118, local_228), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
        v79 = a1->f0xb60_64;
        *(uint128_t *)local_208 = 0;
        *(uint128_t *)local_238 = 0;
        local_218 = 0;
        sub_14086ec80(a1, local_208, local_238, &local_218, local_128);
        v80 = a1->f0xbbc_32;
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = v_fmul32x4(v81, *(uint128_u *)local_208);
        v83 = v_fmul32x4(v81, *(uint128_u *)local_238);
        *(uint128_t *)local_208 = v82;
        *(uint128_t *)local_238 = v83;
        v84 = *(uint32_u *)&g_14a01fe48;
        if (v84 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            v85 = *(uint32_u *)&g_14a01fe48;
            if (v85 != -1) {
                v86 = v85;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                v86 = *(uint32_u *)&g_14a01fe48;
            }
        } else {
            v86 = v84;
        }
        v87 = (struct s_1406ad700_52 *)a1->f0x1188_64;
        if (v87 == NULL) {
            v87 = *(ptr_u *)&g_14a01fe40;
        }
        v88 = sub_1450a5a50(v87->f0xc_32, v87->f0x10_32);
        v89 = as_f32(as_u32(as_f32((uint32_t)v88) / a1->f0x1290_f32) & 0x7fffffff);
        v90 = local_218;
        *(float_u *)&local_208[4] = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3)), v89);
        *(float_u *)&local_238[4] = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3)), v89);
        v91 = *(uint128_t *)a2;
        v92 = v_fmul32x4(v91, *(uint128_u *)local_238);
        v93 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)local_208, v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0);
        if (v86 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v94 = (struct s_1406ad700_52 *)a1->f0x1188_64;
        v95 = v_shuffle32x4(v79, v79, 0, 1, 4, 4);
        if (v94 == NULL) {
            v94 = *(ptr_u *)&g_14a01fe40;
        }
        v96 = v94->f0x14_32;
        local_148 = v_fadd32x4(*(uint128_t *)((void *)a1 + 2960), u128(0x3f80000000000000, 0x3f8000003f800000));
        sub_14518ebd0(&local_138, a1->f0xae0_64, a1->f0x1290_32, &local_148, v96);
        v97 = local_138;
        *(uint128_t *)((void *)v58 + 192) = v95;
        *(uint128_t *)((void *)v58 + 208) = v90;
        *(uint128_t *)((void *)v58 + 224) = v_fsub32x4(v97, v95);
        *(uint128_t *)((void *)v58 + 240) = v_fmul32x4(v91, v93);
        *(uint128_t *)((void *)v58 + 256) = v92;
    }
    return;
}
