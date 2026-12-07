#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144f192a0(uint32_t a1, uint128_t a2, void *a3, uint64_t a4)
{
    struct s_144f192a0_38 *v1;
    struct s_144f192a0_33 *v2;
    int8_t v3, v5, v14, v17, v18, v19, v21, v23, v25;
    struct s_144f192a0_41 *v4;
    uint64_t v6, v10, v13, v16, v20, v24, v28, v29, v30, v31, v32, v33;
    struct s_144f192a0_35 *v7;
    struct s_144f192a0_42 *v8;
    struct s_144f192a0_43 *v9;
    struct s_144f192a0_36 *v11;
    struct s_144f192a0_44 *v12;
    void *v15;
    struct s_144f192a0_40 *v22;
    struct s_144f192a0_45 *v26;
    struct s_144f192a0_46 *v27;
    uint128_t local_48;

    sub_144f19610(a1);
    sub_144f19dc0(a2);
    local_48 = *(uint128_t *)a3;
    v1 = (struct s_144f192a0_38 *)sub_144f199d0(&local_48);
    if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v2->f0x8_8;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8;
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = *(ptr_u *)v6;
            v5 = v8->f0x8_8;
        }
        v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v9->f0x8_8;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = *(ptr_u *)v10;
            v5 = v12->f0x8_8;
        }
        v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v14 = *(uint8_t *)v13;
    if (v14 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 1;
        v1 = (struct s_144f192a0_38 *)&g_148fcf8c4;
    } else {
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(uint8_t *)v16;
            v18 = v17;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v19 = *(uint8_t *)v13;
                v20 = ((uint64_t)(v17 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 0x100;
                v21 = v19;
            } else {
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v23 = *(uint8_t *)v13;
                v24 = ((uint64_t)(v17 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 0x100;
                if (v22->f0x8_8 == 0) {
                    sub_1455db994();
                    v25 = *(uint8_t *)v16;
                    v18 = v25;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v26->f0x8_8 == 0) {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v25 + (uint32_t)*(uint8_t *)v13;
                        v29 = (v28 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | 0x100;
                        if (v27->f0x8_8 != 0) {
                            v18 = *(uint8_t *)v16;
                            v1 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v13) << 2);
                            v1->f0x1_8 = v1->f0x1_8 | 1;
                            return (uint64_t)v1;
                        }
                        sub_1455db994();
                        v18 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v1 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v13) << 2);
                            v1->f0x1_8 = v1->f0x1_8 | 1;
                            return (uint64_t)v1;
                        }
                        sub_1455db994();
                        v1 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v13) << 2);
                        v1->f0x1_8 = v1->f0x1_8 | 1;
                        return (uint64_t)v1;
                    }
                    v21 = *(uint8_t *)v13;
                } else {
                    v18 = *(uint8_t *)v16;
                    v21 = v23;
                }
            }
            v30 = ((uint64_t)(v21 + (uint32_t)v18) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v30 = *(uint8_t *)v30 | 1;
            v1 = (void *)&g_148fcf8b0 + ((uint64_t)(v18 + (uint32_t)*(uint8_t *)v13) << 2);
            v1->f0x1_8 = v1->f0x1_8 | 1;
            return (uint64_t)v1;
        }
        v31 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v16) << 2;
        v32 = v31 + (uint64_t)g_148fcf880;
        v33 = v31 + (uint64_t)g_148fcf899;
        *(uint32_u *)v32 = *(uint32_u *)v32 | 0x100;
        v1 = (void *)&g_148fcf8b0 + v31;
        *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
    }
    v1->f0x1_8 = v1->f0x1_8 | 1;
    return (uint64_t)v1;
}

