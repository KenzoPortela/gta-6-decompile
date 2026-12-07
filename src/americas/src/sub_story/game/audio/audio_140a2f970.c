#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a2f970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140017720.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a2f970(struct class_1465f7a60 *a1, void *a2, uint8_t a3)
{
    uint16_t v1, v5, v10;
    uint64_t v2, v14, v19, v25;
    void *v3, *v7, *v11, *v12, *v13;
    struct s_144de2690_0 *v4;
    struct s_144de2690_0 *v6;
    uint8_t v8, v9, v17, v18, v20, v23, v24;
    int32_t v15, v16, v21, v22;
    uint8_t local_c8[44];
    uint8_t local_9c[80];
    uint8_t local_4c[21];

    v1 = a1->f0xb4_16;
    v2 = a1->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_144de2690_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v3 + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = NULL;
    }
    v5 = a1->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_144de2690_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v7 + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v8 = a1->f0xf8_8;
    a1->f0x100_64 = a1->f0x200_64;
    v9 = a1->f0x21d_8;
    if (v4 != NULL) {
        if ((v9 & 1) == 0) {
            sub_144de2690(v4);
            v10 = a1->f0xb4_16;
            if (v10 != 0xffff) {
                v11 = *(ptr_u *)&g_14ab73aa0;
                if (v11 != NULL) {
                    v12 = *(ptr_u *)(v11 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v12 != NULL) {
                        v13 = v12 + v10 * *(uint32_u *)&g_14ab73a88;
                        v14 = *(uint64_u *)(*(uint64_u *)v13 + 80);
                        if (v14 == (uint64_t)class_1465f7e20__deleting_dtor) {
                            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v13, 1);
                        } else if (v14 == (uint64_t)class_1465f9850__deleting_dtor) {
                            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v13, 1);
                        } else {
                            ((fn_t)v14)(v13, 1);
                        }
                        sub_144ed3190(a1, 0, 0);
                    }
                }
            }
        }
    } else if (((~v9 | (v8 >> 3)) & 1) == 0) {
        v15 = a1->f0x158_32;
        *(uint32_u *)&local_c8[40] = v15;
        if (v15 != 0) {
            memcpy(local_c8, (void *)a1 + 304, (int64_t)v15 << 2);
        }
        v16 = a1->f0x174_32;
        *(uint32_u *)&local_9c[24] = v16;
        if (v16 != 0) {
            memcpy(local_9c, (void *)a1 + 348, (int64_t)v16 << 2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_9c[28] = a1->f0x178_64;
            if (v17 != 0) {
                *(uint64_u *)&local_9c[36] = a1->f0x180_64;
            } else {
                sub_1455db994();
                v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_9c[36] = a1->f0x180_64;
                if (v18 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_9c[28] = a1->f0x178_64;
            *(uint64_u *)&local_9c[36] = a1->f0x180_64;
        }
        *(uint8_t *)&local_9c[44] = a1->f0x188_8;
        *(v256_u *)&local_9c[48] = *(v256_u *)((void *)a1 + 396);
        sub_14520fcb0(local_4c, (void *)a1 + 428);
        *(uint128_u *)&local_4c[2] = *(uint128_u *)((void *)a1 + 430);
        *(uint32_u *)&local_4c[17] = a1->f0x1bd_32;
        v19 = sub_14528e070((uint8_t)*(uint32_u *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff)), a1, (void *)a1 + 120, local_c8, 0);
        sub_144ed3190(a1, 0, v19);
        sub_140a2feb0(a1, *(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)), 0, a2, a3);
        sub_144de1380(local_4c);
    }
    v20 = a1->f0x21d_8;
    if (v6 == NULL) {
        if ((((v8 & 8) >> 3) | ((v20 & 2) == 0)) != 0) {
            return;
        }
        v21 = a1->f0x158_32;
        *(uint32_u *)&local_c8[40] = v21;
        if (v21 != 0) {
            memcpy(local_c8, (void *)a1 + 304, (int64_t)v21 << 2);
        }
        v22 = a1->f0x174_32;
        *(uint32_u *)&local_9c[24] = v22;
        if (v22 != 0) {
            memcpy(local_9c, (void *)a1 + 348, (int64_t)v22 << 2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_9c[28] = a1->f0x178_64;
            if (v23 != 0) {
                *(uint64_u *)&local_9c[36] = a1->f0x180_64;
            } else {
                sub_1455db994();
                v24 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_9c[36] = a1->f0x180_64;
                if (v24 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_9c[28] = a1->f0x178_64;
            *(uint64_u *)&local_9c[36] = a1->f0x180_64;
        }
        *(uint8_t *)&local_9c[44] = a1->f0x188_8;
        *(v256_u *)&local_9c[48] = *(v256_u *)((void *)a1 + 396);
        sub_14520fcb0(local_4c, (void *)a1 + 428);
        *(uint128_u *)&local_4c[2] = *(uint128_u *)((void *)a1 + 430);
        *(uint32_u *)&local_4c[17] = a1->f0x1bd_32;
        v25 = sub_14528e070((uint8_t)*(uint32_u *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 4), a1, (void *)a1 + 120, local_c8, 0);
        sub_144ed3190(a1, 1, v25);
        sub_140a2feb0(a1, *(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5)), 1, a2, a3);
        sub_144de1380(local_4c);
    } else if ((v20 & 2) == 0) {
        sub_144de2690(v6);
        sub_1411a55c0(a1, 1);
    }
    return;
}

void sub_140a2feb0(struct class_1465f7a60 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint64_t rbp;
    uint64_t v1, v2, v6, v16;
    uint16_t v3, v12;
    void *v4, *v5, *v11, *v13, *v14, *v15;
    uint8_t v7, v8;
    uint32_t v9, v10;
    v256_t v17, v18;
    uint32_t local_98;
    uint8_t local_94[84];

    v1 = a3;
    v2 = (uint64_t)a1 + (v1 << 1) + 180;
    v3 = *(uint16_u *)v2;
    if (v3 == 0xffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab73aa0;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v4 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * *(uint32_u *)&g_14ab73a88;
    local_98 = a3;
    v7 = a1->f0xfe_8;
    v8 = a5;
    v9 = ((uint32_t)v7 >> 4) & 3;
    v10 = (rbp & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5);
    v11 = v5 + v6;
    if ((uint32_t)sub_144de14c0(v11, ((void * (*)(FD_ANYARGS))sub_145181e40)(a1->f0x7c_16, 4, v7), v10, 0, v9) != 1) {
        sub_140017720(v11);
        v12 = *(uint16_u *)v2;
        if (v12 == 0xffff) {
            return;
        }
        v13 = *(ptr_u *)&g_14ab73aa0;
        if (v13 == NULL) {
            return;
        }
        v14 = *(ptr_u *)(v13 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v14 == NULL) {
            return;
        }
        v15 = v14 + v12 * *(uint32_u *)&g_14ab73a88;
        v16 = *(uint64_u *)(*(uint64_u *)v15 + 80);
        if (v16 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v15, 1);
        } else if (v16 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v15, 1);
        } else {
            ((fn_t)v16)(v15, 1);
        }
        sub_144ed3190(a1, local_98, 0); return;
    }
    if (v8 != 0) {
        *(float_u *)local_94 = *(float_u *)((void *)a1 + (v1 << 2) + 256) + *(float_u *)a4;
        v17 = *(v256_u *)(a4 + 4);
        v18 = *(v256_u *)(a4 + 52);
        *(v256_u *)&local_94[36] = *(v256_u *)(a4 + 36);
        *(v256_u *)&local_94[4] = v17;
        *(v256_u *)&local_94[52] = v18;
        sub_144f1e2c0(v11, a2, local_94);
    }
    return;
}
