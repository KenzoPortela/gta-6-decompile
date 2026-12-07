#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/script/script_14074c180.h"
#include "americas/src/sub_story/game/script/script_14074c480.h"
#include "americas/src/sub_story/game/script/script_14074c970.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/network_145083020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453b4300(struct s_1453b4300_0 *a1)
{
    uint8_t v1, v7, v16;
    uint32_t v2, v11, v22;
    struct s_1453b4300_33 *v3, *v26;
    float v4;
    void *v5, *v13, *v23;
    uint64_t v6, v9, v14, v17, v18, v20, v24;
    struct s_1453b4300_34 *v8;
    uint16_t v10;
    struct s_1453b4300_36 *v12, *v25;
    struct s_1453b4300_37 *v15;
    struct s_1453b4300_38 *v19;
    struct s_1453b4300_39 *v21;
    uint8_t local_70[24];
    uint128_t local_58;
    uint128_t local_48;

    sub_1453b49d0(a1);
    sub_1453b45d0(a1);
    v1 = a1->f0x26e_8;
    v2 = a1->f0x2f8_32;
    a1->f0x26e_8 = (v1 & 0x3f) | (uint8_t)(v2 == 0 ? v2 : (uint32_t)(uint8_t)((a1->f0x2f4_f32 > 0.0f) << 6));
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x26d_8 != 0), 0)) {
            v3 = (struct s_1453b4300_33 *)a1->f0x8_64;
            v4 = f32_max_x86(0.007f, a1->f0x2d4_f32);
            v5 = (void *)v3->f0x20_64;
            local_58 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_48 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
            v6 = sub_14074c970(v5, &local_48, &local_58);
        } else {
            v3 = (struct s_1453b4300_33 *)a1->f0x8_64;
            v6 = 0;
        }
        if (v3->f0x156_8 == 1) {
            v7 = v3->f0x1c_8;
            v3->f0x1c_8 = (v7 & 0xfe) | (uint8_t)v6;
            if ((uint8_t)v6 != (v7 & 1)) {
                v8 = (struct s_1453b4300_34 *)sub_1402c4ea0(v3);
                *(uint32_u *)local_70 = 0xffffffff;
                *(uint8_t *)&local_70[4] = 1;
                if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0), 0)) {
                    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v10 = *(uint16_u *)v9;
                    if (v10 != 0) {
                        v11 = v10;
                    } else {
                        sub_1400716e0(&g_14a95deb8);
                        v11 = *(uint16_u *)v9;
                    }
                    *(uint16_u *)v9 = v11 + 1;
                    v12 = (struct s_1453b4300_36 *)v8->f0x38_64;
                    if (v12 != NULL) {
                        v13 = (void *)*(uint64_t __seg_gs *)0x58;
                        v14 = *(uint64_u *)v13 + 4842;
                        v15 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v16 = v15->f0x8_8;
                        if (*(uint16_u *)v14 == 0) {
                            v17 = 0;
                        } else {
                            v18 = v12->f0xa8_64;
                            v19 = (struct s_1453b4300_38 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v20 = 0;
                            do {
                                if (v16 == 0) {
                                    sub_1455db994();
                                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v16 = v21->f0x8_8;
                                }
                                if (v19->f0x0_64 == v18) {
                                    *(uint32_u *)local_70 = v20;
                                    v19->f0x8_16 = v19->f0x8_16 + 1;
                                    goto L_b31;
                                }
                                v17 = *(uint16_u *)v14;
                                v20 = v20 + 1;
                                v19 = (void *)v19 + 16;
                            } while (v20 < v17);
                        }
                        *(uint16_u *)v14 = v17 + 1;
                        v22 = (uint16_t)v17;
                        *(uint32_u *)local_70 = v22;
                        if (v16 == 0) {
                            sub_1455db994();
                        }
                        v23 = (void *)v12->f0xa8_64;
                        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v22 << 4);
                        *(ptr_u *)(v24 + 4848) = v23;
                        *(uint16_u *)(v24 + 4856) = 1;
                        sub_1400716e0(v23 + 8);
                    L_b31:;
                    }
                }
                *(ptr_u *)&local_70[8] = v8;
                v25 = (struct s_1453b4300_36 *)v8->f0x38_64;
                *(ptr_u *)&local_70[16] = v25;
                do {
                    v8->f0x18_8 = v8->f0x18_8 | 2;
                    if (v25 == NULL) break;
                    v25 = (struct s_1453b4300_36 *)v25->f0xa0_64;
                    if (v25 == NULL) break;
                    v8 = (struct s_1453b4300_34 *)v25->f0x80_64;
                } while (v8 != NULL);
                sub_140735f40(local_70);
            }
        }
    }
    sub_14074c180(a1);
    if (__builtin_expect(!!((a1->f0x26e_8 & 2) != 0), 0)) {
        a1->f0x540_64 = 0;
        *(uint128_t *)((void *)a1 + 1360) = 0;
    }
    v26 = (struct s_1453b4300_33 *)a1->f0x8_64;
    if (__builtin_expect(!!((v26->f0x1d_8 & 4) != 0), 0)) {
        sub_144441bb0(v26); return;
    }
    return;
}

