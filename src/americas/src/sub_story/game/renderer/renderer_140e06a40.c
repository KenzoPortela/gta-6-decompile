#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140017720.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140e06a40(struct class_1465f8e30 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v7, v8, v10, v18, v20, v37;
    uint16_t v2, v3, v19;
    void *v4, *v5, *v6, *v9, *v11, *v12, *v14, *v26;
    int32_t v13, v16, v23, v24, v25, v33, v34;
    int16_t v15;
    uint32_t v17, v21, v22, v28, v29, v30, v31, v32;
    uint128_t v27;
    uint8_t v35, v36;
    uint8_t local_b8[44];
    uint8_t local_8c[80];
    uint8_t local_3c[21];

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 180;
    v2 = *(uint16_u *)v1;
    if (v2 != 0xffff) {
        sub_140017720(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        v3 = *(uint16_u *)v1;
        a3 = (uint32_t)a3;
        if (v3 != 0xffff) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            if (v4 != NULL) {
                v5 = *(ptr_u *)(v4 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v5 != NULL) {
                    v6 = v5 + v3 * *(uint32_u *)&g_14ab73a88;
                    v7 = *(uint64_u *)(*(uint64_u *)v6 + 80);
                    if (v7 == (uint64_t)class_1465f7e20__deleting_dtor) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v6, 1);
                    } else if (v7 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v6, 1);
                    } else {
                        ((fn_t)v7)(v6, 1, a3);
                    }
                    sub_144ed3190(a1, a2, 0);
                }
            }
        }
    }
    v8 = ((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64;
    if ((uint8_t)a3 != 0) {
        v9 = (void *)(v8 + 28);
        if ((uint32_t)sub_144e66270(*(uint32_u *)v9) == 0) {
            v10 = 0xffffffff;
            a1->f0x20c_8 = a1->f0x20c_8 | 0x20;
        } else {
            sub_144dd3330(*(uint32_u *)v9, local_b8);
            v10 = *(uint32_u *)local_b8;
            a1->f0x20c_8 = a1->f0x20c_8 | 0x20;
        }
    } else {
        v11 = (void *)(v8 + 24);
        if ((uint32_t)sub_144e66270(*(uint32_u *)v11) != 0) {
            if ((a1->f0x20c_8 & 0x40) == 0) {
                sub_144dd3330(*(uint32_u *)v11, local_b8);
                v10 = *(uint32_u *)local_b8;
                a1->f0x20c_8 = a1->f0x20c_8 | 0x40;
                goto L_b12;
            }
        }
        v12 = (void *)(v8 + 32);
        sub_144dd3330(*(uint32_u *)(v8 + ((int64_t)((int32_t)a1->f0x1b0_32 % *(uint8_t *)v12) << 3) + 33), local_b8);
        v13 = a1->f0x1b0_32;
        v10 = *(uint32_u *)local_b8;
        v14 = (void *)(v8 + ((int64_t)(v13 % *(uint8_t *)v12) << 3));
        v15 = *(uint16_u *)(v14 + 37);
        if (v15 >= 0) {
            v16 = a1->f0x1f8_32;
            if (v16 != -1) {
                if (v16 < 0) goto L_b12;
                v17 = v16;
            } else {
                a1->f0x1f8_32 = v15;
                v18 = *(uint64_u *)&g_14ab7ef38;
                v19 = *(uint16_u *)(v14 + 39);
                v20 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                v21 = (uint32_t)v20 & 0x7fffffff;
                if ((*(uint8_t *)(v8 + 23) & 1) != 0) {
                    v22 = v21 % ((uint32_t)v19 + 1);
                } else {
                    v23 = v15 < (int32_t)(uint32_t)v19 ? (uint32_t)v15 : (uint32_t)v19;
                    v22 = v21 % (uint32_t)(((uint64_t)(uint32_t)v23 << 1) + 1) - v23;
                }
                v24 = v22 + v15;
                *(uint64_u *)&g_14ab7ef38 = v20;
                v25 = v24 < 65536 ? v24 : 65536;
                v17 = ~(v25 >> 31) & v25;
            }
            a1->f0x1f8_32 = v17 - 1;
            if (v17 == 0) {
                v26 = (void *)a1->f0x1e8_64;
                if (v26 != NULL) {
                    v27 = sub_144ddfdc0(a1, v26, (uint8_t)v15, __noarg);
                    v28 = a1->f0x1b0_32;
                    if (as_f32((uint32_t)v27) > 0.0f) {
                        v29 = v28;
                        v30 = v29 + 1;
                    } else {
                        if (v28 != 0) {
                            v31 = v28;
                        } else {
                            v31 = *(uint8_t *)v12;
                        }
                        v30 = v31 - 1;
                    }
                } else {
                    v32 = v13;
                    v30 = v32 + 1;
                }
                a1->f0x1b0_32 = v30;
                a1->f0x1f4_32 = a1->f0x1f4_32 + 1;
            }
        }
    }
L_b12:
    if ((uint32_t)(v10 + 2) < 3) {
        return;
    }
    v33 = a1->f0x128_32;
    *(uint32_u *)&local_b8[40] = v33;
    if (v33 != 0) {
        memcpy(local_b8, (void *)a1 + 256, (int64_t)v33 << 2);
    }
    v34 = a1->f0x144_32;
    *(uint32_u *)&local_8c[24] = v34;
    if (v34 != 0) {
        memcpy(local_8c, (void *)a1 + 300, (int64_t)v34 << 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_8c[28] = a1->f0x148_64;
        if (v35 != 0) {
            *(uint64_u *)&local_8c[36] = a1->f0x150_64;
        } else {
            sub_1455db994();
            v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_8c[36] = a1->f0x150_64;
            if (v36 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_8c[28] = a1->f0x148_64;
        *(uint64_u *)&local_8c[36] = a1->f0x150_64;
    }
    *(uint8_t *)&local_8c[44] = a1->f0x158_8;
    *(v256_u *)&local_8c[48] = *(v256_u *)((void *)a1 + 348);
    sub_14520fcb0(local_3c, (void *)a1 + 380);
    *(uint128_u *)&local_3c[2] = *(uint128_u *)((void *)a1 + 382);
    *(uint32_u *)&local_3c[17] = a1->f0x18d_32;
    v37 = sub_14528e0b0((uint32_t)v10, a1, (void *)a1 + 120, local_b8, 0);
    sub_144ed3190(a1, a2, v37);
    sub_144de1380(local_3c);
    return;
}
