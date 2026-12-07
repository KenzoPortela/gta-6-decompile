#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d170f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/audio/audio_1408b3780.h"
#include "americas/src/sub_story/game/scene/scene_1409c9e20.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/physics/physics_141249360.h"
#include "americas/src/sub_story/game/task/ai_1417362c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c172a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17340.h"
#include "americas/src/sub_story/game/network/network_142092c90.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/audio/audio_1420cb090.h"
#include "americas/src/sub_story/game/audio/audio_1420cb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/task/ai_1433b5790.h"
#include "americas/src/sub_story/game/peds/peds_143989fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af10.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"

int32_t sub_143d170f0(struct s_1433ace40_0 *a1, struct class_1462e6510 *a2, struct s_143d170f0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v31, v39, v40, v43, v45;
    uint8_t v2, v17, v28, v29, v38;
    struct s_14436af10_0 *v3;
    struct s_1401ef860_0 *v4;
    uint32_t v5, v8, v9, v10, v13, v14, v15, v16, v18, v19, v20, v23, v24, v25, v27, v30, v32, v33, v34,
        v47;
    v256_t v6, v26, v35, v36;
    void *v7, *v11, *v21, *v37;
    uint128_t v12, v22, v42;
    float v41;
    struct s_143d17d70_2 *v44;
    struct s_143d186a0_1 *v46;
    uint32_t local_bc;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[64];
    uint128_t local_48;

    v1 = class_1462e6510__vf36(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1401ef860_0 *)sub_14436af10(v3);
    if (a3 != NULL) {
        v5 = a3->f0x0_32;
        if (v5 == 0) {
            v6 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)&local_88[32] = *(v256_u *)((void *)a1 + 96);
            *(v256_u *)local_88 = v6;
            local_b8 = u128(0x3f800000, 0x0);
        } else {
            v7 = (void *)a3->f0x10_64;
            v8 = v5 - 1;
            v9 = 0xd8623c;
            for (;;) {
                v10 = v9 & v8;
                v11 = v7 + (uint64_t)v10 * 80;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, u128(0x3131313131313131, 0x3131313131313131)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == 0x6c311e31) {
                            v16 = v10 << 4;
                            v17 = (v15 | v16) != -1;
                            goto break_b18;
                        }
                        v18 = (v14 - 1) & v14;
                        v14 = v18;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v17 = 0;
                    break;
                }
                v9 = v10 + 1;
            }
        break_b18:
            v19 = 0x17ca74c;
            for (;;) {
                v20 = v19 & v8;
                v21 = v7 + (uint64_t)v20 * 80;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, u128(0x7b7b7b7b7b7b7b7b, 0x7b7b7b7b7b7b7b7b)));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v21 + ((uint64_t)v25 << 2) + 16) != 0xbe53a67b) goto continue_143d1726a;
                        v26 = *(v256_u *)((void *)a1 + 64);
                        v27 = v25 | (v20 << 4);
                        *(v256_u *)&local_88[32] = *(v256_u *)((void *)a1 + 96);
                        *(v256_u *)local_88 = v26;
                        if (v17 != 0) {
                            v28 = v27 != -1;
                            goto L_b30;
                        }
                        local_b8 = u128(0x3f800000, 0x0);
                        if (v27 == -1) {
                            v29 = 0;
                            v30 = 0;
                            v28 = 0;
                            goto L_b44;
                        }
                        v31 = sub_1433ace40(a1, local_88, &local_bc, &local_b8, 1);
                        v28 = 1;
                        if ((uint8_t)v31 != 0) {
                            v29 = 0;
                            v30 = 0;
                            goto L_b44;
                        }
                        v30 = 0;
                        v32 = 0;
                        v33 = *(uint32_u *)&local_a8[8];
                        goto L_b42;
                    continue_143d1726a:
                        v34 = (v24 - 1) & v24;
                        v24 = v34;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
            v35 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)&local_88[32] = *(v256_u *)((void *)a1 + 96);
            *(v256_u *)local_88 = v35;
            if (v17 != 0) {
                v28 = 0;
                goto L_b30;
            }
            local_b8 = u128(0x3f800000, 0x0);
        }
        v29 = 0;
        v30 = 0;
        v28 = 0;
        goto L_b44;
    }
    v36 = *(v256_u *)((void *)a1 + 64);
    *(v256_u *)&local_88[32] = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)local_88 = v36;
    v28 = 1;
L_b30:
    v37 = (void *)a5;
    v38 = (v37 != NULL) & (a4 != NULL);
    if (v38 == 1) {
        *(uint128_t *)local_a8 = *(uint128_t *)a4;
        *(uint128_t *)&local_a8[16] = *(uint128_t *)v37;
    }
    v39 = sub_143d17510(a1, local_88, local_a8, v38, 0);
    v32 = v39;
    local_b8 = u128(0x3f800000, 0x0);
    if (v28 == 0) {
        v29 = 1;
        v28 = 0;
        v30 = v32;
        goto L_b44;
    }
    v40 = sub_1433ace40(a1, local_88, &local_bc, &local_b8, 1);
    v30 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v40 == 0) {
        v33 = *(uint32_u *)&local_a8[8];
    } else {
        if ((uint8_t)v39 == 0) {
            v29 = 1;
            v30 = 0;
            v28 = 1;
            goto L_b44;
        }
        v41 = *(float_u *)&local_a8[8];
        v29 = 1;
        v28 = 1;
        if (!(v41 > as_f32(local_bc))) goto L_b44;
        v33 = as_u32(v41);
    }
