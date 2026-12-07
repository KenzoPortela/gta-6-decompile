#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b3e830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/audio/audio_1413ad810.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/camera/camera_1450c1380.h"
#include "americas/src/sub_story/game/audio/audio_14513f360.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f9670::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_141b3e830_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v15;
    void *v2, *v12, *v13, *v20, *v21, *v24;
    uint16_t v3;
    struct s_141b3e830_33 *v5;
    int32_t v6, v7;
    uint64_t v8, v11, v14, v17, v19, v22, v23, v26, v27;
    uint8_t v9, v10, v18;
    struct s_14045f6e0_2 *v16;
    float v25;
    uint64_t local_110;
    uint32_t local_104;
    uint8_t local_100[44];
    uint8_t local_d4[80];
    uint8_t local_84[21];

    local_110 = (uint64_t)a3;
    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    local_104 = v1;
    v2 = (void *)this->f0x18_64;
    v3 = this->f0xfc_16;
    this->f0x1e3_8 = 0;
    if (v1 != 0) {
        v4 = v1;
    } else {
        v5 = (struct s_141b3e830_33 *)sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
        this->f0x1d8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            v4 = 20;
        } else {
            a4->f0x85_8 = *(uint8_t *)(v5->f0x0_64 + 2004);
            v6 = a4->f0x28_32;
            *(uint32_u *)&local_100[40] = v6;
            if (v6 != 0) {
                memcpy(local_100, a4, (int64_t)v6 << 2);
            }
            v7 = a4->f0x44_32;
            v8 = (uint32_t)v3 & 0x1ff;
            *(uint32_u *)&local_d4[24] = v7;
            if (v7 != 0) {
                memcpy(local_d4, ((char *)((void *)a4)) + 44, (int64_t)v7 << 2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_d4[28] = a4->f0x48_64;
                if (v9 != 0) {
                    *(uint64_u *)&local_d4[36] = a4->f0x50_64;
                } else {
                    sub_1455db994();
                    v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_d4[36] = a4->f0x50_64;
                    if (v10 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_d4[28] = a4->f0x48_64;
                *(uint64_u *)&local_d4[36] = a4->f0x50_64;
            }
            v11 = a5;
            *(uint8_t *)&local_d4[44] = a4->f0x58_8;
            *(v256_u *)&local_d4[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
            sub_14520fcb0(local_84, ((char *)((void *)a4)) + 124);
            *(uint32_u *)&local_84[17] = a4->f0x8d_32;
            *(uint128_u *)&local_84[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
            *(uint8_t *)&local_84[19] = *(uint8_t *)&local_84[19] | 2;
            v12 = ((char *)(v2)) + v8;
            v13 = ((char *)(v12)) + 4;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v13) != 0) {
                v14 = sub_14528e070((uint8_t)*(uint32_u *)v13, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(local_110)), local_100, v11);
                sub_144de1380(local_84);
            } else {
                v14 = ((struct class_1465f9120 *)(this))->sub_1450c1380(((struct s_140140740_2 *)(local_110)), ((struct s_140203450_3 *)(local_100)), ((void *)(v11)), ((uint64_t)(&local_104)));
                v15 = local_104;
                sub_144de1380(local_84);
                if (v15 != 0) {
                    return v15;
                }
            }
            if (v14 == 0) {
                v4 = 1;
            } else {
                a4->f0x85_8 = 255;
                v16 = (struct s_14045f6e0_2 *)local_110;
                a4->f0x8c_8 = (a4->f0x8c_8 & 0x80) | (*(uint8_t *)(this->f0x1d8_64 + 16) & 0x7f);
                v17 = sub_14528e070((uint8_t)*(uint32_u *)v12, ((struct class_1465f9120 *)(this)), v16, a4, v11);
                if (v17 == 0) {
                    v4 = 1;
                } else {
                    v4 = 0;
                }
                sub_141b3ec70(this);
                v18 = *(uint8_t *)(((char *)(v12)) + 20);
                this->f0x1e2_8 = v18;
                if (v18 != 0) {
                    v19 = sub_140203350((uint64_t)((uint32_t)v18 << 3) * 3, this->f0x7e_8);
                    if (v19 == 0) {
                        return 16;
                    }
                    this->f0x1e0_16 = (v19 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0)) / *(uint32_u *)&g_14ab73a8c;
                    if (this->f0x1e2_8 != 0) {
                        v20 = ((char *)(v12)) + 33;
                        v21 = (void *)(v19 + 20);
                        v22 = 0;
                        do {
                            *(uint32_u *)(((char *)(v21)) - 20) = *(uint32_u *)(((char *)(v20)) - 12);
                            v23 = this->vt->vf9(this, *(uint32_u *)(((char *)(v20)) - 8), 0, 0);
                            v24 = ((char *)(v21)) - 12;
                            *(uint64_u *)v24 = v23;
                            if (v23 == 0) {
                                *(uint32_u *)v24 = *(uint32_u *)(((char *)(v20)) - 4);
                            } else {
                                *(uint8_t *)(((char *)(v21)) - 4) = 1;
                            }
                            v25 = *(float_u *)v20;
                            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v25) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                v26 = *(uint64_u *)&g_14ab7ef38;
                                v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                                *(uint64_u *)&g_14ab7ef38 = v27;
                                *(float_u *)v21 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff), v25 * 2.3841858e-7f, -v25);
                            }
                            v22 = v22 + 1;
                            v20 = ((char *)(v20)) + 16;
                            v21 = ((char *)(v21)) + 24;
                        } while (v22 < this->f0x1e2_8);
                    }
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v14)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v17)));
            }
        }
    }
    return v4;
}

void sub_141b3ec70(struct class_1465f9670 *a1)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3;
    struct s_141b3ec70_32 *v5;

    if (a1->f0x1d8_64 == 0) {
        return;
    }
    v1 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
    v2 = a1->vt->vf9(a1, *(uint32_u *)(v1 + 12), 0, 0);
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
    } else {
        v3 = (uint32_t)sub_144e66270(*(uint32_u *)(v1 + 8));
    }
    v4 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), v3, 13)));
    if (v4 == 0) {
        v5 = (struct s_141b3ec70_32 *)a1->f0x1d8_64;
        v6 = sub_144e66270(*(uint32_u *)(v1 + 16));
        sub_1413ad840(v5, v3, (uint32_t)v6); return;
    }
    if ((uint32_t)sub_14513f620(((void *)(a1->f0x128_64)), a1->f0x1d0_32) == -1) {
        sub_140a32800(((struct s_140838910_0 *)(((char *)((void *)a1)) + 256)), v4, *(uint32_u *)(*(uint64_u *)a1->f0x1d8_64 + 2004), ((uint64_t)(&g_14aa36808))); return;
    }
    return;
}