void sub_1453b45d0(struct s_1453b45d0_0 *a1)
{
    struct s_1453b45d0_32 *v1;
    uint128_t v2, v3;
    v256_t v4;

    v1 = (struct s_1453b45d0_32 *)a1->f0x8_64;
    v2 = *(uint128_t *)((void *)v1 + 128);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)((void *)v1 + 80);
    a1->f0x200_64 = v1->f0x70_64;
    a1->f0x208_64 = v1->f0x78_64;
    *(v256_u *)((void *)a1 + 480) = v4;
    *(uint128_t *)((void *)a1 + 528) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    if ((a1->f0x26e_8 & 2) != 0) {
        sub_14074c480(a1, a1->f0x26d_8 ^ 1); return;
    }
    sub_1453b4650(v1); return;
}

void sub_1453b4650(struct s_1453b4650_0 *a1)
{
    uint64_t v1, v2, v8, v13, v15, v17, v19, v21, v23, v27, v29, v30, v31, v33, v35;
    uint16_t v3, v9, v25, v32;
    uint32_t v4, v6;
    struct s_1453b4650_34 *v5, *v22;
    void *v7, *v14, *v18, *v20, *v24;
    struct s_1453b4650_36 *v10;
    uint8_t v11, v12;
    struct s_1453b4650_38 *v16;
    struct s_1453b4650_37 *v26;
    struct s_1453b4650_33 *v28, *v34;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (__builtin_expect(!!(*(uint16_u *)v1 == 0), 0)) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 == 0) {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        } else {
            v4 = v3;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_1453b4650_34 *)a1->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = v5->f0xa8_64;
                if (__builtin_expect(!!(v11 == 0), 0)) {
                    v12 = 0;
                    v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    for (;;) {
                        if (__builtin_expect(!!(v12 == 0), 0)) {
                            sub_1455db994();
                            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v12 = v16->f0x8_8;
                        }
                        if (*(uint64_u *)v14 == v13) break;
                        v17 = *(uint16_u *)v8;
                        v15 = v15 + 1;
                        if (v15 >= v17) goto L_b35;
                        v14 = v14 + 16;
                    }
                } else {
                    v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v18 != v13) {
                        v15 = v15 + 1;
                        if (__builtin_expect(!!(v9 == v15), 1)) {
                            *(uint16_u *)v8 = v9 + 1;
                            v17 = v9;
                            goto L_b36;
                        }
                        v18 = v18 + 16;
                    }
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                v6 = (uint16_t)v15;
                goto L_b1;
            }
            v17 = 0;
        L_b35:
            *(uint16_u *)v8 = v17 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b36:
            v20 = (void *)v5->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(v20 + 8);
            v6 = (uint16_t)v17;
        }
    } else {
        v6 = 0xffffffff;
    }
L_b1:
    v22 = (struct s_1453b4650_34 *)a1->f0x38_64;
    while (v22 != NULL) {
        sub_1401e4020(v22);
        v22 = (struct s_1453b4650_34 *)v22->f0xa0_64;
    }
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((int32_t)v6 >= 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v6 << 4);
        v24 = (void *)(v23 + 4856);
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = *(ptr_u *)(v23 + 4848);
            v27 = v26->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v28->f0x1440_8 = 1;
                v29 = sub_1400063f0();
                v28->f0x1438_64 = v29;
            } else {
                v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v29 != v27) {
                sub_1402c59f0((void *)v26 + 8);
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
        }
    }
    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v32 = *(uint16_u *)v31;
    *(uint16_u *)v31 = v32 - 1;
    if (v32 != 1) {
        return;
    }
    v33 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v34->f0x1440_8 = 1;
        v35 = sub_1400063f0();
        v34->f0x1438_64 = v35;
    } else {
        v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v35 != v33) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}