L_b42:
    v42 = *(uint128_t *)&local_a8[16];
    local_bc = v33;
    local_b8 = v42;
    v29 = v30;
    v28 = 1;
    v30 = v32;
L_b44:
    v43 = sub_144dacd70();
    v44 = (struct s_143d17d70_2 *)sub_1401ef860(v4, &g_1465e401c);
    if (v29 == 0) {
        v45 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v44 != NULL) {
            sub_140665a50(v4, &g_1465e401c);
        }
    } else {
        v45 = (uint32_t)sub_143d17d70(a1, v4, v44, 0x6c311e31, local_a8, local_88, (uint8_t)v30, (uint8_t)v43);
    }
    v46 = (struct s_143d186a0_1 *)sub_1401ef860(v4, &g_1465e4020);
    if (v28 != 0) {
        v47 = local_bc;
        local_48 = local_b8;
        v45 = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 & (uint8_t)sub_143d186a0(v4, v46, 0xbe53a67b, v47, &local_48, local_88, (uint8_t)v43));
        return v45;
    }
    if (v46 == NULL) {
        return v45;
    }
    sub_140665a50(v4, &g_1465e4020);
    return v45;
}

int8_t sub_143d17510(struct s_143d17510_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v32;
    uint128_t v2, v4, v5, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    struct s_143d17510_32 *v3;
    struct s_143d17510_33 *v9;
    uint64_t v11;
    int32_t v14;
    struct s_143d17510_34 *v15;
    float v26, v50;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[32];
    uint128_t local_158;
    uint8_t local_148[9];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_188 = u128(0x3f800000, 0x0);
    v1 = a2 + 48;
    v2 = *(uint128_t *)v1;
    v3 = (struct s_143d17510_32 *)a1->f0x20_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    if (v3 == NULL) {
        v6 = 0x3f800000;
    } else {
        v7 = v3->f0x38_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v6 = (uint128_t)as_u32(v3->f0x48_f32 - as_f32((uint32_t)v8));
        v5 = v_fmuladd32x4(v8, u128(0x3f800000, 0x0), v5);
    }
    sub_140c367f0(a1->f0x9c_32);
    if (a4 == 0) {
        if (a5 == 0) {
            v9 = (struct s_143d17510_33 *)sub_14515d910(a1->f0x9c_32);
            if (v9 != NULL && v9->f0x94_32 != 0) {
                *(ptr_u *)&local_178[24] = a3;
                v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_143d17510_34 *)sub_1452eb880(v9, *(uint32_u *)(g_146543898 + v11));
                    if (v15 == NULL) goto continue_b11;
                    sub_144dc2420(v15->f0x1160_64, (uint16_t)v15->f0x11a0_32, local_178);
                    v16 = *(uint32_u *)local_178;
                    v17 = *(uint128_t *)v1;
                    v18 = *(uint32_u *)&local_178[4];
                    v19 = *(uint32_u *)&local_178[8];
                    v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a2, v17)));
                    *(uint64_u *)local_198 = 0;
                    *(uint64_u *)&local_198[8] = 0x3f800000;
                    v21 = v_shuffle32x4(v20, v17, 0, 1, 2, 7);
                    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v21));
                    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                    v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v17), 0, 1, 2, 7);
                    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_1a8 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
                    v26 = 0.5f * v15->f0x1298_f32;
                    local_158 = local_1a8;
                    sub_1433b5790(local_148, &local_158, &g_146723390, v6, a1, &local_1a8, local_198, 0, 0, 1, v26, 0xbf800000, 0xbf800000, 0, 0x3ecccccd, 0, 1, 0, 0);
                    if (*(uint8_t *)&local_148[8] == 1) {
                        v12 = v_fadd32x4(v12, *(uint128_u *)local_198);
                        v13 = v_fadd32x4(v13, local_1a8);
                        v14 = v14 + 1;
                    }
                continue_b11:
                    v11 = v11 + 4;
                } while (v11 != 16);
                a3 = *(ptr_u *)&local_178[24];
                if (v14 >= 3) {
                    v27 = (uint128_t)as_u32((float)v14);
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                    v29 = rcpps(v28);
                    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
                    local_1a8 = v_fmul32x4(v30, v13);
                    local_188 = v_fmul32x4(v30, v12);
                    goto L_b15;
                }
            }
        }
        local_1a8 = v5;
        local_f8 = local_1a8;
        sub_1433b5790(local_198, &local_f8, &g_146723390, v6, a1, &local_1a8, &local_188, 0, 0, 1, 0x3c23d70a, 0xbf800000, 0xbf800000, 0, 0x3ecccccd, 0, 1, 0, 0);
        if (*(uint8_t *)&local_198[8] == 0) {
            *(uint128_t *)a3 = local_1a8;
            *(uint128_t *)(a3 + 16) = local_188;
            return 0;
        }
    L_b15:
        *(uint128_t *)a3 = local_1a8;
        *(uint128_t *)(a3 + 16) = local_188;
    }
    v31 = *(uint128_t *)(a2 + 32);
    v32 = a3 + 16;
    v33 = *(uint128_t *)v32;
    v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v39 = rsqrtps(v38);
    v40 = v_shuffle32x4(v_fmul32x4(v33, v31), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
    v45 = rsqrtps(v44);
    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
    v47 = v_fmul32x4(v42, v42);
    v48 = v_fmuladd32x4(v_fmul32x4(v47, v47), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v49 = v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v48), v46, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v46, v48));
    v50 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < -0.6981317f), 0, 32), u128(0xbf32b8c2bf32b8c2, 0xbf32b8c2bf32b8c2), insert128(0x3f32b8c2, as_u32(f32_min_x86(0.6981317f, as_f32((uint32_t)v49))), 0, 32)));
    v51 = (uint128_t)as_u32(v50 * 0.5f);
    v52 = (uint128_t)as_u32(v50 * 0.31830987f);
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_ftosi_rtz32x4(v_fadd32x4((v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v53));
    v55 = v_sitof32x4(v54);
    v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v51, v51, 0, 0, 0, 0)));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v59 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
    v61 = v54 & u128(0x100000001, 0x100000001);
    v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
    v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
    v64 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v65 = v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v58);
    v66 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v65);
    v67 = v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v70) & v_fmul32x4(rsqrtps(v70), v66)), v67, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v73 = v_fneg32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7));
    v74 = v_fmuladd32x4(v73, v58, v_fmul32x4(v64, v72));
    v75 = v_fadd32x4(v74, v74);
    v76 = v_fadd32x4(v_fmuladd32x4(v75, v_shuffle32x4(v67, v67, 3, 3, 7, 7), v31), v_fmuladd32x4(v73, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v72)));
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v79), v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80)), 0x3f800000);
    *(uint128_t *)v32 = v81;
    local_108 = v5;
    local_118 = *(uint128_t *)a3;
    local_138 = v31;
    local_128 = v81;
    sub_140bb07b0(local_198, &local_118, &local_128, &local_108, &local_138);
    *(uint128_t *)a3 = *(uint128_t *)local_198;
    return 1;
}

