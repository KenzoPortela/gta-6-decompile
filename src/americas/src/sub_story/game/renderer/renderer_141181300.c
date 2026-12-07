#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141181300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141181300(void)
{
    uint128_t v1, v2, v3;
    float v4;
    uint32_t v5, v6;
    uint8_t local_74[12];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_2c[20];

    v1 = sub_141181440();
    sub_141181410(local_74, 5);
    v2 = *(uint32_u *)&g_1476aa974;
    local_48 = v_shuffle32x4(v_shuffle32x4(0, v1, 4, 1, 2, 3), (uint128_t)*(uint32_u *)&g_1476aa908, 1, 0, 5, 4);
    local_58 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)&g_1476aa94c, (uint128_t)*(uint32_u *)&g_1476aa90c, 0, 4, -1, -1), v2, 0, 1, 5, 4);
    v3 = insert128(0x3f800000, as_u32(1.0f / ((float)*(int32_u *)local_74 * *(float_u *)&local_74[8])), 0, 32);
    local_68 = v_shuffle32x4(v3, v3, -1, 4, -1, -1);
    sub_1411818d0(&local_68, &local_58, &local_48);
    v4 = 1.0f / *(float_u *)&g_1476b8858;
    v5 = *(uint32_u *)&g_1476b8848;
    *(float_u *)local_2c = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f * *(float_u *)&g_1476b8838;
    *(uint32_u *)&local_2c[4] = v5;
    *(float_u *)&local_2c[8] = v4;
    v6 = *(uint32_u *)&g_1476b8878;
    *(uint32_u *)&local_2c[12] = *(uint32_u *)&g_1476b8868;
    *(uint32_u *)&local_2c[16] = v6;
    sub_141181470(local_2c);
    return;
}

void sub_141181410(struct s_144f41d10_1 *a1, int32_t a2)
{
    sub_144f41d10((int64_t)a2 * 144 + 5546037168, a1); return;
}

float sub_141181440(void)
{
    uint8_t local_14[12];

    sub_144f41d10(&g_14a91cfb0, local_14);
    return (float)*(int32_u *)local_14 * *(float_u *)&local_14[8];
}