void sub_1453b49d0(struct s_1453b49d0_0 *a1)
{
    float v1, v44;
    void *v2, *v4, *v5, *v7, *v8, *v12;
    struct s_1453b49d0_32 *v3;
    v256_t v6, v79;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    struct s_145083020_1 *v23;
    uint8_t local_1a0[32];
    uint64_t local_180;
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[124];

    v1 = a1->f0x268_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 592))) & 7) != 0) {
            a1->f0x268_32 = 0x3f800000;
            return;
        }
    } else if (!(v1 >= 1.0f)) {
        v2 = (void *)a1 + 592;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            v3 = (struct s_1453b49d0_32 *)a1->f0x8_64;
            v4 = (void *)a1 + 544;
            v5 = (void *)v3 + 80;
            v6 = *(v256_u *)v5;
            v7 = (void *)v3 + 96;
            *(v256_u *)&local_178[16] = *(v256_u *)v7;
            *(v256_u *)local_178 = v6;
            v8 = (void *)v3 + 128;
            v9 = *(uint128_t *)v8;
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            *(uint128_t *)&local_178[48] = v11;
            sub_144e43930(v3, &local_180);
            v12 = (void *)v3->f0x20_64;
            if (v12 == NULL) {
                v13 = *(uint128_t *)(*(uint64_u *)(v3->f0x8_64 + 32) + 80);
            } else {
                VCALL(v12, 34)(v12, local_128, local_180);
                v14 = *(uint128_t *)v5;
                v15 = *(uint128_t *)v8;
                v16 = *(uint128_t *)v7;
                v17 = *(uint128_t *)((void *)v3 + 112);
                v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v19, v19, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)), *(uint128_u *)local_128);
                v21 = v_shuffle32x4(v14, v17, 0, 4, 1, 5);
                v22 = (uint32_t)v20;
                v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v18, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v18, 0, 4, 1, 5))));
            }
            local_138 = v13;
            v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 32);
            *(v256_u *)local_1a0 = v256(0, 0, 0, 0);
            sub_145083020(local_128, v23, local_178, v4, &local_138, 1, 0, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
            if (*(uint32_u *)&local_128[12] == 0) {
                v24 = *(uint128_t *)local_178;
                v25 = *(uint128_t *)&local_178[16];
                v26 = *(uint128_t *)&local_178[32];
            } else {
                v27 = *(uint128_t *)&local_128[96];
                v28 = v_fmul32x4(v27, u128(0x3f80000000000000, 0x0));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rcpps(v30);
                v32 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                v33 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v30), v30, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v34 = rsqrtps(v33);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v35);
                v37 = rcpps(v36);
                v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
                v40 = v_fmul32x4(v39, v39);
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
                v43 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v44 = as_f32((uint32_t)v_fsub32x4(0x3f800000, *(uint128_u *)&a1->f0x268_32));
                v45 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                v46 = (uint128_t)as_u32(1.0f - v44);
                v47 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v30, v32), v_select32x4(v_fcmp_olt32x4(v43, v35), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v35, v43), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42)), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v45, 0, 4, 1, 5));
                v48 = v_fround_rne32x4(v_fmul32x4(v47, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v49 = v_fmuladd32x4(v48, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v47);
                v50 = v_fmul32x4(v49, v49);
                v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v52 = rcpps(v35);
                v53 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v48) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v51, v49), v_fmuladd32x4(v_fneg32x4(v49), v51, u128(0x8000000080000000, 0x8000000080000000))));
                v54 = (uint32_t)v53;
                v55 = v_fmuladd32x4(v27, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0)));
                v56 = v_fmul32x4(v55, v55);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = *(uint32_u *)&local_128[112];
                v61 = v_select32x4(v_fcmp_oeq32x4(v35, v43), u128(0x3f80000000000000, 0x0), v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59)));
                v62 = v_fadd32x4(v61, v61);
                v63 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
                v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                v65 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                v67 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
                v68 = v_fmuladd32x4(v65, v62, v_fmul32x4(v66, v63));
                v69 = v_fmuladd32x4(v_fneg32x4(v63), v67, v_fmul32x4(v64, v62));
                v70 = *(uint128_t *)&local_178[16];
                v71 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v72 = *(uint128_t *)local_178;
                v73 = (uint32_t)v71;
                v74 = *(uint128_t *)&local_178[32];
                v24 = v_fmuladd32x4(v74, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                v75 = (uint32_t)v69;
                v76 = (uint32_t)v68;
                v77 = *(uint32_u *)&local_128[116];
                v25 = v_fmuladd32x4(v74, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
                v26 = v_fmuladd32x4(v74, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
                v78 = *(uint32_u *)&local_128[120];
                v11 = v_fmuladd32x4(v_fsub32x4(v74, v26), v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v70, v25), v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v72, v24), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v45, *(uint128_t *)&local_128[80], v_fneg32x4(*(uint128_u *)&local_178[48]))))));
            }
            *(uint128_t *)v4 = v24;
            *(uint128_t *)((void *)a1 + 560) = v25;
            *(uint128_t *)((void *)a1 + 576) = v26;
            *(uint128_t *)v2 = v11;
            a1->f0x268_32 = 0x3f800000;
            return;
        }
    }
    v79 = *(v256_u *)((void *)a1 + 480);
    *(v256_u *)((void *)a1 + 576) = *(v256_u *)((void *)a1 + 512);
    *(v256_u *)((void *)a1 + 544) = v79;
    a1->f0x268_32 = 0x3f800000;
    return;
}