int32_t sub_143d17d70(struct s_143d17d70_0 *a1, struct s_14065f580_0 *a2, struct s_143d17d70_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rdi;
    struct s_141c17340_1 *v1;
    bool v2;
    struct s_1420cad50_1 *v3;
    struct s_143d17d70_2 *v4;
    uint64_t v5, v13, v14, v17, v58, v82;
    struct s_143d17d70_32 *v6;
    struct s_1400e0270_0 *v7;
    struct s_143d17d70_33 *v8;
    uint32_t v9, v16, v62, v84;
    uint128_t v10, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v59, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81;
    struct s_143d17d70_36 *v15;
    float v60;
    struct s_143d17d70_34 *v61;
    struct s_143d17d70_35 *v83;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[12];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct s_141c17340_1 *)a6;
    local_1cc = a4;
    v2 = a3 == NULL;
    if (v2) {
        v3 = (struct s_1420cad50_1 *)sub_141c172a0(v1, 1.0f, 0.005f);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_143d17d70_2 *)sub_14065f580(a2, &local_1cc, v3, 0);
        if (v4 == NULL) {
            return 0;
        }
        v5 = 0;
    } else {
        v4 = a3;
        v5 = (rdi & 0xffffffffffffff00) | a8;
    }
    v6 = (struct s_143d17d70_32 *)a5;
    sub_144e3ba40(v4->f0x8_64, &local_1d8);
    v7 = (struct s_1400e0270_0 *)local_1d8;
    v8 = (struct s_143d17d70_33 *)sub_1400e0260(v7);
    if (v8->f0x30_64 != 0) {
        *(uint128_t *)v6 = v_fmuladd32x4(*(uint128_t *)&v6->f0x10_32, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a), *(uint128_u *)v6);
    }
    v9 = ((uint64_t)v8 & 0xffffffffffffff00) | a7;
    if (a4 == 0xecdd5687) {
        if (((uint8_t)v5 & (uint8_t)sub_1408989b0(v7, 2)) == 0) {
            if ((uint8_t)v5 == 0) {
                v10 = *(uint128_t *)v6;
                v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
                v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
                local_1c8 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
                v14 = __clobbered_r8;
            } else {
                v15 = (struct s_143d17d70_36 *)sub_1400e0260(v7);
                v16 = v15->f0x40_32;
                local_148 = *(uint128_t *)((void *)v15 + 16);
                sub_140658fc0(&local_148, v16, &local_1c8);
                v14 = (uint64_t)&local_1c8;
            }
            sub_140899410(&local_1d8, 2, (v14 & 0xffffffffffffff00) | 1, 15.0f, 0x3f800000, &local_1c8, 0x40000000);
        }
        if ((uint8_t)sub_1408989b0(v7, 2) != 0) {
            *(uint32_u *)local_198 = 0x41700000;
            *(uint32_u *)local_1a8 = 0x3f800000;
            *(uint32_u *)local_1b8 = 0x40000000;
            sub_142092c90(a1->f0x9c_32, local_198, local_1a8, local_1b8);
            v1 = (struct s_141c17340_1 *)a6;
            sub_1409c9e20(v7, *(uint32_u *)local_198, *(uint32_u *)local_1a8, *(uint32_u *)local_1b8);
        }
        v17 = sub_1420cb090(v7);
        if (((uint8_t)v5 & (uint8_t)v17) != 0) {
            v9 = (v17 & 0xffffffffffffff00) | a7;
        } else {
            if ((uint8_t)v5 == 0) {
                v18 = *(uint128_t *)((void *)v1 + 16);
                v19 = *(uint128_t *)&v6->f0x10_32;
                v20 = v6->f0x10_32;
                v21 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v21, v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                v29 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
                v35 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                v36 = rcpps(v34);
                v37 = (uint32_t)v35;
                v38 = v_fmuladd32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36));
                v39 = v6->f0x18_32;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_fmuladd32x4(v_fneg32x4(v28), v28, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v42 = rsqrtps(v41);
                v43 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v44 = v_fcmp_ugt32x4(v_fadd32x4(v43, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v43));
                v45 = v_select32x4(v44, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41), v40, 1, 2), insert128(v40, (uint64_t)v28, 64, 64), 2, 0, 6, 4), v_fmul32x4(v38, v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
                v46 = v_select32x4(v44, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v35, v28, 1, 3), v28, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v38, v_shuffle32x4(v37, v37, 0, 0, 0, 0)));
                v47 = rcpps(v45);
                v48 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
                v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v46);
                v50 = rcpps(v49);
                v51 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v52 = v_select32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v49);
                v53 = v_fmul32x4(v52, v52);
                v54 = v_fmul32x4(v53, v53);
                v55 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v51 & ((v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v52)));
                v56 = v_select32x4(v_fcmp_oeq32x4(v48, v45), v_select32x4(v_fcmp_olt32x4(0, v46), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v45, v48), v_fadd32x4(v55, v_select32x4(v_fcmp_olt32x4(v46, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v55));
                v57 = v_shuffle32x4(v_select32x4(v44, v56, (uint128_t)(uint64_t)v_fmul32x4(v34, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v56, 4, 1, 2, 3);
            } else {
                v57 = *(uint128_t *)(sub_1400e0260(v7) + 32);
            }
            local_108 = v57;
            ((void (*)(FD_ANYARGS))sub_141249360)(&local_1d8, 2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 5.0f, &local_108,   &v58);
            v9 = (v58 & 0xffffffffffffff00) | a7;
        }
    } else if (a4 == 0x6c311e31) {
        v59 = *(uint128_t *)v6;
        v60 = v6->f0x8_f32;
        v61 = (struct s_143d17d70_34 *)sub_1400e0260(v7);
        v62 = v61->f0x40_32;
        local_158 = *(uint128_t *)((void *)v61 + 16);
        sub_140658fc0(&local_158, v62, local_198);
        v63 = v_shuffle32x4(0, *(uint128_u *)(sub_1400e0260(v7) + 32), 4, 5, 6, 3);
        *(uint128_t *)local_1b8 = v59;
        v64 = v_fmul32x4(v63, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, v65));
        v67 = v_sitof32x4(v66);
        v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v63));
        v69 = v_fmul32x4(v68, v68);
        v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v71 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
        v72 = v66 & u128(0x100000001, 0x100000001);
        v73 = v_select32x4(v_eq32x4(v72, 0), v71, v70);
        v74 = v_select32x4(v_sub32x4(0, v72), v71, v70);
        v75 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
        v76 = v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
        v77 = (uint32_t)v76;
        v78 = (uint32_t)v75;
        v79 = *(uint128_t *)local_198;
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_d8 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
        local_178 = u128(0x3f800000, 0x0);
        local_168 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v76, 2, 6, 3, 7), 0, 0, 1, 2, 7)), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v76, 1, 1, 5, 4), v_shuffle32x4(v77, v77, 0, 0, 0, 0)), v_shuffle32x4(v76, v75, 2, 6, 3, 7)));
        sub_140bb07b0(local_1a8, &local_d8, &local_168, local_1b8, &local_178);
        v81 = (uint128_t)as_u32(v60 - *(float_u *)&local_1a8[8]);
        v82 = sub_1408989b0(v7, 2);
        if (!v2) {
            if (as_f32((uint32_t)(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f) {
                if ((uint8_t)v82 != 0) {
                    v9 = v9;
                    goto L_b30;
                }
                v83 = (struct s_143d17d70_35 *)sub_1400e0260(v7);
                v84 = v83->f0x40_32;
                local_188 = *(uint128_t *)((void *)v83 + 16);
                sub_140658fc0(&local_188, v84, local_e8);
                sub_140899410(&local_1d8, 2, ((uint64_t)local_e8 & 0xffffffffffffff00) | 1, 15.0f, 0x3f800000, local_e8, 0x3f800000);
                v9 = v9;
                goto L_b30;
            }
        }
        if ((uint8_t)v82 != 0) {
            sub_140899670(v7, 2);
        }
        if (a3 != NULL) {
            v9 = v9;
        } else {
            local_f8 = *(uint128_t *)(sub_1400e0260(v7) + 32);
            sub_141249360(&local_1d8, 2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 7.0f, &local_f8);
            v9 = v9;
        }
    }
L_b30:
    if ((((uint8_t)v5 ^ 1) | (uint8_t)v9) == 0) {
        local_118 = *(uint128_t *)v6;
        sub_143d18af0(v4->f0x8_64, &local_118, v1);
    } else {
        local_128 = *(uint128_t *)&v6->f0x10_32;
        local_138 = *(uint128_t *)v6;
        sub_143d18fd0(v4->f0x8_64, &local_138, &local_128, v1);
    }
    return (v5 & 0xffffffffffffff00) | 1;
}