void sub_141181470(struct s_141181470_0 *a1)
{
    struct s_141181470_0 *rbx;
    struct s_141181470_33 *v1;
    uint8_t v2, v4, v6, v7, v11, v13, v19, v21, v29, v33, v34, v35, v37, v39, v41;
    struct s_141181470_42 *v3;
    struct s_141181470_34 *v5;
    uint64_t v8, v15, v17, v32, v36, v40, v44, v45, v46, v47, v48, v49;
    void *v9, *v16, *v31;
    struct s_141181470_45 *v10;
    struct s_141181470_46 *v12;
    uint32_t v14;
    struct s_141181470_35 *v18;
    struct s_141181470_43 *v20;
    struct s_141181470_0 *v22, *v26;
    struct s_141181470_36 *v23;
    struct s_141181470_47 *v24;
    struct s_141181470_44 *v25;
    struct s_141181470_37 *v27;
    struct s_141181470_48 *v28;
    struct s_141181470_39 *v30;
    struct s_141181470_41 *v38;
    struct s_141181470_49 *v42;
    struct s_141181470_50 *v43;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = v5->f0x1110_8;
    v7 = v6;
    if (__builtin_expect(!!(v6 != 1), 1)) {
        v8 = 0;
    } else {
        if (v4 == 0) {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            rbx = (struct s_141181470_0 *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v9 + 4756));
            if (v11 != 0) {
                v4 = v11;
            } else {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v4 = v12->f0x8_8;
            }
        } else {
            rbx = (struct s_141181470_0 *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756));
        }
        v13 = v5->f0x1110_8;
        v7 = v13;
        v8 = (uint8_t)(uint64_t)rbx + (uint32_t)v13;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v7 = v5->f0x1110_8;
        rbx = a1;
    }
    v14 = (v7 & 1) != 0 ? (uint32_t)(v8 + 1) : 6;
    if ((uint32_t)v8 < v14) {
        v15 = (uint32_t)v8;
        v16 = (void *)(((uint32_t)v8 << 6) + (v15 << 2) + 0x148fcf550);
        v17 = v14 - v15;
        do {
            *(uint32_u *)(v16 + 16) = a1->f0x10_32;
            *(uint128_u *)v16 = *(uint128_u *)a1;
            v16 = v16 + 68;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v19 = v18->f0x8_8;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        sub_1455db994();
        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v21 = v20->f0x8_8;
    } else {
        v21 = v19;
    }
    v22 = (struct s_141181470_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v23 = *(ptr_u *)v22;
    if (v23 != NULL) {
        if (__builtin_expect(!!(v21 == 0), 0)) {
            sub_1455db994();
            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v23 = *(ptr_u *)v22;
            v21 = v24->f0x8_8;
            rbx = v22;
        }
        v23->f0x20_64 = v23->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v21 == 0), 0)) {
        sub_1455db994();
        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v21 = v25->f0x8_8;
    }
    v26 = (struct s_141181470_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v27 = *(ptr_u *)v26;
    if (v27 != NULL) {
        if (__builtin_expect(!!(v21 == 0), 0)) {
            sub_1455db994();
            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v27 = *(ptr_u *)v26;
            v21 = v28->f0x8_8;
            rbx = v26;
        }
        v27->f0x20_64 = v27->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v21 == 0), 0)) {
        sub_1455db994();
    }
    v29 = v5->f0x1110_8;
    if (__builtin_expect(!!(v29 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001000, 0x100000001000, 0x100000001000, 0x100000001000));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001000, 0x100000001000, 0x100000001000, 0x100000001000));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 0x10;
        v30 = (struct s_141181470_39 *)&g_148fcf8c4;
    } else {
        v31 = (void *)*(uint64_t __seg_gs *)0x58;
        v32 = *(uint64_u *)v31 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = *(uint8_t *)v32;
            v34 = v33;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v35 = v5->f0x1110_8;
                v36 = ((uint64_t)(v33 + (uint32_t)v35) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v36 = *(uint32_u *)v36 | 0x1000;
                v37 = v35;
            } else {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v39 = v5->f0x1110_8;
                v40 = ((uint64_t)(v33 + (uint32_t)v39) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v40 = *(uint32_u *)v40 | 0x1000;
                if (v38->f0x8_8 == 0) {
                    sub_1455db994();
                    v41 = *(uint8_t *)v32;
                    v34 = v41;
                    v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v42->f0x8_8 == 0) {
                        sub_1455db994();
                        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v44 = v41 + (uint32_t)v5->f0x1110_8;
                        v45 = (v44 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v45 = *(uint32_u *)v45 | 0x1000;
                        if (v43->f0x8_8 != 0) {
                            v34 = *(uint8_t *)v32;
                            v30 = (void *)&g_148fcf8b0 + ((uint64_t)(v34 + (uint32_t)v5->f0x1110_8) << 2);
                            v30->f0x1_8 = v30->f0x1_8 | 0x10;
                            return;
                        }
                        sub_1455db994();
                        v34 = *(uint8_t *)v32;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v30 = (void *)&g_148fcf8b0 + ((uint64_t)(v34 + (uint32_t)v5->f0x1110_8) << 2);
                            v30->f0x1_8 = v30->f0x1_8 | 0x10;
                            return;
                        }
                        sub_1455db994();
                        v30 = (void *)&g_148fcf8b0 + ((uint64_t)(v34 + (uint32_t)v5->f0x1110_8) << 2);
                        v30->f0x1_8 = v30->f0x1_8 | 0x10;
                        return;
                    }
                    v37 = v5->f0x1110_8;
                } else {
                    v34 = *(uint8_t *)v32;
                    v37 = v39;
                }
            }
            v46 = ((uint64_t)(v37 + (uint32_t)v34) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v46 = *(uint8_t *)v46 | 0x10;
            v30 = (void *)&g_148fcf8b0 + ((uint64_t)(v34 + (uint32_t)v5->f0x1110_8) << 2);
            v30->f0x1_8 = v30->f0x1_8 | 0x10;
            return;
        }
        v47 = (uint64_t)(v29 + (uint32_t)*(uint8_t *)v32) << 2;
        v48 = v47 + (uint64_t)g_148fcf880;
        *(uint32_u *)v48 = *(uint32_u *)v48 | 0x1000;
        v49 = v47 + (uint64_t)g_148fcf899;
        *(uint8_t *)v49 = *(uint8_t *)v49 | 0x10;
        v30 = (void *)&g_148fcf8b0 + v47;
    }
    v30->f0x1_8 = v30->f0x1_8 | 0x10;
    return;
}