void sub_144f19610(uint64_t a1)
{
    void *v1;
    uint64_t v2, v4, v5, v10, v14, v22, v26, v30, v31, v32, v33, v34, v35;
    uint8_t v3, v7, v9, v17, v19, v20, v21, v23, v25, v27;
    struct s_144f19610_35 *v6;
    struct s_144f19610_43 *v8;
    struct s_144f19610_36 *v11;
    struct s_144f19610_46 *v12;
    struct s_144f19610_44 *v13;
    struct s_144f19610_37 *v15;
    struct s_144f19610_45 *v16;
    struct s_144f19610_39 *v18;
    struct s_144f19610_41 *v24;
    struct s_144f19610_47 *v28;
    struct s_144f19610_48 *v29;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = (*(uint8_t *)v4 + (uint64_t)v3) * 12 + (uint64_t)g_148fcee14;
    if (__builtin_expect(!!(*(uint32_u *)v5 == (uint32_t)a1), 1)) {
        return;
    }
    *(uint32_u *)v5 = a1;
    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v7 = v6->f0x8_8;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v8->f0x8_8;
    } else {
        v9 = v7;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            sub_1455db994();
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = *(ptr_u *)v10;
            v9 = v12->f0x8_8;
        }
        v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_1455db994();
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v13->f0x8_8;
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v15 = *(ptr_u *)v14;
    if (v15 != NULL) {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            sub_1455db994();
            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v15 = *(ptr_u *)v14;
            v9 = v16->f0x8_8;
        }
        v15->f0x20_64 = v15->f0x20_64 | 0x10000000000;
    }
    if (v9 == 0) {
        sub_1455db994();
    }
    v17 = *(uint8_t *)v4;
    if (__builtin_expect(!!(v17 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 1;
        v18 = (struct s_144f19610_39 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint8_t *)v2;
            v20 = v19;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v21 = *(uint8_t *)v4;
                v22 = ((uint64_t)(v19 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 0x100;
                v23 = v21;
            } else {
                sub_1455db994();
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v25 = *(uint8_t *)v4;
                v26 = ((uint64_t)(v19 + (uint32_t)v25) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 0x100;
                if (v24->f0x8_8 == 0) {
                    sub_1455db994();
                    v27 = *(uint8_t *)v2;
                    v20 = v27;
                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v28->f0x8_8 == 0) {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v30 = v27 + (uint32_t)*(uint8_t *)v4;
                        v31 = (v30 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v31 = *(uint32_u *)v31 | 0x100;
                        if (__builtin_expect(!!(v29->f0x8_8 != 0), 0)) {
                            v20 = *(uint8_t *)v2;
                            v18 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v4) << 2);
                            v18->f0x1_8 = v18->f0x1_8 | 1;
                            return;
                        }
                        sub_1455db994();
                        v20 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v18 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v4) << 2);
                            v18->f0x1_8 = v18->f0x1_8 | 1;
                            return;
                        }
                        sub_1455db994();
                        v18 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v4) << 2);
                        v18->f0x1_8 = v18->f0x1_8 | 1;
                        return;
                    }
                    v23 = *(uint8_t *)v4;
                } else {
                    v20 = *(uint8_t *)v2;
                    v23 = v25;
                }
            }
            v32 = ((uint64_t)(v23 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
            v18 = (void *)&g_148fcf8b0 + ((uint64_t)(v20 + (uint32_t)*(uint8_t *)v4) << 2);
            v18->f0x1_8 = v18->f0x1_8 | 1;
            return;
        }
        v33 = (uint64_t)(v17 + (uint32_t)*(uint8_t *)v2) << 2;
        v34 = v33 + (uint64_t)g_148fcf880;
        *(uint32_u *)v34 = *(uint32_u *)v34 | 0x100;
        v35 = v33 + (uint64_t)g_148fcf899;
        *(uint8_t *)v35 = *(uint8_t *)v35 | 1;
        v18 = (void *)&g_148fcf8b0 + v33;
    }
    v18->f0x1_8 = v18->f0x1_8 | 1;
    return;
}