int32_t sub_143d186a0(struct s_14065f580_0 *a1, struct s_143d186a0_1 *a2, uint32_t a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t rdi;
    struct s_141c17340_1 *v1;
    struct s_1420cad50_1 *v2;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_141c17340_1 *)a6;
    local_1c = a3;
    local_20 = as_u32(a4);
    if (a2 == NULL) {
        v2 = (struct s_1420cad50_1 *)sub_141c172a0(v1, 1.0f, 0.005f);
        if (v2 == NULL) {
            return 0;
        }
        a2 = (struct s_143d186a0_1 *)sub_14065f580(a1, &local_1c, v2, 0);
        if (a2 == NULL) {
            return 0;
        }
        v3 = 0;
    } else {
        v3 = (rdi & 0xffffffffffffff00) | a7;
    }
    sub_143d18730(a2->f0x8_64, &local_20, a5, v1, (uint8_t)v3 ^ 1);
    return (v3 & 0xffffffffffffff00) | 1;
}

void sub_143d18730(uint64_t a1, void *a2, struct s_143d18730_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_1417362c0_0 *v8;
    uint128_t local_118;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a5;
    sub_144e3ba40(a1, &local_100);
    v2 = *(uint32_u *)a2;
    v3 = *(uint128_t *)(a4 + 48);
    local_118 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v3, local_118, 0, 1, 6, 3);
    v5 = *(uint128_t *)(a4 + 16);
    v6 = *(uint128_t *)a3;
    v7 = a3->f0x0_32;
    v8 = (struct s_1417362c0_0 *)local_100;
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v9, v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    v12 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v10));
    v14 = rcpps(v12);
    v15 = (uint32_t)v13;
    v16 = v_fmuladd32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14));
    v17 = a3->f0x8_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_fmuladd32x4(v_fneg32x4(v11), v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rsqrtps(v19);
    v21 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = v_fcmp_ugt32x4(v_fadd32x4(v21, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v21));
    v23 = v_select32x4(v22, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v13, v11, 1, 3), v11, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v16));
    v24 = v_select32x4(v22, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19), v18, 1, 2), insert128(v18, (uint64_t)v11, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v16));
    v25 = rcpps(v24);
    v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v23);
    v28 = rcpps(v27);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v30, v29 & ((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v34 = v_select32x4(v_fcmp_oeq32x4(v26, v24), v_select32x4(v_fcmp_olt32x4(0, v23), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33));
    v35 = v_shuffle32x4(v_select32x4(v22, v34, (uint128_t)(uint64_t)v_fmul32x4(v12, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v34, 4, 1, 2, 3);
    if (v1 != 0) {
        local_c8 = v35;
        sub_1417362c0(v8, 0, 1.8f, &local_c8);
        local_d8 = v35;
        sub_1417362c0(v8, 1, 1.8f, &local_d8);
    }
    local_e8 = v4;
    sub_1454060d0(v8, &local_e8);
    local_f8 = v35;
    sub_145358920(v8, &local_f8);
    return;
}

void sub_143d18af0(uint64_t a1, struct s_143d18af0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48;
    uint64_t v26;
    struct s_145358920_0 *v30;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];

    sub_144e3ba40(a1, &local_f0);
    v1 = v_shuffle32x4(0, *(uint128_u *)(sub_1400e0260(local_f0) + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v9, v8);
    v12 = v_select32x4(v_sub32x4(0, v10), v9, v8);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = (uint32_t)v14;
    v16 = (uint32_t)v13;
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v14, 2, 6, 3, 7), 0, 0, 1, 2, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v14, 1, 1, 5, 4), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v14, v13, 2, 6, 3, 7)));
    sub_1420cb0d0(&local_f0, local_c8);
    v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    a2->f0x8_32 = *(uint32_u *)&local_c8[8];
    v19 = *(uint128_t *)(a3 + 16);
    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v18, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
    v22 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v20));
    v23 = *(uint128_t *)a2;
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v23));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    local_d8 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
    sub_140657c40(&local_f0, &local_d8);
    v27 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
    v28 = (uint32_t)v22;
    v29 = (uint32_t)v17;
    v30 = (struct s_145358920_0 *)local_f0;
    v31 = rcpps(v27);
    v32 = v_fmuladd32x4(v_fmuladd32x4(v27, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31));
    v33 = v_fmuladd32x4(v_fneg32x4(v21), v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = rsqrtps(v33);
    v35 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v35), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v35));
    v37 = v_select32x4(v36, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v21, 1, 3), v21, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v32));
    v38 = v_select32x4(v36, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33), v17, 1, 3), v_shuffle64x2(v17, v21, 1, 2), 2, 0, 6, 4), v_fmul32x4(v32, v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
    v39 = rcpps(v38);
    v40 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v37);
    v42 = rcpps(v41);
    v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v44 = v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41);
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v44, v43 & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v48 = v_select32x4(v_fcmp_oeq32x4(v38, v40), v_select32x4(v_fcmp_olt32x4(0, v37), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fadd32x4(v47, v_select32x4(v_fcmp_olt32x4(v37, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v47));
    local_e8 = v_shuffle32x4(v_select32x4(v36, v48, (uint128_t)(uint64_t)v_fmul32x4(v27, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v48, 4, 1, 2, 3);
    sub_145358920(v30, &local_e8);
    return;
}

void sub_143d18fd0(uint64_t a1, void *a2, struct s_143d18fd0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_145358920_0 *v6;
    uint64_t v14;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144e3ba40(a1, &local_d0);
    v1 = *(uint128_t *)(a4 + 16);
    v2 = *(uint128_t *)a3;
    v3 = a3->f0x0_32;
    v4 = a3->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (struct s_145358920_0 *)local_d0;
    v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
    v10 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v8));
    v11 = *(uint128_t *)a2;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    local_b8 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    sub_1454060d0(v6, &local_b8);
    v15 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    v16 = (uint32_t)v10;
    v17 = rcpps(v15);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17));
    v19 = v_fmuladd32x4(v_fneg32x4(v9), v9, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rsqrtps(v19);
    v21 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v21), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v21));
    v23 = v_select32x4(v22, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v10, v9, 1, 3), v9, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v18, v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v24 = v_select32x4(v22, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19), v5, 1, 2), insert128(v5, (uint64_t)v9, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v18));
    v25 = rcpps(v24);
    v26 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v23);
    v28 = rcpps(v27);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27);
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v29 & ((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v30)));
    v34 = v_select32x4(v_fcmp_oeq32x4(v24, v26), v_select32x4(v_fcmp_olt32x4(0, v23), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33));
    local_c8 = v_shuffle32x4(v_select32x4(v22, v34, (uint128_t)(uint64_t)v_fmul32x4(v15, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v34, 4, 1, 2, 3);
    sub_145358920(v6, &local_c8);
    return;
}

void sub_143d19350(void *a1, struct s_1401ef860_0 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t r15;
    uint64_t r12;
    struct s_143d19350_32 *v1;
    struct s_143d19350_33 *v2;
    uint32_t v3, v6, v7, v9, v10, v11, v14, v15, v16, v17, v18, v20, v22, v23, v26, v27, v28, v29, v30,
        v31, v32, v35, v36, v37, v38, v39, v40, v60, v67, v68, v73, v76, v78, v80, v81, v84, v85, v86,
        v87, v91;
    uint8_t v4, v5, v55, v59, v61, v65, v92;
    void *v8, *v12, *v24, *v33, *v41, *v57, *v58, *v64, *v77, *v82, *v89, *v90;
    uint128_t v13, v21, v25, v34, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v63, v79,
        v83;
    uint64_t v19, v56, v66, v72;
    v256_t v42;
    float v62;
    struct s_143d17d70_2 *v69;
    struct s_143d19350_35 *v70;
    int32_t v71;
    struct s_143d19a10_2 *v74;
    struct s_143d19350_36 *v75;
    struct s_143d186a0_1 *v88;
    uint8_t local_111;
    uint8_t local_110[4];
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_104[20];
    uint32_t local_ec;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[64];
    uint128_t local_78;

    v1 = (struct s_143d19350_32 *)a7;
    v2 = (struct s_143d19350_33 *)a6;
    *(ptr_u *)&local_104[4] = a1;
    *(ptr_u *)&local_104[12] = a4;
    if (v2 == NULL) {
        v3 = (r12 & 0xffffffffffffff00) | 1;
        v4 = 1;
        v5 = 1;
    } else {
        v6 = v2->f0x0_32;
        if (v6 == 0) {
            v7 = 0xffffffff;
            v3 = 0;
            v4 = 0;
            v5 = v7 != -1;
        } else {
            v8 = (void *)v2->f0x10_64;
            v9 = v6 - 1;
            v10 = 0x1d9baad;
            for (;;) {
                v11 = v10 & v9;
                v12 = v8 + (uint64_t)v11 * 80;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, u128(0x707070707070707, 0x707070707070707)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) == 0xecdd5687) {
                            v17 = v16 | (v11 << 4);
                            goto break_b12;
                        }
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v17 = 0xffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
        break_b12:
            v3 = (r12 & 0xffffffffffffff00) | (uint8_t)(v17 != -1);
            v19 = 0;
            for (;;) {
                v20 = *(uint32_u *)(g_1465e403c + v19);
                v21 = (uint8_t)v20 & 0x7f;
                v22 = v20 >> 7;
                for (;;) {
                    v23 = v22 & v9;
                    v24 = v8 + (uint64_t)v23 * 80;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v24 + ((uint64_t)v28 << 2) + 16) != v20) goto continue_143d1948d;
                            v29 = v28 | (v23 << 4);
                            if (v29 == -1) {
                                r15 = v29;
                                goto break_b21;
                            }
                            v4 = 1;
                            r15 = v29;
                            goto break_b24;
                        continue_143d1948d:
                            v30 = (v27 - 1) & v27;
                            v27 = v30;
                        } while (v27 != 0);
                        r15 = v28;
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
            break_b21:
                if (v19 == 60) {
                    v4 = 0;
                    break;
                }
                v19 = v19 + 4;
            }
        break_b24:
            a4 = *(ptr_u *)&local_104[12];
            v31 = 0x1d69804;
            for (;;) {
                v32 = v31 & v9;
                v33 = v8 + (uint64_t)v32 * 80;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, u128(0x6e6e6e6e6e6e6e6e, 0x6e6e6e6e6e6e6e6e)));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(v33 + ((uint64_t)v37 << 2) + 16) != 0xeb4c026e) goto continue_143d1950e;
                        v38 = v37 | (v32 << 4);
                        v5 = v38 != -1;
                        goto L_b33;
                    continue_143d1950e:
                        v39 = (v36 - 1) & v36;
                        v36 = v39;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                    v40 = 0xffffffff;
                    break;
                }
                v31 = v32 + 1;
            }
            v5 = v40 != -1;
        }
    }
