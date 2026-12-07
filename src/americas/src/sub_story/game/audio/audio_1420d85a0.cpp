#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_140091680.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/peds/peds_14020a960.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450de470.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f9760::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v23, v25, v26;
    uint64_t v3, v13, v17, v19, v20;
    uint8_t v4, v8, v9, v16;
    bool v5, v18;
    int32_t v6, v7;
    void *v10, *v11, *v14, *v15;
    uint128_t v12, v21, v22;
    struct s_1420d85a0_34 *v24;
    struct s_1420d85a0_35 *v27;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v4 = *(uint8_t *)(v3 + 28);
        v5 = v4 < 2;
        if (v4 == 2) {
            this->vt->vf23(this, a4);
            v6 = a4->f0x28_32;
            *(uint32_u *)&local_d8[40] = v6;
            if (v6 != 0) {
                memcpy(local_d8, a4, (int64_t)v6 << 2);
            }
            v7 = a4->f0x44_32;
            *(uint32_u *)&local_ac[24] = v7;
            if (v7 != 0) {
                memcpy(local_ac, ((char *)((void *)a4)) + 44, (int64_t)v7 << 2);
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
            *(uint8_t *)&local_ac[44] = a4->f0x58_8;
            *(v256_u *)&local_ac[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
            sub_14520fcb0(local_5c, ((char *)((void *)a4)) + 124);
            *(uint128_u *)&local_5c[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
            *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
            v10 = (void *)(v3 + 29);
            sub_144dd3330(((void *)(*(uint32_u *)v10)), &local_e0);
            this->f0x10c_32 = local_e0;
            v11 = (void *)(v3 + 33);
            sub_144dd3330(((void *)(*(uint32_u *)v11)), &local_e0);
            this->f0x110_32 = local_e0;
            v12 = *(uint64_u *)v3;
            this->f0x104_64 = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
            this->f0x128_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 12), 0, 0);
            this->f0x130_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 16), 0, 0);
            this->f0x118_64 = this->vt->vf9(this, *(uint32_u *)(v3 + 20), 0, 0);
            v13 = this->vt->vf9(this, *(uint32_u *)(v3 + 24), 0, 0);
            v14 = ((char *)((void *)this)) + 312;
            this->f0x120_64 = v13;
            sub_1453758b0(((struct s_140d5b1e0_0 *)(v14)), 1.0f, 1);
            sub_144edcae0(v14, sub_14020aa50(this, __noarg, __noarg, __noarg));
            v15 = (void *)(v3 + 8);
            if ((uint32_t)sub_144e66270(*(uint32_u *)v15) != 0x3c432640) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)v15) != 0x94ae4add) {
                    v2 = 18;
                    sub_144de1380(local_5c);
                    return v2;
                }
                v16 = 1;
            } else {
                v16 = 0;
            }
            this->f0x1e2_8 = v16;
            this->f0x1e5_8 = 0;
            v17 = this->f0x38_64;
            v18 = (v17 & 0x30000000000) == 0x10000000000;
            this->f0x1e4_8 = v18;
            this->f0x1e3_8 = (v17 & 0xc000000000) != 0x4000000000 ? (uint32_t)v18 : 1;
            v19 = *(uint64_u *)&g_14ab7ef38;
            v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v20;
            v21 = insert128(__clobbered_xmm2, (uint32_t)-(int32_t)((float)(int32_t)((uint32_t)v20 & 0x7fffff) * 1.1920929e-7f < 0.5f), 0, 32) & 0x477fff00;
            this->f0x1e0_16 = f32_to_i32_trunc(as_f32((uint32_t)v21));
            ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v14, insert128(v21, as_u32(f32_round_trunc(as_f32((uint32_t)v21)) * 1.5259022e-5f), 0, 32), 0,   &v22);
            local_e0 = 0;
            local_dc = 0;
            sub_1450de470(this->f0x1e2_8, v22, &local_e0, &local_dc);
            if (as_f32(local_e0) > 0.0f || this->f0x1e4_8 == 0) {
                v23 = *(uint32_u *)v10;
                v24 = (struct s_1420d85a0_34 *)sub_14528e070((uint8_t)v23, ((struct class_1465f9120 *)(this)), a3, a4, a5);
                if (v24 == NULL) {
                    v25 = v23;
                    goto L_b31;
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v24);
                if ((v24->f0xf9_8 & 1) != 0) {
                    if (v24->f0x9e_16 == 0 && v24->f0x8c_16 == 0 && v24->f0x84_32 == 0) {
                        sub_144dde560(v24);
                    }
                }
            }
            if (as_f32(local_dc) > 0.0f || this->f0x1e4_8 == 0) {
                v26 = *(uint32_u *)v11;
                v27 = (struct s_1420d85a0_35 *)sub_14528e070((uint8_t)v26, ((struct class_1465f9120 *)(this)), a3, local_d8, a5);
                if (v27 == NULL) {
                    v25 = v26;
                    goto L_b31;
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, v27);
                if ((v27->f0xf9_8 & 1) != 0) {
                    if (v27->f0x9e_16 == 0 && v27->f0x8c_16 == 0 && v27->f0x84_32 == 0) {
                        sub_144dde560(v27);
                    }
                }
            }
            if (this->f0x1e4_8 == 1) {
                this->f0xf9_8 = this->f0xf9_8 | 4;
                v2 = 0;
            } else {
                v2 = 0;
            }
            sub_144de1380(local_5c);
            return v2;
        }
        v2 = v5 ? (uint32_t)15 : 9;
    }
    return v2;
L_b31:
    v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v25) != 0 ? (uint32_t)1 : 15;
    sub_144de1380(local_5c);
    return v2;
}
