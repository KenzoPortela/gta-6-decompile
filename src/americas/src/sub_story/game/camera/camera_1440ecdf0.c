#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ecdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/system/system_1452e86d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1440ecdf0_0 *sub_1440ecdf0(struct s_1440ecdf0_0 *a1, struct s_1440ecdf0_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4;

    a1->f0x8_64 = 0xffffffff00000000;
    v1 = (void *)a1 + 32;
    *(uint128_t *)v1 = 0;
    v2 = (void *)a1 + 48;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
    a1->f0x10_64 = 0xffffffffffffffff;
    v3 = (void *)a1 + 64;
    *(uint128_t *)v3 = 0;
    v4 = (void *)a1 + 80;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)(v4 + 8) = 0x3f80000000000000;
    a1->f0x68_16 = 0;
    a1->f0x60_64 = 0;
    a1->f0x6a_8 = 0;
    a1->f0x0_64 = a3;
    *(uint128_t *)v1 = *(uint128_t *)((void *)a2 + 80);
    *(uint128_t *)v2 = *(uint128_t *)((void *)a2 + 96);
    a1->f0x10_32 = (int16_t)a2->f0x148_16;
    *(uint128_t *)v3 = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)v4 = *(uint128_t *)((void *)a2 + 64);
    a1->f0x68_16 = 0;
    a1->f0x14_32 = (int16_t)a2->f0x14a_16;
    a1->f0x60_32 = a2->f0x150_32;
    return a1;
}

struct s_1440ece90_0 *sub_1440ece90(struct s_1440ece90_0 *a1, struct s_1440ece90_1 *a2, uint64_t a3)
{
    struct s_1440ece90_33 *v1;
    struct s_1440ece90_34 *v2, *v8, *v9, *v29, *v32, *v40;
    uint64_t v3, v4, v6, v7, v20, v24, v28, v30, v31, v33, v37, v39, v41;
    struct s_1440ece90_37 *v5, *v21;
    struct s_1440ece90_40 *v10;
    uint8_t v11, v35;
    struct s_1440ece90_41 *v12;
    struct s_1440ece90_42 *v13;
    uint16_t v14, v16, v18, v26, v36;
    struct s_1440ece90_43 *v15;
    struct s_1440ece90_51 *v17;
    void *v19, *v25;
    uint32_t v22, v34, v38;
    uint128_t v23;
    struct s_1440ece90_47 *v27;
    uint64_t local_50;
    uint64_t local_48;

    sub_1440ecdf0(a1, a2, a3);
    a1->f0x80_64 = 0xbf800000;
    *(uint64_u *)&a1->f0x70_32 = 0xbf80000000000000;
    a1->f0x78_64 = 0x3e80000000000000;
    v1 = *(ptr_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v2 = (struct s_1440ece90_34 *)*(uint64_t __seg_gs *)0x58;
            v3 = v2->f0x0_64 + 4840;
            if (*(uint8_t *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v4 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
            v5 = (struct s_1440ece90_37 *)v1->f0x38_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0xffffffff;
            } else {
                local_50 = v3;
                local_48 = (uint64_t)v5;
                v7 = v5->f0xa8_64;
                v8 = (struct s_1440ece90_34 *)*(uint64_t __seg_gs *)0x58;
                v9 = (struct s_1440ece90_34 *)v8->f0x0_64;
                v10 = *(ptr_u *)((void *)v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v10->f0x8_8;
                v6 = 0;
                v12 = (void *)v9 + 4848;
                for (;;) {
                    if (__builtin_expect(!!(v11 == 0), 1)) {
                        sub_1455db994();
                        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v13->f0x8_8;
                    }
                    v14 = v9->f0x12ea_16;
                    if (v6 >= v14) break;
                    if (v11 == 0) {
                        sub_1455db994();
                        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v15->f0x8_8;
                    }
                    if (__builtin_expect(!!(v12->f0x0_64 == v7), 1)) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        goto L_b6;
                    }
                    v6 = v6 + 1;
                    v12 = (void *)v12 + 16;
                }
                if (v11 == 0) {
                    sub_1455db994();
                    v16 = v9->f0x12ea_16;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9->f0x12ea_16 = (uint32_t)v16 + 1;
                    if (v17->f0x8_8 != 0) {
                        v18 = v16;
                    } else {
                        sub_1455db994();
                        v18 = v16;
                    }
                } else {
                    v9->f0x12ea_16 = v14 + 1;
                    v18 = v14;
                }
                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v18 << 4);
                v19 = (void *)v5->f0xa8_64;
                *(ptr_u *)(v20 + 4848) = v19;
                *(uint16_u *)(v20 + 4856) = 1;
                sub_1400716e0(v19 + 8);
                v6 = v18;
            }
        } else {
            v6 = 0xffffffff;
        }
    L_b6:
        v21 = (struct s_1440ece90_37 *)v1->f0x38_64;
        if (v21 != NULL) {
            if (__builtin_expect(!!((v21->f0xce_8 & 0x40) == 0), 0)) {
                v22 = v21->f0xc8_32;
            } else {
                v22 = 0;
            }
            a1->f0x70_32 = v22;
            a1->f0x74_32 = v21->f0xbc_32;
            v23 = v21->f0xc0_64;
            a1->f0x78_64 = v_shuffle32x4(v23, v23, 1, 0, 6, 7);
            a1->f0x85_8 = (uint8_t)sub_1452e86d0(*(uint8_t *)(v21->f0x80_64 + 26), v21->f0xce_8) ^ 1;
            a1->f0x86_8 = (v21->f0xcf_8 >> 4) & 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v3 == 0) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)(v24 + 4848);
                    v28 = v27->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v29->f0x1440_8 = 1;
                        v30 = sub_1400063f0();
                        v29->f0x1438_64 = v30;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v30 != v28) {
                        sub_1402c59f0((void *)v27 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = (struct s_1440ece90_34 *)*(uint64_t __seg_gs *)0x58;
                v33 = v32->f0x0_64 + 4976;
                v34 = (uint32_t)*(uint16_u *)v33 - 1;
                v35 = *(uint8_t *)(*(uint64_u *)((void *)v32 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v33 = v34;
                if (v35 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = *(uint16_u *)v33;
                }
            } else {
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v38 = (uint32_t)*(uint16_u *)v37 - 1;
                *(uint16_u *)v37 = v38;
                v36 = v38;
            }
            if (v36 == 0) {
                v39 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v41 != v39) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    a1->f0x84_8 = 0;
    a1->f0x80_32 = a2->f0x140_32;
    return a1;
}
