#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245ba80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_140a7b480.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int32_t sub_14245ba80(struct class_1461da120 *a1, uint32_t a2, struct s_144da31b0_0 *a3, struct s_14245ba80_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v9, v18;
    uint128_t v2, v8;
    void *v3, *v17, *v19;
    struct s_1408404b0_1 *v4;
    double v5, v6;
    uint64_t v7;
    int32_t v10, v11, v12;
    uint8_t v13, v15, v16;
    struct s_14245ba80_33 *v14;
    uint32_t local_42c;
    uint8_t local_428[48];
    uint8_t local_3f8[288];
    uint8_t local_2c8[482];
    uint8_t local_ae[29];

    if (sub_1451d3c40(*(uint16_u *)(a1->f0x78_64 + 8)) == 0) {
        v1 = 2;
    } else {
        v2 = ((struct class_1461da120 *)(a1))->vf17();
        v3 = ((char *)((void *)a1)) + 720;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v4 = (struct s_1408404b0_1 *)a4->f0x48_64;
        if (v4 == NULL) {
            v1 = 2;
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return v1;
        }
        if ((uint32_t)sub_144e66270(a2) == 0) {
            v1 = 2;
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return v1;
        }
        if (sub_144da31b0(a3) == 0) {
            if (*(uint8_t *)&g_14aa31ac0 != 0) {
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return v1;
            }
            v5 = as_f64(a5);
            v6 = f64_max_x86(0.0, as_f64((uint64_t)v2) - v5);
            sub_144dd3330(((void *)(a2)), &local_42c);
            v7 = ((uint64_t)(sub_140e10050(local_42c)));
            if (v7 == 0) {
                v8 = (uint128_t)as_u64(v6);
            } else {
                v9 = *(uint32_u *)v7;
                if (v9 == 0) {
                    v8 = (uint128_t)as_u64(v6);
                } else {
                    v8 = fmod(v6, (double)(int64_t)(uint64_t)v9 * 0.001);
                }
            }
            v10 = f64_to_i32_trunc((v5 - as_f64((uint64_t)v2)) * 1000.0);
            v11 = v10 > 0 ? v10 : 0;
            v12 = v10 < 1 ? v11 : v11 + 5000;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
            *(uint8_t *)&local_ae[23] = *(uint8_t *)&g_146d82750;
            *(uint32_u *)&local_2c8[424] = 2;
            sub_144ead250(((struct s_140091650_0 *)(local_3f8)), v8);
            *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] | 0x20;
            v13 = a6;
            *(uint32_u *)&local_2c8[400] = f64_unordered(as_f64((uint64_t)v2), 0.0) ? v11 : (f64_lessgreater(as_f64((uint64_t)v2), 0.0) ? v11 : v12);
            *(uint32_u *)&local_3f8[284] = 0xc2c80000;
            *(uint8_t *)&local_ae[26] = v13;
            *(uint8_t *)&local_ae[27] = a7;
            *(uint16_u *)&local_ae[10] = *(uint16_u *)(a1->f0x78_64 + 8);
            if (a1->f0x244_8 == 1) {
                *(uint32_u *)&local_3f8[284] = a1->f0x210_32;
                *(uint32_u *)&local_2c8[440] = f32_to_i64_trunc(a1->f0x214_f32);
                *(uint32_u *)&local_2c8[444] = a1->f0x218_32;
                *(uint32_u *)&local_2c8[448] = a1->f0x21c_32;
                *(uint16_u *)&local_2c8[464] = f32_to_i32_trunc(a1->f0x220_f32);
                *(uint64_u *)&local_2c8[456] = a1->f0x224_64;
                *(uint16_u *)&local_2c8[480] = f32_to_i32_trunc(a1->f0x22c_f32);
                *(uint64_u *)&local_2c8[472] = a1->f0x230_64;
                *(uint32_u *)&local_2c8[428] = f32_to_i64_trunc(a1->f0x238_f32);
                *(uint32_u *)&local_2c8[432] = a1->f0x23c_32;
                *(uint32_u *)&local_2c8[436] = a1->f0x240_32;
                memcpy(local_2c8, ((char *)((void *)a1)) + 272, 256);
                a1->f0x244_8 = 0;
            }
            v14 = (struct s_14245ba80_33 *)a1->f0x2f0_64;
            if (v14 != NULL) {
                sub_1452b3020(((struct s_1400b2cf0_38 *)(local_428)), v14->f0x8_32);
                v15 = v14->f0x18_8;
                if ((v15 & 0x10) == 0) {
                    v16 = v15;
                } else {
                    sub_1452b3020(((struct s_1400b2cf0_38 *)(local_428)), 0x34ae6fc1);
                    v16 = v14->f0x18_8;
                }
                if ((v16 & 0x20) != 0) {
                    sub_1452b3020(((struct s_1400b2cf0_38 *)(local_428)), 0x5e37182e);
                }
            }
            sub_14149e6e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab5cdf8 + 2952)), a2, ((struct s_1409d8bb0_32 *)(a3)), ((uint64_t)(local_428)));
            if (sub_144da31b0(a3) == 0) {
                sub_144de1380(local_ae);
                v1 = 2;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return v1;
            }
            v17 = (void *)a8;
            if (v17 != NULL) {
                *(uint32_u *)v17 = *(uint32_u *)(*(uint64_u *)a1->f0x78_64 + 1564);
            }
            sub_144de1380(local_ae);
        }
        v18 = (uint32_t)sub_1408404b0(((struct class_1465f7e20 *)(sub_144da31b0(a3))), v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (v18 != 1) {
            v1 = v18;
        } else if (!(a1->f0x350_f64 > 0.0)) {
            v19 = (void *)sub_144da31b0(a3);
            a1->f0x350_f64 = f64_max_x86(0.0, (double)((int32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19, 0)   * 0.001);
            v1 = 1;
        } else {
            v1 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    return v1;
}
