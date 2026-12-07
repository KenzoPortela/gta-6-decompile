#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e585e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1ac0.h"
#include "americas/src/sub_story/game/network/network_14522c020.h"
#include "americas/src/sub_story/game/peds/peds_14540f340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1408cb880(struct s_1408cb940_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = a4;
    sub_144e585e0(*(uint64_u *)&g_14849fb68);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)v2 + 4776) + 0x12741) = 512;
    sub_14522c020();
    sub_1408cb940(a1, a2, a3, v1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)(g_1484a3420 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3)) = a1;
    return;
}

void sub_1408cb940(struct s_1408cb940_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    if (__builtin_expect(!!(a1->f0x0_32 - 1 > 1), 0)) {
        sub_1408cb960(a1, a3, (uint32_t)a4); return;
    }
    sub_1408cb990(a1, a2, a3, a4); return;
}

void sub_1408cb960(struct s_1408cbd20_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_1408cbd20(a1, a2, 0.0, a3);
    sub_1408cbed0((void *)a1 + 80); return;
}

void sub_1408cb990(struct s_1408cb990_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v4, *v5, *v9;
    uint64_t v3, v6, v7, v8, v10;
    v256_t v11;
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    sub_1408cbd20(a1, a3, 0.0, a4);
    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
        }
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4756;
        sub_1451d15d0(g_1484a1030 + (uint64_t)*(uint8_t *)v3 * 1840, 90.0f, 1.0f, a1->f0xd0_32, a1->f0xc_32, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = (void *)g_1484a1030 + (uint64_t)*(uint8_t *)v3 * 1840;
        sub_14540f340(v4, 0.0, 0.0);
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
        }
        sub_1408cbcd0(g_1484a1030 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840, a1->f0xc_32, a1->f0xd0_32);
    }
    sub_1451d16c0(local_e8, a2, a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4756;
    sub_144fa32f0(g_1484a1030 + (uint64_t)*(uint8_t *)v6 * 1840, local_e8, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = (uint64_t)*(uint8_t *)v6 * 1840;
    v8 = v7 + (uint64_t)g_1484a1745;
    v9 = (void *)g_1484a1030 + v7;
    if (*(uint8_t *)v8 == 0) {
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = 0;
        sub_144e3d5c0(v9, local_a8, 0);
    }
    *(uint8_t *)v8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1451d1ac0(g_1484a1030 + (uint64_t)*(uint8_t *)v6 * 1840);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145003f30(g_1484a1030 + (uint64_t)*(uint8_t *)v6 * 1840, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (uint64_t)*(uint8_t *)v6 * 1840;
    v11 = *(v256_u *)(g_1484a1070 + v10);
    *(v256_u *)&local_a8[16] = *(v256_u *)(g_1484a1080 + v10);
    *(v256_u *)local_a8 = v11;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
    sub_1408cbdb0(local_68, (void *)a1 + ((uint32_t)((a2 != 4) & (a1->f0x0_32 == 2)) << 6) + 80, local_a8);
    sub_1408cbed0(local_68);
    return;
}

void sub_1408cbcd0(struct s_1451d15d0_0 *a1, float a2, uint128_t a3)
{
    sub_1451d15d0(a1, 90.0f, 1.0f, a3, a2, 0);
    sub_14540f340(a1, 0.0, 0.0); return;
}

void sub_1408cbd20(struct s_1408cbd20_0 *a1, uint8_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 != 0) {
        v1 = a1->f0xe0_32;
    } else {
        v1 = 0x3f800000;
    }
    v2 = (a1->f0x11d_8 & 0x20) == 0;
    v3 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 64), insert128(0x3f800000, as_u32(1.0f / a1->f0xc_f32), 0, 32), 0, 1, 2, 4);
    v4 = a1->f0xd8_32;
    if (a4 != 0) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v5 = v_shuffle32x4(v_shuffle32x4(a3, v4, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_14616e170 + (v2 << 2)), 0, 1, 4, 3);
    local_28 = v3;
    local_18 = v_shuffle32x4(v5, v1, 0, 1, 2, 4);
    sub_1408cc5d0(&local_28, &local_18);
    return;
}