L_b33:
    if (v1 == NULL) {
        v41 = *(ptr_u *)&local_104[4];
        v42 = *(v256_u *)(v41 + 64);
        *(v256_u *)&local_b8[32] = *(v256_u *)(v41 + 96);
        *(v256_u *)local_b8 = v42;
    } else {
        v43 = *(uint128_t *)v1;
        v44 = v1->f0xc_32;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_fadd32x4(v43, v43);
        v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v50 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v51 = v_fmuladd32x4(v48, v46, v_fmul32x4(v49, v45));
        v52 = v_fmuladd32x4(v_fneg32x4(v45), v50, v_fmul32x4(v47, v46));
        v53 = v_fmuladd32x4(v_fneg32x4(v50), v48, v_fneg32x4(v_fmuladd32x4(v47, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_b8 = v_shuffle32x4(v52, v_shuffle32x4(v53, v51, 0, 5, 2, 3), 4, 5, 2, 3);
        v54 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)((void *)v1 + 32));
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(v51, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3), v54, 0, 1, 2, 4);
        *(uint128_t *)&local_b8[32] = v_shuffle32x4(v_shuffle32x4(v53, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3), v54, 0, 1, 2, 6);
        *(uint128_t *)&local_b8[48] = *(uint128_t *)((void *)v1 + 16);
    }
    v55 = (uint8_t)v3 | v4;
    v56 = ((uint64_t)v3 & 0xffffffffffffff00) | v55;
    if ((v55 | v5) != 1) {
        *(uint32_u *)local_110 = 0;
    } else {
        v57 = (void *)a8;
        v58 = (void *)a9;
        v59 = (v58 != NULL) & (v57 != NULL);
        if (v59 == 1) {
            *(uint128_t *)local_d8 = *(uint128_t *)v57;
            *(uint128_t *)&local_d8[16] = *(uint128_t *)v58;
        }
        v56 = sub_143d17510(*(uint64_u *)&local_104[4], local_b8, local_d8, v59, v55 ^ 1);
        *(uint32_u *)local_110 = v56;
    }
    local_e8 = u128(0x3f800000, 0x0);
    if (v5 == 0) {
        local_108 = 0;
    } else {
        v56 = sub_1433ace40(*(uint64_u *)&local_104[4], local_b8, local_104, &local_e8, 1);
        if ((uint8_t)v56 == 0) {
            v60 = *(uint32_u *)&local_d8[8];
        } else {
            v61 = *(uint8_t *)local_110;
            local_108 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v61 == 0) goto L_b49;
            v62 = *(float_u *)&local_d8[8];
            if (!(v62 > *(float_u *)local_104)) goto L_b49;
            v60 = as_u32(v62);
        }
        v63 = *(uint128_t *)&local_d8[16];
        *(uint32_u *)local_104 = v60;
        local_108 = v56;
        local_e8 = v63;
    }
