#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ae9bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1950.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fe0.h"
#include "americas/src/sub_story/game/system/system_14270d0c0.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0110.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"

void sub_143ae9bd0(struct s_143ae9bd0_0 *a1, uint32_t a2, struct s_143ae9bd0_2 *a3)
{
    struct s_140872830_3 *v1;
    struct s_144e25a70_0 *v2;
    uint8_t v3;
    struct s_143ae9bd0_33 *v4;
    struct s_143ae9bd0_44 *v5;
    struct s_143ae9bd0_45 *v6;
    uint32_t v7, v15;
    uint64_t v8, v12;
    struct s_143ae9bd0_36 *v9;
    struct s_145234970_0 *v10;
    struct s_143ae9bd0_37 *v11;
    struct s_143ae9bd0_39 *v13;
    struct s_143ae9bd0_40 *v14;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_468[16];
    uint8_t local_444[12];
    uint128_t local_438;
    uint8_t local_428[17];
    uint8_t local_410[32];
    uint8_t local_3f0[33];
    uint64_t local_3c8;
    uint8_t local_2c8[51];
    uint8_t local_280[56];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = (struct s_140872830_3 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450879c0(a1->f0x7e_8) != 0) {
            v3 = *(uint8_t *)(a1->f0x40_64 + 60);
            if ((int16_t)sub_144fd0110(v2, v3 != 255 ? (uint32_t)v3 : 0xffffffff) >= (int16_t)a2) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v4 = (struct s_143ae9bd0_33 *)a1->f0x40_64;
                        *(uint32_u *)local_444 = 0x180000;
                        *(uint32_u *)&local_444[4] = 0x80000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v4 = (struct s_143ae9bd0_33 *)a1->f0x40_64;
                            *(uint32_u *)local_444 = 0x180000;
                            *(uint32_u *)&local_444[4] = 0x80000;
                        } else {
                            sub_1455db994();
                            v4 = (struct s_143ae9bd0_33 *)a1->f0x40_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)local_444 = 0x180000;
                                if (v5->f0x8_8 != 0) {
                                    *(uint32_u *)&local_444[4] = 0x80000;
                                    goto L_b6;
                                }
                                sub_1455db994();
                                v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_444[4] = 0x80000;
                                if (v6->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint64_u *)local_444 = 0x8000000180000;
                            }
                        }
                    }
                } else {
                    v4 = (struct s_143ae9bd0_33 *)a1->f0x40_64;
                    *(uint32_u *)local_444 = 0x180000;
                    *(uint32_u *)&local_444[4] = 0x80000;
                }
            L_b6:
                *(uint32_u *)&local_444[8] = 0;
                sub_141360120(v4, 10, ((struct s_1401ba120_1 *)(local_444)), 0);
            }
        }
    }
    v7 = a3->f0x28_32;
    if (v7 == 0) {
        return;
    }
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        return;
    }
    v9 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_145234970_0 *)v9->f0x48_64;
    if (((v10 == NULL) | ((v9->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    v11 = (struct s_143ae9bd0_37 *)sub_145234970(v10, 0, 0);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v11->f0x9c_32) == 0) {
        return;
    }
    local_438 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_438, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)&g_14ab7767c;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[28] = 0;
    *(uint64_u *)&local_228[44] = 0;
    *(uint32_u *)&local_228[52] = 32;
    *(uint32_u *)&local_228[60] = 2;
    *(ptr_u *)local_428 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_428[8] = 0;
    *(uint8_t *)&local_428[16] = 1;
    *(uint64_u *)&local_228[64] = v12;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_428);
    v13 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_428[8]));
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_143ae9bd0_40 *)sub_144f93d60(v13->f0x24_32, ((void *)(v13->f0x28_64)), 197);
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x34_32;
    ((struct class_14626a570 *)((struct class_14626a570 *)&local_3c8))->ctor_2(v11, v1);
    *(uint8_t *)&local_2c8[49] = 1;
    *(uint8_t *)&local_2c8[50] = v15 != 0;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_280)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_3c8)), ((struct s_140057960_0 *)(local_280)));
    if (v15 != 0) {
        if (v14->f0x21_8 == 1) {
            *(uint64_u *)local_410 = 0;
            *(uint32_u *)&local_410[8] = 23;
            *(uint128_u *)&local_410[12] = 0;
            *(uint32_u *)&local_410[28] = 0x1ffff;
            sub_14037d510(((struct s_1400601e0_33 *)(local_3f0)));
            *(uint32_u *)&local_3f0[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_3f0[16] = 0;
            *(uint8_t *)&local_3f0[32] = *(uint8_t *)&local_3f0[32] & 0xf8;
            sub_145bb3250(((struct s_140086070_2 *)(local_410)), v11, 1, __noarg);
            *(ptr_u *)&local_468[8] = local_410;
            *(uint64_u *)local_468 = 0;
        } else {
            *(uint128_u *)local_468 = 0;
        }
        sub_1430170d0(((struct class_14626b050 *)(&local_3c8)), 0, 0, 0, *(uint64_u *)local_468, *(uint64_u *)&local_468[8], 0);
    }
    local_3c8 = (uint64_t)&g_1467149b0;
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2c8));
    if (v16 != NULL) {
        sub_1450cb0e0(v16, local_2c8);
    }
    *(uint64_u *)local_2c8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_3c8))->dtor();
    return;
}