void sub_1411818d0(void *a1, void *a2, void *a3)
{
    void *rbx;
    struct s_1411818d0_33 *v1;
    uint8_t v2, v4, v6, v7, v11, v12, v14, v20, v22, v30, v34, v35, v36, v38, v40, v42;
    struct s_1411818d0_42 *v3;
    struct s_1411818d0_34 *v5;
    uint64_t v8, v16, v18, v33, v37, v41, v45, v46, v47, v48, v49, v50;
    void *v9, *v17, *v23, *v27, *v32;
    struct s_1411818d0_45 *v10;
    struct s_1411818d0_46 *v13;
    uint32_t v15;
    struct s_1411818d0_35 *v19;
    struct s_1411818d0_43 *v21;
    struct s_1411818d0_36 *v24;
    struct s_1411818d0_47 *v25;
    struct s_1411818d0_44 *v26;
    struct s_1411818d0_37 *v28;
    struct s_1411818d0_48 *v29;
    struct s_1411818d0_39 *v31;
    struct s_1411818d0_41 *v39;
    struct s_1411818d0_49 *v43;
    struct s_1411818d0_50 *v44;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
        rbx = a2;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = v5->f0x1110_8;
    v7 = v6;
    if (__builtin_expect(!!(v6 != 1), 1)) {
        v8 = 0;
    } else {
        if (v4 == 0) {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = *(uint8_t *)(*(uint64_u *)v9 + 4756);
            if (v11 != 0) {
                v4 = v11;
            } else {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v4 = v13->f0x8_8;
            }
            rbx = a2;
        } else {
            v12 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v14 = v5->f0x1110_8;
        v7 = v14;
        v8 = v12 + (uint32_t)v14;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v7 = v5->f0x1110_8;
        rbx = a3;
    }
    v15 = (v7 & 1) != 0 ? (uint32_t)(v8 + 1) : 6;
    if ((uint32_t)v8 < v15) {
        v16 = (uint32_t)v8;
        v17 = (void *)(((uint32_t)v8 << 6) + (v16 << 2) + 0x148fcf540);
        v18 = v15 - v16;
        do {
            *(uint128_u *)(v17 - 32) = *(uint128_t *)a1;
            *(uint128_u *)(v17 - 16) = *(uint128_t *)a2;
            *(uint128_u *)v17 = *(uint128_t *)a3;
            v17 = v17 + 68;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v20 = v19->f0x8_8;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        sub_1455db994();
        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v22 = v21->f0x8_8;
    } else {
        v22 = v20;
    }
    v23 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v24 = *(ptr_u *)v23;
    if (v24 != NULL) {
        if (__builtin_expect(!!(v22 == 0), 0)) {
            sub_1455db994();
            v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v24 = *(ptr_u *)v23;
            v22 = v25->f0x8_8;
            rbx = v23;
        }
        v24->f0x20_64 = v24->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v22 == 0), 0)) {
        sub_1455db994();
        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v22 = v26->f0x8_8;
    }
    v27 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v28 = *(ptr_u *)v27;
    if (v28 != NULL) {
        if (__builtin_expect(!!(v22 == 0), 0)) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v28 = *(ptr_u *)v27;
            v22 = v29->f0x8_8;
            rbx = v27;
        }
        v28->f0x20_64 = v28->f0x20_64 | 0x10000000000;
    }
    if (v22 == 0) {
        sub_1455db994();
    }
    v30 = v5->f0x1110_8;
    if (__builtin_expect(!!(v30 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001000, 0x100000001000, 0x100000001000, 0x100000001000));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001000, 0x100000001000, 0x100000001000, 0x100000001000));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 0x10;
        v31 = (struct s_1411818d0_39 *)&g_148fcf8c4;
    } else {
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = *(uint64_u *)v32 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v34 = *(uint8_t *)v33;
            v35 = v34;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v36 = v5->f0x1110_8;
                v37 = ((uint64_t)(v34 + (uint32_t)v36) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v37 = *(uint32_u *)v37 | 0x1000;
                v38 = v36;
            } else {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = v5->f0x1110_8;
                v41 = ((uint64_t)(v34 + (uint32_t)v40) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v41 = *(uint32_u *)v41 | 0x1000;
                if (__builtin_expect(!!(v39->f0x8_8 == 0), 1)) {
                    sub_1455db994();
                    v42 = *(uint8_t *)v33;
                    v35 = v42;
                    v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v43->f0x8_8 == 0) {
                        sub_1455db994();
                        v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v45 = v42 + (uint32_t)v5->f0x1110_8;
                        v46 = (v45 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v46 = *(uint32_u *)v46 | 0x1000;
                        if (__builtin_expect(!!(v44->f0x8_8 != 0), 0)) {
                            v35 = *(uint8_t *)v33;
                            v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v35 + (uint32_t)v5->f0x1110_8) << 2);
                            v31->f0x1_8 = v31->f0x1_8 | 0x10;
                            return;
                        }
                        sub_1455db994();
                        v35 = *(uint8_t *)v33;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v35 + (uint32_t)v5->f0x1110_8) << 2);
                            v31->f0x1_8 = v31->f0x1_8 | 0x10;
                            return;
                        }
                        sub_1455db994();
                        v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v35 + (uint32_t)v5->f0x1110_8) << 2);
                        v31->f0x1_8 = v31->f0x1_8 | 0x10;
                        return;
                    }
                    v38 = v5->f0x1110_8;
                } else {
                    v35 = *(uint8_t *)v33;
                    v38 = v40;
                }
            }
            v47 = ((uint64_t)(v38 + (uint32_t)v35) << 2) + (uint64_t)g_148fcf899;
            *(uint8_t *)v47 = *(uint8_t *)v47 | 0x10;
            v31 = (void *)&g_148fcf8b0 + ((uint64_t)(v35 + (uint32_t)v5->f0x1110_8) << 2);
            v31->f0x1_8 = v31->f0x1_8 | 0x10;
            return;
        }
        v48 = (uint64_t)(v30 + (uint32_t)*(uint8_t *)v33) << 2;
        v49 = v48 + (uint64_t)g_148fcf880;
        *(uint32_u *)v49 = *(uint32_u *)v49 | 0x1000;
        v50 = v48 + (uint64_t)g_148fcf899;
        *(uint8_t *)v50 = *(uint8_t *)v50 | 0x10;
        v31 = (void *)&g_148fcf8b0 + v48;
    }
    v31->f0x1_8 = v31->f0x1_8 | 0x10;
    return;
}