L_b49:
    v64 = (void *)a5;
    if (a4 == NULL) {
        if (a3 == 0) {
            v56 = sub_144dacd70();
            v65 = (uint8_t)v56 ^ 1;
        } else {
            v65 = 0;
        }
    } else if (a3 != 0) {
        v65 = 0;
    } else {
        v65 = *(uint8_t *)a4;
    }
    if (v64 == NULL) {
        if (a3 == 0) {
            v66 = sub_144dacd70();
            v67 = (v66 & 0xffffffffffffff00) | ((uint8_t)v66 ^ 1);
            local_10c = v67;
        } else {
            local_10c = 0;
        }
    } else if (a3 != 0) {
        local_10c = 0;
    } else {
        v68 = (v56 & 0xffffffffffffff00) | *(uint8_t *)v64;
        local_10c = v68;
    }
    local_111 = v5;
    v69 = (struct s_143d17d70_2 *)sub_1401ef860(a2, &g_14665d470);
    if ((uint8_t)v3 == 0) {
        if (v69 != NULL) {
            sub_140665a50(a2, &g_14665d470);
        }
    } else {
        sub_143d17d70(*(uint64_u *)&local_104[4], a2, v69, 0xecdd5687, local_d8, local_b8, (uint8_t)*(uint32_u *)local_110, v65);
    }
    if (v4 != 0) {
        v70 = (struct s_143d19350_35 *)sub_14515d910(*(uint32_u *)(*(uint64_u *)&local_104[4] + 156));
        if (v70 != NULL) {
            v71 = v70->f0x94_32;
            if (v71 >= 1) {
                v72 = 0;
                do {
                    if (v72 == 16) break;
                    v73 = *(uint32_u *)(g_1465e403c + (v72 << 2));
                    local_ec = v73;
                    v74 = (struct s_143d19a10_2 *)sub_1401ef860(a2, &local_ec);
                    v75 = (struct s_143d19350_36 *)a6;
                    if (v75 != NULL) {
                        v76 = v75->f0x0_32;
                        if (v76 != 0) {
                            v77 = (void *)v75->f0x10_64;
                            v78 = v76 - 1;
                            v79 = (uint8_t)v73 & 0x7f;
                            v80 = v73 >> 7;
                            for (;;) {
                                v81 = v80 & v78;
                                v82 = v77 + (uint64_t)v81 * 80;
                                v83 = *(uint128_t *)v82;
                                v84 = movemask8x16(v_eq8x16(v83, v_shuffle8x16(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v84 != 0) {
                                    v85 = (uint16_t)v84;
                                    do {
                                        v86 = ctz32(v85);
                                        if (*(uint32_u *)(v82 + ((uint64_t)v86 << 2) + 16) == v73) {
                                            if ((v86 | (v81 << 4)) == -1) goto break_b82;
                                            goto L_b81;
                                        }
                                        v87 = (v85 - 1) & v85;
                                        v85 = v87;
                                    } while (v85 != 0);
                                }
                                if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) break;
                                v80 = v81 + 1;
                            }
                        }
                    break_b82:
                        if (v74 == NULL) goto continue_b84;
                        sub_140665a50(a2, &local_ec);
                        goto continue_b84;
                    }
                L_b81:
                    sub_143d19a10(*(uint64_u *)&local_104[4], a2, v74, v73, *(uint64_u *)(v70->f0x98_64 + (v72 << 3)), local_d8, local_b8, (uint8_t)*(uint32_u *)local_110, v65);
                continue_b84:
                    v72 = v72 + 1;
                } while (v72 != (uint64_t)v71);
            }
        }
    }
    v88 = (struct s_143d186a0_1 *)sub_1401ef860(a2, &g_1465e4014);
    if (local_111 == 0) {
        v89 = *(ptr_u *)&local_104[12];
        v90 = (void *)a5;
        if (v88 != NULL) {
            sub_140665a50(a2, &g_1465e4014);
        }
    } else {
        v91 = *(uint32_u *)local_104;
        v92 = local_10c;
        local_78 = local_e8;
        sub_143d186a0(a2, v88, 0xeb4c026e, v91, &local_78, local_b8, v92);
        v89 = *(ptr_u *)&local_104[12];
        v90 = (void *)a5;
    }
    if (v89 != NULL) {
        *(uint8_t *)v89 = *(uint8_t *)v89 | (uint8_t)*(uint32_u *)local_110;
    }
    if (v90 != NULL) {
        *(uint8_t *)v90 = *(uint8_t *)v90 | (uint8_t)local_108;
    }
    return;
}

