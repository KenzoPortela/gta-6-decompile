#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d6d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f8f20::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v24;
    void *v3, *v9, *v13, *v14, *v16, *v20;
    uint64_t v4, v6;
    uint8_t v5, v10, v11, v12;
    int32_t v7, v8, v18, v19;
    struct s_1420d6d30_34 *v15;
    int64_t v17;
    struct s_1420d6d30_35 *v21;
    struct s_1420d6d30_36 *v22;
    struct s_14045f6e0_2 *v23;
    struct s_1420d6d30_37 *v25;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    local_e0 = (uint64_t)a3;
    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)(uint64_t)this->vt;
        v4 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v5 = *(uint8_t *)(v4 + 2);
        this->f0x1a0_32 = v5;
        v6 = this->f0x38_64;
        this->f0x1ae_8 = (v6 & 0x30000000000) == 0x10000000000;
        this->f0x1af_8 = (v6 & 0xc0000000000) == 0x40000000000;
        this->f0x1ad_8 = (v5 > 16) | ((v6 & 0xc000000000) == 0x4000000000);
        ((struct class_1465f8f20_vtbl *)v3)->vf23(this, a4);
        this->f0xf9_8 = this->f0xf9_8 | 4;
        local_100 = (uint64_t)this;
        if (this->f0x1af_8 == 1 && *(uint8_t *)(local_100 + 429) != 1) {
            v2 = 20;
        } else {
            v7 = a4->f0x28_32;
            *(uint32_u *)&local_d8[40] = v7;
            if (v7 != 0) {
                memcpy(local_d8, a4, (int64_t)v7 << 2);
            }
            v8 = a4->f0x44_32;
            v9 = ((char *)((void *)a4)) + 44;
            *(uint32_u *)&local_ac[24] = v8;
            if (v8 != 0) {
                memcpy(local_ac, v9, (int64_t)v8 << 2);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                if (v10 != 0) {
                    *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                } else {
                    sub_1455db994();
                    v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                    if (v11 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_ac[28] = a4->f0x48_64;
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
            }
            v12 = a4->f0x58_8;
            v13 = ((char *)((void *)a4)) + 124;
            local_e8 = (uint64_t)v13;
            *(uint8_t *)&local_ac[44] = v12;
            v14 = ((char *)((void *)a4)) + 92;
            *(v256_u *)&local_ac[48] = *(v256_u *)v14;
            sub_14520fcb0(local_5c, v13);
            *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
            v15 = (struct s_1420d6d30_34 *)local_100;
            v16 = ((char *)((void *)a4)) + 126;
            *(uint128_u *)&local_5c[2] = *(uint128_u *)v16;
            if (v15->f0x1ad_8 != 0 || (int32_t)v15->f0x1a0_32 >= 1) {
                local_f0 = (uint64_t)v14;
                local_f8 = (uint64_t)v16;
                v17 = 0;
                for (;;) {
                    if ((void *)local_d8 != a4) {
                        v18 = *(uint32_u *)&local_d8[40];
                        a4->f0x28_32 = v18;
                        if (v18 != 0) {
                            memcpy(a4, local_d8, (int64_t)v18 << 2);
                        }
                        v19 = *(uint32_u *)&local_ac[24];
                        a4->f0x44_32 = v19;
                        if (v19 != 0) {
                            memcpy(v9, local_ac, (int64_t)v19 << 2);
                        }
                    }
                    v20 = (void *)local_e8;
                    *(uint128_u *)&a4->f0x48_64 = *(uint128_u *)&local_ac[28];
                    a4->f0x58_8 = *(uint8_t *)&local_ac[44];
                    *(v256_u *)local_f0 = *(v256_u *)&local_ac[48];
                    sub_144fb9a80(v20, *(uint16_u *)local_5c);
                    v21 = (struct s_1420d6d30_35 *)local_f8;
                    v22 = (struct s_1420d6d30_36 *)local_100;
                    v23 = (struct s_14045f6e0_2 *)local_e0;
                    *(uint128_u *)v21 = *(uint128_u *)&local_5c[2];
                    v21->f0xf_32 = *(uint32_u *)&local_5c[17];
                    v24 = *(uint32_u *)(v4 + (v17 << 2) + 3);
                    v25 = (struct s_1420d6d30_37 *)sub_14528e070((uint8_t)v24, ((struct class_1465f9120 *)(v22)), v23, a4, a5);
                    if (v25 == NULL) {
                        v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v24) != 0 ? (uint32_t)1 : 15;
                        break;
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(v22)), (uint32_t)v17, v25);
                    if ((v25->f0xf9_8 & 1) == 0) goto continue_b19;
                    if (v25->f0x9e_16 == 0 && v25->f0x8c_16 == 0 && v25->f0x84_32 == 0) {
                        sub_144dde560(v25);
                    }
                continue_b19:
                    v17 = v17 + 1;
                    if (v17 >= (v22->f0x1ad_8 != 0 ? 2 : (int64_t)(int32_t)v22->f0x1a0_32)) {
                        v2 = 0;
                        break;
                    }
                }
            } else {
                v2 = 0;
            }
            sub_144de1380(local_5c);
        }
    }
    return v2;
}