uint64_t sub_144f199d0(void *a1)
{
    void *v1;
    uint64_t v2, v4, v6, v11, v15, v23, v27, v31, v32, v33, v34, v35, v36;
    uint8_t v3, v8, v10, v18, v20, v21, v22, v24, v26, v28;
    uint32_t v5;
    struct s_144f199d0_35 *v7;
    struct s_144f199d0_43 *v9;
    struct s_144f199d0_36 *v12;
    struct s_144f199d0_46 *v13;
    struct s_144f199d0_44 *v14;
    struct s_144f199d0_37 *v16;
    struct s_144f199d0_45 *v17;
    struct s_144f199d0_39 *v19;
    struct s_144f199d0_41 *v25;
    struct s_144f199d0_47 *v29;
    struct s_144f199d0_48 *v30;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)a1, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    v6 = (*(uint8_t *)v4 + (uint64_t)v3) * 12 + (uint64_t)g_148fcee18;
    if (__builtin_expect(!!(*(uint32_u *)v6 == v5), 1)) {
        return v5;
    }
    *(uint32_u *)v6 = v5;
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v8 = v7->f0x8_8;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v9->f0x8_8;
    } else {
        v10 = v8;
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_1455db994();
            v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = *(ptr_u *)v11;
            v10 = v13->f0x8_8;
        }
        v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v14->f0x8_8;
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_1455db994();
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = *(ptr_u *)v15;
            v10 = v17->f0x8_8;
        }
        v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_1455db994();
    }
    v18 = *(uint8_t *)v4;
    if (__builtin_expect(!!(v18 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 1;
        v19 = (struct s_144f199d0_39 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(uint8_t *)v2;
            v21 = v20;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v22 = *(uint8_t *)v4;
                v23 = ((uint64_t)(v20 + (uint32_t)v22) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v23 = *(uint32_u *)v23 | 0x100;
                v24 = v22;
            } else {
                sub_1455db994();
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v26 = *(uint8_t *)v4;
                v27 = ((uint64_t)(v20 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x100;
                if (v25->f0x8_8 == 0) {
                    sub_1455db994();
                    v28 = *(uint8_t *)v2;
                    v21 = v28;
                    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v29->f0x8_8 == 0) {
                        sub_1455db994();
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v31 = v28 + (uint32_t)*(uint8_t *)v4;
                        v32 = (v31 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v32 = *(uint32_u *)v32 | 0x100;
                        if (v30->f0x8_8 != 0) {
                            v21 = *(uint8_t *)v2;
                            v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
                            v19->f0x1_8 = v19->f0x1_8 | 1;
                            return (uint64_t)v19;
                        }
                        sub_1455db994();
                        v21 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
                            v19->f0x1_8 = v19->f0x1_8 | 1;
                            return (uint64_t)v19;
                        }
                        sub_1455db994();
                        v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
                        v19->f0x1_8 = v19->f0x1_8 | 1;
                        return (uint64_t)v19;
                    }
                    v24 = *(uint8_t *)v4;
                } else {
                    v21 = *(uint8_t *)v2;
                    v24 = v26;
                }
            }
            v33 = ((uint64_t)(v24 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
            v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
            v19->f0x1_8 = v19->f0x1_8 | 1;
            return (uint64_t)v19;
        }
        v34 = (uint64_t)(v18 + (uint32_t)*(uint8_t *)v2) << 2;
        v35 = v34 + (uint64_t)g_148fcf880;
        *(uint32_u *)v35 = *(uint32_u *)v35 | 0x100;
        v36 = v34 + (uint64_t)g_148fcf899;
        *(uint8_t *)v36 = *(uint8_t *)v36 | 1;
        v19 = (void *)&g_148fcf8b0 + v34;
    }
    v19->f0x1_8 = v19->f0x1_8 | 1;
    return (uint64_t)v19;
}

void sub_144f19dc0(float a1)
{
    void *v1;
    uint64_t v2, v4, v5, v11, v15, v23, v27, v31, v32, v33, v34, v35, v36;
    uint8_t v3, v8, v10, v18, v20, v21, v22, v24, v26, v28;
    float v6;
    bool v7;
    struct s_144f19dc0_43 *v9;
    struct s_144f19dc0_36 *v12;
    struct s_144f19dc0_46 *v13;
    struct s_144f19dc0_44 *v14;
    struct s_144f19dc0_37 *v16;
    struct s_144f19dc0_45 *v17;
    struct s_144f19dc0_39 *v19;
    struct s_144f19dc0_41 *v25;
    struct s_144f19dc0_47 *v29;
    struct s_144f19dc0_48 *v30;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = (*(uint8_t *)v4 + (uint64_t)v3) * 12 + (uint64_t)g_148fcee10;
    v6 = *(float_u *)v5;
    v7 = f32_unordered(v6, a1);
    if (__builtin_expect(!!(!f32_lessgreater(v6, a1) && !v7), 1)) {
        return;
    }
    *(float_u *)v5 = a1;
    v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v9->f0x8_8;
    } else {
        v10 = v8;
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_1455db994();
            v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = *(ptr_u *)v11;
            v10 = v13->f0x8_8;
        }
        v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v10 = v14->f0x8_8;
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        if (__builtin_expect(!!(v10 == 0), 0)) {
            sub_1455db994();
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = *(ptr_u *)v15;
            v10 = v17->f0x8_8;
        }
        v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_1455db994();
    }
    v18 = *(uint8_t *)v4;
    if (__builtin_expect(!!(v18 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x10000000100, 0x10000000100, 0x10000000100, 0x10000000100));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 1;
        v19 = (struct s_144f19dc0_39 *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(uint8_t *)v2;
            v21 = v20;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v22 = *(uint8_t *)v4;
                v23 = ((uint64_t)(v20 + (uint32_t)v22) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v23 = *(uint32_u *)v23 | 0x100;
                v24 = v22;
            } else {
                sub_1455db994();
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v26 = *(uint8_t *)v4;
                v27 = ((uint64_t)(v20 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x100;
                if (v25->f0x8_8 == 0) {
                    sub_1455db994();
                    v28 = *(uint8_t *)v2;
                    v21 = v28;
                    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v29->f0x8_8 == 0) {
                        sub_1455db994();
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v31 = v28 + (uint32_t)*(uint8_t *)v4;
                        v32 = (v31 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v32 = *(uint32_u *)v32 | 0x100;
                        if (v30->f0x8_8 != 0) {
                            v21 = *(uint8_t *)v2;
                            v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
                            v19->f0x1_8 = v19->f0x1_8 | 1;
                            return;
                        }
                        sub_1455db994();
                        v21 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
                            v19->f0x1_8 = v19->f0x1_8 | 1;
                            return;
                        }
                        sub_1455db994();
                        v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
                        v19->f0x1_8 = v19->f0x1_8 | 1;
                        return;
                    }
                    v24 = *(uint8_t *)v4;
                } else {
                    v21 = *(uint8_t *)v2;
                    v24 = v26;
                }
            }
            v33 = ((uint64_t)(v24 + (uint32_t)v21) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
            v19 = (void *)&g_148fcf8b0 + ((uint64_t)(v21 + (uint32_t)*(uint8_t *)v4) << 2);
            v19->f0x1_8 = v19->f0x1_8 | 1;
            return;
        }
        v34 = (uint64_t)(v18 + (uint32_t)*(uint8_t *)v2) << 2;
        v35 = v34 + (uint64_t)g_148fcf880;
        *(uint32_u *)v35 = *(uint32_u *)v35 | 0x100;
        v36 = v34 + (uint64_t)g_148fcf899;
        *(uint8_t *)v36 = *(uint8_t *)v36 | 1;
        v19 = (void *)&g_148fcf8b0 + v34;
    }
    v19->f0x1_8 = v19->f0x1_8 | 1;
    return;
}