void sub_143d19a10(void *a1, struct s_14065f580_0 *a2, struct s_143d19a10_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    struct s_1420cad50_1 *v1;
    uint8_t v2, v4;
    struct s_143d19a10_32 *v3;
    void *v5, *v7, *v8;
    uint128_t v6, v9, v10, v11, v12, v15, v16, v17, v18;
    float v13, v14;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_fc = a4;
    if (a3 == NULL) {
        v1 = (struct s_1420cad50_1 *)sub_141c172a0(a1 + 64, 0.25f, 0.005f);
        if (v1 == NULL) {
            return;
        }
        a3 = (struct s_143d19a10_2 *)sub_14065f580(a2, &local_fc, v1, 0);
        if (a3 == NULL) {
            return;
        }
        v2 = 0;
    } else {
        v2 = a9;
    }
    v3 = (struct s_143d19a10_32 *)a5;
    v4 = a8;
    v5 = (void *)a7;
    sub_14051b850(v3, &local_f8);
    if (((v2 ^ 1) | v4) == 0) {
        local_68 = local_f8;
        sub_143d18af0(a3->f0x8_64, &local_68, v5);
    } else {
        v6 = *(uint128_t *)(v5 + 48);
        v7 = (void *)a6;
        v8 = v7 + 16;
        v9 = *(uint128_t *)v8;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_c8, &local_78);
        v11 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6), local_78);
        v12 = v_fmul32x4(v11, v11);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
        if (!(0.1f > f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)))) {
            v16 = v9;
        } else {
            if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, v3->f0x110_64, 0) != 0) {
                local_f8 = *(uint128_t *)((void *)v3 + 176);
                v9 = *(uint128_t *)((void *)v3 + 240);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) goto L_b13;
                v9 = u128(0x3f800000, 0x0);
                goto L_b13;
            }
            v16 = *(uint128_t *)v8;
        }
        v17 = *(uint128_t *)(v5 + 32);
        local_88 = local_f8;
        local_98 = *(uint128_t *)v7;
        local_e8 = v17;
        local_d8 = v16;
        sub_140bb07b0(&local_f8, &local_98, &local_d8, &local_88, &local_e8);
    L_b13:
        v18 = local_f8;
        local_a8 = v9;
        local_b8 = v18;
        sub_143d18fd0(a3->f0x8_64, &local_b8, &local_a8, v5);
    }
    return;
}
