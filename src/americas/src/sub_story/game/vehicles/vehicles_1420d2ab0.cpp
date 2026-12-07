#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420d2ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_14054fc90.h"
#include "americas/src/sub_story/game/network/network_14054fcb0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1380.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f7f30::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140203450_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v18;
    uint64_t v3, v4, v14, v21, v23;
    uint8_t v5, v8, v9, v10, v22;
    int32_t v6, v7, v15, v16;
    void *v11, *v12, *v13, *v17, *v20, *v24, *v25, *v26;
    struct s_1420d2ab0_34 *v19;
    uint8_t local_f4[28];
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    *(uint32_u *)local_f4 = v1;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a5;
        v4 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v5 = *(uint8_t *)v4;
        this->f0x104_32 = v5;
        if (v5 != 0) {
            v6 = a4->f0x28_32;
            *(uint32_u *)&local_d8[40] = v6;
            if (v6 != 0) {
                memcpy(local_d8, a4, (int64_t)v6 << 2);
            }
            v7 = a4->f0x44_32;
            *(ptr_u *)&local_f4[4] = ((char *)((void *)a4)) + 44;
            *(uint32_u *)&local_ac[24] = v7;
            if (v7 != 0) {
                memcpy(local_ac, ((void *)(*(uint64_u *)&local_f4[4])), (int64_t)v7 << 2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                if (v8 != 0) {
                    *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                } else {
                    sub_1455db994();
                    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
            }
            v10 = a4->f0x58_8;
            v11 = ((char *)((void *)a4)) + 124;
            *(ptr_u *)&local_f4[20] = v11;
            *(uint8_t *)&local_ac[44] = v10;
            v12 = ((char *)((void *)a4)) + 92;
            *(v256_u *)&local_ac[48] = *(v256_u *)v12;
            sub_14520fcb0(local_5c, v11);
            *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
            v13 = ((char *)((void *)a4)) + 126;
            *(uint128_u *)&local_5c[2] = *(uint128_u *)v13;
            if (this->f0x104_32 != 0) {
                *(ptr_u *)&local_f4[12] = v12;
                v14 = 0;
                do {
                    if ((void *)local_d8 != a4) {
                        v15 = *(uint32_u *)&local_d8[40];
                        a4->f0x28_32 = v15;
                        if (v15 != 0) {
                            memcpy(a4, local_d8, (int64_t)v15 << 2);
                        }
                        v16 = *(uint32_u *)&local_ac[24];
                        a4->f0x44_32 = v16;
                        if (v16 != 0) {
                            memcpy(((void *)(*(uint64_u *)&local_f4[4])), local_ac, (int64_t)v16 << 2);
                        }
                    }
                    v17 = *(ptr_u *)&local_f4[20];
                    *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
                    a4->f0x58_8 = *(uint8_t *)&local_ac[44];
                    *(v256_u *)*(uint64_u *)&local_f4[12] = *(v256_u *)&local_ac[48];
                    sub_144fb9a80(v17, *(uint16_u *)local_5c);
                    *(uint128_u *)v13 = *(uint128_u *)&local_5c[2];
                    a4->f0x8d_32 = *(uint32_u *)&local_5c[17];
                    v18 = *(uint32_u *)(v4 + (v14 << 2) + 1);
                    v19 = (struct s_1420d2ab0_34 *)sub_14528e070((uint8_t)v18, ((struct class_1465f9120 *)(this)), a3, a4, a5);
                    if (v19 == NULL) {
                        v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v18) != 0 ? (uint32_t)1 : 15;
                    } else {
                        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v14, v19);
                        if ((v19->f0xf9_8 & 1) != 0) {
                            if (v19->f0x9e_16 == 0 && v19->f0x8c_16 == 0 && v19->f0x84_32 == 0) {
                                sub_144dde560(v19);
                            }
                        }
                        v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) + *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v14 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + 24);
                        if (v20 != NULL && *(uint8_t *)v20 == 17) goto continue_1420d2e31;
                        v2 = 20;
                    }
                    sub_144de1380(local_5c);
                    return v2;
                continue_1420d2e31:
                    v14 = v14 + 1;
                } while ((uint32_t)v14 < this->f0x104_32);
            }
            sub_144de1380(local_5c);
        } else {
            v21 = ((struct class_1465f9120 *)(this))->sub_1450c1380(a3, a4, ((void *)(v3)), ((uint64_t)(local_f4)));
            sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v21)));
            if (v21 == 0) {
                return *(uint32_u *)local_f4;
            }
            this->f0x104_32 = 1;
        }
        v22 = this->f0x7e_8;
        sub_144dde7c0(local_d8, v22);
        v23 = sub_14054fcb0(16, v22);
        if ((uint16_t)v23 != 0xffff) {
            v24 = (void *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v22 * 0x8ad0);
            v25 = *(ptr_u *)(((char *)(v24)) + 0x8ac0);
            if (v25 != NULL) {
                v26 = ((char *)(v25)) + (uint16_t)v23 * *(uint32_u *)&g_14ab73a8c;
                *(uint128_u *)v26 = 0;
                sub_14054fc90(((struct s_14054fc90_0 *)(v24)), (uint16_t)v23);
                sub_144dde7b0(*(uint32_u *)local_d8);
                this->f0x110_16 = ((uint64_t)v26 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0)) / *(uint32_u *)&g_14ab73a8c;
                return 0;
            }
            sub_14054fc90(((struct s_14054fc90_0 *)(v24)), (uint16_t)v23);
        }
        sub_144dde7b0(*(uint32_u *)local_d8);
        v2 = 16;
    }
    return v2;
}