void sub_1408cbdb0(void *a1, void *a2, struct s_1408cbdb0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = a3->f0x4_32;
    v3 = *(uint128_t *)(a2 + 48);
    v4 = a3->f0xc_32;
    v5 = *(uint128_t *)a2;
    v6 = a3->f0x0_32;
    v7 = *(uint128_t *)(a2 + 32);
    v8 = a3->f0x8_32;
    v9 = a3->f0x1c_32;
    v10 = a3->f0x2c_32;
    v11 = a3->f0x3c_32;
    v12 = a3->f0x18_32;
    v13 = a3->f0x10_32;
    v14 = a3->f0x14_32;
    v15 = a3->f0x28_32;
    v16 = a3->f0x20_32;
    v17 = a3->f0x24_32;
    v18 = a3->f0x38_32;
    v19 = a3->f0x30_32;
    v20 = a3->f0x34_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v1))));
    return;
}

void sub_1408cbed0(void *a1)
{
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v35, v40, v44, v48, v49, v54, v58, v62, v63,
        v64, v65, v66, v70;
    struct s_1408cbed0_34 *v2;
    struct s_1408cbed0_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v37, v39, v47, v51, v52, v53, v55, v57, v59,
        v68;
    struct s_1408cbed0_43 *v7;
    struct s_1408cbed0_36 *v8, *v41;
    struct s_1408cbed0_44 *v9;
    struct s_1408cbed0_45 *v10;
    struct s_1408cbed0_37 *v11, *v45;
    struct s_1408cbed0_46 *v12;
    void *v15, *v50, *v67;
    struct s_1408cbed0_49 *v18;
    struct s_1408cbed0_50 *v20;
    struct s_1408cbed0_51 *v25;
    struct s_1408cbed0_52 *v28;
    v256_t v34, v69;
    struct s_1408cbed0_35 *v36;
    struct s_1408cbed0_53 *v38;
    struct s_1408cbed0_54 *v42;
    struct s_1408cbed0_55 *v43;
    struct s_1408cbed0_56 *v46;
    struct s_1408cbed0_41 *v56;
    struct s_1408cbed0_58 *v60;
    struct s_1408cbed0_59 *v61;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_1408cbed0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1408cbed0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_1408cbed0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1408cbed0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (uint64_t)&g_148fcf8c4;
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 0x20;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (__builtin_expect(!!(v26 != 0), 0)) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 0x20;
                    if (v27 != 0) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 0x20;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x20;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            v34 = *(v256_u *)a1;
            *(v256_u *)(g_148fce0a0 + v3) = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fce080 + v3) = v34;
            v35 = v3 + 656;
            if (v3 == 3280) {
                return;
            }
            v3 = v35;
        }
    }
    v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v37 = v36->f0x8_8;
    if (__builtin_expect(!!(v37 == 0), 0)) {
        sub_1455db994();
        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v38->f0x8_8;
    } else {
        v39 = v37;
    }
    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        if (__builtin_expect(!!(v39 == 0), 0)) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = *(ptr_u *)v40;
            v39 = v42->f0x8_8;
        }
        v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v39 == 0), 0)) {
        sub_1455db994();
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v43->f0x8_8;
    }
    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v45 = *(ptr_u *)v44;
    if (v45 != NULL) {
        if (__builtin_expect(!!(v39 == 0), 0)) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = *(ptr_u *)v44;
            v39 = v46->f0x8_8;
        }
        v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v39 == 0), 0)) {
        sub_1455db994();
    }
    v47 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v47 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v48 = (uint64_t)&g_148fcf8c4;
        v49 = 0x10000000000;
    } else {
        v50 = (void *)*(uint64_t __seg_gs *)0x58;
        v49 = *(uint64_u *)v50 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v51 = *(uint8_t *)v49;
            v52 = v51;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v53 = *(uint8_t *)v1;
                v54 = ((uint64_t)(v51 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v54 = *(uint32_u *)v54 | 0x20;
                v55 = v53;
            } else {
                sub_1455db994();
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = *(uint8_t *)v1;
                v58 = ((uint64_t)(v51 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 0x20;
                if (v56->f0x8_8 == 0) {
                    sub_1455db994();
                    v59 = *(uint8_t *)v49;
                    v52 = v59;
                    v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v60->f0x8_8 == 0) {
                        sub_1455db994();
                        v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v62 = ((uint64_t)(v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v62 = *(uint32_u *)v62 | 0x20;
                        if (v61->f0x8_8 != 0) {
                            v52 = *(uint8_t *)v49;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v52 = *(uint8_t *)v49;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    v55 = *(uint8_t *)v1;
                } else {
                    v52 = *(uint8_t *)v49;
                    v55 = v57;
                }
            }
            v63 = ((uint64_t)(v55 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v63 = *(uint8_t *)v63 | 0x20;
        L_b23:
            v48 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v64 = (uint64_t)(v47 + (uint32_t)*(uint8_t *)v49) << 2;
            v65 = v64 + (uint64_t)g_148fcf880;
            *(uint32_u *)v65 = *(uint32_u *)v65 | 0x20;
            v66 = v64 + (uint64_t)g_148fcf898;
            *(uint8_t *)v66 = *(uint8_t *)v66 | 0x20;
            v48 = v64 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v48 = *(uint8_t *)v48 | 0x20;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v67 = (void *)*(uint64_t __seg_gs *)0x58;
        v68 = *(uint8_t *)(*(uint64_u *)v67 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v68 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v69 = *(v256_u *)a1;
    v70 = (*(uint8_t *)v1 + (uint64_t)v68) * 656;
    *(v256_u *)(g_148fce0a0 + v70) = *(v256_u *)(a1 + 32);
    *(v256_u *)(g_148fce080 + v70) = v69;
    return;
}

void sub_1408cc5d0(struct s_1408cc5d0_0 *a1, struct s_1408cc5d0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v4, v16, v17, v19, v25, v26, v32, v35, v36, v37, v38, v44, v48, v52, v54, v60, v61, v66,
        v67, v68, v69, v91, v96, v100, v104, v105, v107, v111, v113, v117, v122, v125, v133, v135, v136,
        v137, v149, v156, v157, v158, v171, v176, v189, v194, v195, v200;
    struct s_1408cc5d0_34 *v2, *v78, *v141, *v172, *v175;
    void *v3, *v18, *v53, *v71, *v73, *v106, *v139, *v148, *v152, *v164, *v187;
    struct s_1408cc5d0_48 *v5;
    uint8_t v6, v7, v14, v20, v22, v24, v27, v29, v30, v33, v34, v39, v41, v43, v51, v55, v57, v58, v63,
        v64, v74, v75, v76, v80, v82, v83, v87, v88, v93, v95, v103, v108, v109, v110, v112, v114, v116,
        v118, v119, v121, v123, v126, v127, v128, v129, v130, v131, v132, v134, v142, v143, v145, v147,
        v151, v154, v155, v159, v161, v163, v166, v167, v168, v169, v173, v178, v179, v191, v192, v197,
        v198;
    struct s_1408cc5d0_49 *v8;
    struct s_1408cc5d0_36 *v9, *v45, *v97;
    struct s_1408cc5d0_50 *v10;
    struct s_1408cc5d0_51 *v11;
    struct s_1408cc5d0_52 *v12;
    struct s_1408cc5d0_53 *v13;
    v256_t v15, v186;
    struct s_1408cc5d0_56 *v21;
    struct s_1408cc5d0_57 *v23;
    struct s_1408cc5d0_58 *v28;
    struct s_1408cc5d0_59 *v31;
    struct s_1408cc5d0_35 *v40;
    struct s_1408cc5d0_78 *v42;
    struct s_1408cc5d0_79 *v46;
    struct s_1408cc5d0_80 *v47;
    struct s_1408cc5d0_37 *v49, *v101, *v184;
    struct s_1408cc5d0_81 *v50;
    struct s_1408cc5d0_46 *v56;
    struct s_1408cc5d0_47 *v59;
    struct s_1408cc5d0_89 *v62;
    struct s_1408cc5d0_90 *v65;
    uint32_t v70, v79, v85, v90, v138, v146, v150, v160, v162, v170, v174;
    struct s_1408cc5d0_82 *v72;
    struct s_1408cc5d0_83 *v77;
    struct s_1408cc5d0_84 *v81;
    struct s_1408cc5d0_85 *v84;
    struct s_1408cc5d0_86 *v86;
    struct s_1408cc5d0_87 *v89;
    struct s_1408cc5d0_41 *v92;
    struct s_1408cc5d0_72 *v94;
    struct s_1408cc5d0_77 *v98;
    struct s_1408cc5d0_73 *v99;
    struct s_1408cc5d0_74 *v102;
    struct s_1408cc5d0_45 *v115;
    struct s_1408cc5d0_92 *v120;
    struct s_1408cc5d0_93 *v124;
    struct s_1408cc5d0_75 *v140;
    struct s_1408cc5d0_76 *v144;
    struct s_1408cc5d0_94 *v153;
    struct s_1408cc5d0_95 *v165;
    struct s_1408cc5d0_60 *v177;
    struct s_1408cc5d0_61 *v180;
    struct s_1408cc5d0_62 *v181;
    struct s_1408cc5d0_63 *v182;
    struct s_1408cc5d0_64 *v183;
    struct s_1408cc5d0_65 *v185;
    struct s_1408cc5d0_66 *v188;
    struct s_1408cc5d0_67 *v190;
    struct s_1408cc5d0_68 *v193;
    struct s_1408cc5d0_69 *v196;
    struct s_1408cc5d0_70 *v199;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        v3 = (void *)v2 + 4360;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v8->f0x8_8;
            }
            v9 = (struct s_1408cc5d0_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_1408cc5d0_36 *)v2->f0x12a8_64;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 1)) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = *(ptr_u *)v3;
            if (v12 != NULL) {
                if (__builtin_expect(!!(v7 == 0), 1)) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = *(ptr_u *)v3;
                    v7 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 1)) {
                sub_1455db994();
            }
            v14 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v14 != 1), 0)) {
                v15 = *(v256_u *)local_78;
                *(v256_t *)g_148fcf880 = or256(v15, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v15, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v16 = (uint64_t)&g_148fcf8c4;
                v17 = v14;
            } else {
                v18 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)local_98 = v3;
                v19 = *(uint64_u *)v18 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    local_a0 = (uint64_t)&v2->f0x12a8_64;
                    sub_1455db994();
                    v20 = *(uint8_t *)v19;
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v21->f0x8_8;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v23->f0x8_8;
                    } else {
                        v24 = v22;
                    }
                    v25 = v20 + (uint32_t)*(uint8_t *)v1;
                    v26 = (v25 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | 0x20;
                    if (v24 == 0) {
                        sub_1455db994();
                        v27 = *(uint8_t *)v19;
                        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v29 = v28->f0x8_8;
                        if (__builtin_expect(!!(v29 != 0), 0)) {
                            v30 = v29;
                        } else {
                            sub_1455db994();
                            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v30 = v31->f0x8_8;
                        }
                    } else {
                        v27 = *(uint8_t *)v19;
                        v30 = 1;
                    }
                    v32 = ((uint64_t)(v27 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 0x20;
                    if (v30 != 0) {
                        v33 = *(uint8_t *)v19;
                    } else {
                        sub_1455db994();
                        v33 = *(uint8_t *)v19;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v34 = *(uint8_t *)v1;
                    v16 = ((uint64_t)(v33 + (uint32_t)v34) << 2) + (uint64_t)&g_148fcf8b0;
                    v3 = *(ptr_u *)local_98;
                    v17 = v34;
                } else {
                    v3 = *(ptr_u *)local_98;
                    v35 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v19) << 2;
                    v36 = v35 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | 0x20;
                    v37 = v35 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v37 = *(uint8_t *)v37 | 0x20;
                    v16 = v35 + (uint64_t)&g_148fcf8b0;
                    v17 = v14;
                }
            }
            *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
            *(uint32_u *)(g_148fce040 + v4) = a1->f0x0_32;
            *(uint32_u *)(g_148fce044 + v4) = a1->f0x4_32;
            *(uint32_u *)(g_148fce048 + v4) = a1->f0x8_32;
            *(uint32_u *)(g_148fce04c + v4) = a1->f0xc_32;
            v38 = v4 + 656;
            if (v4 == 3280) {
                v39 = 176;
                break;
            }
            v4 = v38;
        }
    } else {
        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v41 = v40->f0x8_8;
        if (__builtin_expect(!!(v41 == 0), 0)) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v43 = v42->f0x8_8;
        } else {
            v43 = v41;
        }
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v45 = *(ptr_u *)v44;
        if (v45 != NULL) {
            if (__builtin_expect(!!(v43 == 0), 0)) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = *(ptr_u *)v44;
                v43 = v46->f0x8_8;
            }
            v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v43 == 0), 0)) {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v43 = v47->f0x8_8;
        }
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v49 = *(ptr_u *)v48;
        if (v49 != NULL) {
            if (__builtin_expect(!!(v43 == 0), 0)) {
                sub_1455db994();
                v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = *(ptr_u *)v48;
                v43 = v50->f0x8_8;
            }
            v49->f0x20_64 = v49->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v43 == 0), 0)) {
            sub_1455db994();
        }
        v51 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v51 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v52 = (uint64_t)&g_148fcf8c4;
        } else {
            v53 = (void *)*(uint64_t __seg_gs *)0x58;
            v54 = *(uint64_u *)v53 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v53 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v55 = *(uint8_t *)v54;
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = v56->f0x8_8;
                if (v57 != 0) {
                    v58 = v57;
                } else {
                    sub_1455db994();
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = v59->f0x8_8;
                }
                v60 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 0x20;
                if (v58 == 0) {
                    sub_1455db994();
                    v61 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v54;
                    v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v63 = v62->f0x8_8;
                    if (__builtin_expect(!!(v63 != 0), 0)) {
                        v64 = v63;
                    } else {
                        sub_1455db994();
                        v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v64 = v65->f0x8_8;
                    }
                } else {
                    v61 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v54;
                    v64 = 1;
                }
                v66 = ((uint64_t)((uint8_t)v61 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v66 = *(uint32_u *)v66 | 0x20;
                if (v64 == 0) {
                    sub_1455db994();
                    rbp = (v61 & 0xffffffffffffff00) | *(uint8_t *)v54;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v61 & 0xffffffffffffff00) | *(uint8_t *)v54;
                }
                v52 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v67 = (uint64_t)(v51 + (uint32_t)*(uint8_t *)v54) << 2;
                v68 = v67 + (uint64_t)g_148fcf880;
                *(uint32_u *)v68 = *(uint32_u *)v68 | 0x20;
                v69 = v67 + (uint64_t)g_148fcf898;
                *(uint8_t *)v69 = *(uint8_t *)v69 | 0x20;
                v52 = v67 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v52 = *(uint8_t *)v52 | 0x20;
        v70 = a1->f0x0_32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v71 = (void *)*(uint64_t __seg_gs *)0x58;
            v72 = *(ptr_u *)(v71 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v73 = (void *)(*(uint64_u *)v71 + 4756);
            v74 = v72->f0x8_8;
            v75 = *(uint8_t *)v73;
            if (__builtin_expect(!!(v74 != 0), 0)) {
                v76 = v74;
            } else {
                sub_1455db994();
                v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = v77->f0x8_8;
            }
        } else {
            v78 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v75 = v78->f0x1294_8;
            v76 = 1;
            v73 = (void *)v78 + 4756;
        }
        *(uint32_u *)(g_148fce040 + (*(uint8_t *)v1 + (uint64_t)v75) * 656) = v70;
        v79 = a1->f0x4_32;
        if (__builtin_expect(!!(v76 == 0), 0)) {
            sub_1455db994();
            v80 = *(uint8_t *)v73;
            v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v82 = v81->f0x8_8;
            if (__builtin_expect(!!(v82 != 0), 0)) {
                v83 = v82;
            } else {
                sub_1455db994();
                v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v83 = v84->f0x8_8;
            }
        } else {
            v80 = *(uint8_t *)v73;
            v83 = 1;
        }
        *(uint32_u *)(g_148fce044 + (*(uint8_t *)v1 + (uint64_t)v80) * 656) = v79;
        v85 = a1->f0x8_32;
        if (__builtin_expect(!!(v83 == 0), 0)) {
            sub_1455db994();
            v39 = *(uint8_t *)v73;
            v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v87 = v86->f0x8_8;
            if (__builtin_expect(!!(v87 != 0), 0)) {
                v88 = v87;
            } else {
                sub_1455db994();
                v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v88 = v89->f0x8_8;
            }
        } else {
            v39 = *(uint8_t *)v73;
            v88 = 1;
        }
        *(uint32_u *)(g_148fce048 + (*(uint8_t *)v1 + (uint64_t)v39) * 656) = v85;
        v90 = a1->f0xc_32;
        if (__builtin_expect(!!(v88 == 0), 0)) {
            sub_1455db994();
            a1 = (struct s_1408cc5d0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v73);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            a1 = (struct s_1408cc5d0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v73);
        }
        v17 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fce04c + ((uint8_t)(uint64_t)a1 + v17) * 656) = v90;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v91);
        v17 = (v91 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (__builtin_expect(!!(((uint8_t)v17 & 1) != 0), 0)) {
        v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v93 = v92->f0x8_8;
        if (v93 == 0) {
            sub_1455db994();
            v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v95 = v94->f0x8_8;
        } else {
            v95 = v93;
        }
        v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v97 = *(ptr_u *)v96;
        if (v97 != NULL) {
            if (v95 == 0) {
                sub_1455db994();
                v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v97 = *(ptr_u *)v96;
                v95 = v98->f0x8_8;
            }
            v97->f0x20_64 = v97->f0x20_64 | 0x10000000000;
        }
        if (v95 == 0) {
            sub_1455db994();
            v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v95 = v99->f0x8_8;
        }
        v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v101 = *(ptr_u *)v100;
        if (v101 != NULL) {
            if (v95 == 0) {
                sub_1455db994();
                v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v101 = *(ptr_u *)v100;
                v95 = v102->f0x8_8;
            }
            v101->f0x20_64 = v101->f0x20_64 | 0x10000000000;
        }
        if (v95 == 0) {
            sub_1455db994();
        }
        v103 = *(uint8_t *)v1;
        if (v103 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v104 = (uint64_t)&g_148fcf8c4;
            v105 = v103;
        } else {
            v106 = (void *)*(uint64_t __seg_gs *)0x58;
            v107 = *(uint64_u *)v106 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v106 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v108 = *(uint8_t *)v107;
                v109 = v108;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v110 = *(uint8_t *)v1;
                    v111 = ((uint64_t)(v108 + (uint32_t)v110) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v111 = *(uint32_u *)v111 | 0x20;
                    v112 = v110;
                    v113 = ((uint64_t)(v112 + (uint32_t)v109) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v113 = *(uint8_t *)v113 | 0x20;
                    v114 = *(uint8_t *)v1;
                    v104 = ((uint64_t)(v109 + (uint32_t)v114) << 2) + (uint64_t)&g_148fcf8b0;
                    v105 = v114;
                } else {
                    sub_1455db994();
                    v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v116 = *(uint8_t *)v1;
                    v117 = ((uint64_t)(v108 + (uint32_t)v116) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v117 = *(uint32_u *)v117 | 0x20;
                    if (v115->f0x8_8 == 0) {
                        sub_1455db994();
                        v118 = *(uint8_t *)v107;
                        v119 = v118;
                        v120 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v120->f0x8_8 != 0), 1)) {
                            v121 = *(uint8_t *)v1;
                            v122 = ((uint64_t)(v121 + (uint32_t)v119) << 2) + (uint64_t)g_148fcf898;
                            v123 = *(uint8_t *)v1;
                            *(uint8_t *)v122 = *(uint8_t *)v122 | 0x20;
                            v104 = ((uint64_t)(v119 + (uint32_t)v123) << 2) + (uint64_t)&g_148fcf8b0;
                            v105 = v123;
                        } else {
                            sub_1455db994();
                            v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v125 = ((uint64_t)(v118 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v125 = *(uint32_u *)v125 | 0x20;
                            if (v124->f0x8_8 == 0) {
                                sub_1455db994();
                                v126 = *(uint8_t *)v107;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v127 = *(uint8_t *)v1;
                                    v104 = ((uint64_t)(v126 + (uint32_t)v127) << 2) + (uint64_t)&g_148fcf8b0;
                                    v105 = v127;
                                } else {
                                    sub_1455db994();
                                    v128 = *(uint8_t *)v1;
                                    v104 = ((uint64_t)(v126 + (uint32_t)v128) << 2) + (uint64_t)&g_148fcf8b0;
                                    v105 = v128;
                                }
                            } else {
                                v129 = *(uint8_t *)v107;
                                v130 = *(uint8_t *)v1;
                                v104 = ((uint64_t)(v129 + (uint32_t)v130) << 2) + (uint64_t)&g_148fcf8b0;
                                v105 = v130;
                            }
                        }
                    } else {
                        v131 = *(uint8_t *)v107;
                        v132 = v116;
                        v133 = ((uint64_t)(v132 + (uint32_t)v131) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v133 = *(uint8_t *)v133 | 0x20;
                        v134 = *(uint8_t *)v1;
                        v104 = ((uint64_t)(v131 + (uint32_t)v134) << 2) + (uint64_t)&g_148fcf8b0;
                        v105 = v134;
                    }
                }
            } else {
                v135 = (uint64_t)(v103 + (uint32_t)*(uint8_t *)v107) << 2;
                v136 = v135 + (uint64_t)g_148fcf880;
                *(uint32_u *)v136 = *(uint32_u *)v136 | 0x20;
                v137 = v135 + (uint64_t)g_148fcf898;
                *(uint8_t *)v137 = *(uint8_t *)v137 | 0x20;
                v104 = v135 + (uint64_t)&g_148fcf8b0;
                v105 = v103;
            }
        }
        *(uint8_t *)v104 = *(uint8_t *)v104 | 0x20;
        v138 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v139 = (void *)*(uint64_t __seg_gs *)0x58;
            v140 = *(ptr_u *)(v139 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v141 = *(ptr_u *)v139;
            v142 = v141->f0x1294_8;
            v143 = v142;
            if (v140->f0x8_8 == 0) {
                sub_1455db994();
                v144 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v105 = *(uint8_t *)v1;
                v145 = v144->f0x8_8;
                *(uint32_u *)(g_148fce050 + (v142 + v105) * 656) = v138;
                v146 = a2->f0x4_32;
                if (v145 != 0) {
                    v147 = v141->f0x1294_8;
                    v148 = (void *)v141 + 4756;
                    v149 = ((uint8_t)v105 + (uint64_t)v147) * 656;
                    *(uint32_u *)(g_148fce054 + v149) = v146;
                    v150 = a2->f0x8_32;
                    v151 = *(uint8_t *)v148;
                    goto L_b42;
                }
                sub_1455db994();
                v152 = (void *)*(uint64_t __seg_gs *)0x58;
                v153 = *(ptr_u *)(v152 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v154 = v141->f0x1294_8;
                v155 = v154;
                if (v153->f0x8_8 != 0) {
                    v105 = ((uint64_t)v153 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v148 = (void *)v141 + 4756;
                    v156 = ((uint8_t)v105 + (uint64_t)v155) * 656;
                    *(uint32_u *)(g_148fce054 + v156) = v146;
                    v150 = a2->f0x8_32;
                    v151 = *(uint8_t *)v148;
                    goto L_b42;
                }
                sub_1455db994();
                v157 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v158 = *(uint8_t *)v1;
                v159 = *(uint8_t *)(v157 + 8);
                *(uint32_u *)(g_148fce054 + (v154 + v158) * 656) = v146;
                v160 = a2->f0x8_32;
                if (v159 != 0) {
                    v148 = (void *)v141 + 4756;
                    v161 = *(uint8_t *)v148;
                    *(uint32_u *)(g_148fce058 + ((uint8_t)v158 + (uint64_t)v161) * 656) = v160;
                    v162 = a2->f0xc_32;
                    v163 = *(uint8_t *)v148;
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v163) * 656) = v162;
                    return;
                }
                sub_1455db994();
                v164 = (void *)*(uint64_t __seg_gs *)0x58;
                v165 = *(ptr_u *)(v164 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v166 = v141->f0x1294_8;
                v167 = v166;
                if (v165->f0x8_8 != 0) {
                    v168 = *(uint8_t *)v1;
                    v148 = (void *)v141 + 4756;
                    *(uint32_u *)(g_148fce058 + (v168 + (uint64_t)v167) * 656) = v160;
                    v162 = a2->f0xc_32;
                    v163 = *(uint8_t *)v148;
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v163) * 656) = v162;
                    return;
                }
                sub_1455db994();
                v169 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce058 + (*(uint8_t *)v1 + (uint64_t)v166) * 656) = v160;
                v162 = a2->f0xc_32;
                if (v169 != 0) {
                    v148 = (void *)v141 + 4756;
                    v163 = *(uint8_t *)v148;
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v163) * 656) = v162;
                    return;
                }
                sub_1455db994();
                v163 = v141->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v163) * 656) = v162;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v163) * 656) = v162;
                return;
            }
            v105 = ((uint64_t)v140 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v148 = (void *)v141 + 4756;
            *(uint32_u *)(g_148fce050 + ((uint8_t)v105 + (uint64_t)v143) * 656) = v138;
            v170 = a2->f0x4_32;
            v171 = ((uint8_t)v105 + (uint64_t)v143) * 656;
            *(uint32_u *)(g_148fce054 + v171) = v170;
            v150 = a2->f0x8_32;
        } else {
            v172 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v173 = v172->f0x1294_8;
            v148 = (void *)v172 + 4756;
            *(uint32_u *)(g_148fce050 + ((uint8_t)v105 + (uint64_t)v173) * 656) = v138;
            v174 = a2->f0x4_32;
            v171 = ((uint8_t)v105 + (uint64_t)v173) * 656;
            *(uint32_u *)(g_148fce054 + v171) = v174;
            v150 = a2->f0x8_32;
        }
        v151 = *(uint8_t *)v148;
    L_b42:
        *(uint32_u *)(g_148fce058 + ((uint8_t)v105 + (uint64_t)v151) * 656) = v150;
        v162 = a2->f0xc_32;
        v163 = *(uint8_t *)v148;
        *(uint32_u *)(g_148fce05c + (*(uint8_t *)v1 + (uint64_t)v163) * 656) = v162;
        return;
    }
    v175 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)local_98 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    *(ptr_u *)local_78 = (void *)v175 + 4776;
    v176 = 0;
    do {
        v177 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v178 = v177->f0x8_8;
        if (v178 != 0) {
            v179 = v178;
        } else {
            sub_1455db994();
            v180 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v179 = v180->f0x8_8;
        }
        v181 = *(ptr_u *)*(uint64_u *)local_78;
        if (v181 != NULL) {
            if (v179 == 0) {
                sub_1455db994();
                v182 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v181 = *(ptr_u *)*(uint64_u *)local_78;
                v179 = v182->f0x8_8;
            }
            v181->f0x20_64 = v181->f0x20_64 | 0x10000000000;
        }
        if (v179 == 0) {
            sub_1455db994();
            v183 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v179 = v183->f0x8_8;
        }
        v184 = (struct s_1408cc5d0_37 *)v175->f0x1108_64;
        if (v184 != NULL) {
            if (v179 == 0) {
                sub_1455db994();
                v185 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v184 = (struct s_1408cc5d0_37 *)v175->f0x1108_64;
                v179 = v185->f0x8_8;
            }
            v184->f0x20_64 = v184->f0x20_64 | 0x10000000000;
        }
        if (v179 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            v186 = *(v256_u *)local_98;
            *(v256_t *)g_148fcf880 = or256(v186, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v186, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v187 = (void *)&g_148fcf8c4;
        } else {
            v188 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v188->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v189 = ((uint64_t)a1 & 0xffffffffffffff00) | v175->f0x1294_8;
                v190 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v191 = v190->f0x8_8;
                if (__builtin_expect(!!(v191 != 0), 0)) {
                    v192 = v191;
                } else {
                    sub_1455db994();
                    v193 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v192 = v193->f0x8_8;
                }
            } else {
                v189 = ((uint64_t)a1 & 0xffffffffffffff00) | v175->f0x1294_8;
                v192 = 1;
            }
            v194 = ((uint64_t)((uint8_t)v189 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v194 = *(uint32_u *)v194 | 0x20;
            if (v192 == 0) {
                sub_1455db994();
                v195 = (v189 & 0xffffffffffffff00) | v175->f0x1294_8;
                v196 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v197 = v196->f0x8_8;
                if (__builtin_expect(!!(v197 != 0), 0)) {
                    v198 = v197;
                } else {
                    sub_1455db994();
                    v199 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v198 = v199->f0x8_8;
                }
            } else {
                v195 = (v189 & 0xffffffffffffff00) | v175->f0x1294_8;
                v198 = 1;
            }
            v200 = ((uint64_t)((uint8_t)v195 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v200 = *(uint32_u *)v200 | 0x20;
            if (v198 == 0) {
                sub_1455db994();
                a1 = (struct s_1408cc5d0_0 *)((v195 & 0xffffffffffffff00) | v175->f0x1294_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                a1 = (struct s_1408cc5d0_0 *)((v195 & 0xffffffffffffff00) | v175->f0x1294_8);
            }
            v187 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)a1 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v187 = *(uint8_t *)v187 | 0x20;
        *(uint32_u *)(g_148fce050 + v176) = a2->f0x0_32;
        *(uint32_u *)(g_148fce054 + v176) = a2->f0x4_32;
        *(uint32_u *)(g_148fce058 + v176) = a2->f0x8_32;
        *(uint32_u *)(g_148fce05c + v176) = a2->f0xc_32;
        v176 = v176 + 656;
    } while (v176 != 3936);
    return;
}
