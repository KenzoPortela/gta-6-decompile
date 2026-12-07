#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140bdd040.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141075fb0.h"
#include "americas/src/sub_story/game/peds/peds_1424aeb60.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/physics/physics_1442ba980.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t class_1465cf120::vf14()
{
    struct s_140bdd040_32 *v1;
    struct s_140bdd040_33 *v2;
    struct s_140bdd040_34 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (struct s_140bdd040_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140bdd040_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140bdd040_34 *)v2->f0x1eb0_64;
    }
    v4 = f32_max_x86(0.0f, *(float_u *)&g_149fefa2c);
    this->f0x84_f32 = v4;
    v5 = *(float_u *)&g_149fefa30;
    this->f0x80_f32 = v5;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x3c4_f32;
    if (v6 != 3.4028235e38f) {
        v7 = v3->f0x3c8_f32;
        if (v7 != 3.4028235e38f) {
            v8 = v6 - v7;
            this->f0x88_f32 = v7;
            this->f0x7c_32 = 0;
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)), f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) && !(1e-6f > v5)) {
                v9 = *(float_u *)&g_14abbef4c;
                v10 = v5 * v5 * v9;
                v11 = f32_fma(v9, v4 * (v5 + v5), 1.0f);
                v12 = v10 * v9;
                v13 = 1.0f / (v11 + v12);
                this->f0x78_f32 = f32_fma(v6, v11, f32_fma(v7, v12, v9 * 0.0f)) * v13;
                this->f0x7c_f32 = v10 * (v7 - v6) * v13;
            } else {
                this->f0x78_f32 = v7;
            }
        }
    }
    sub_140bdd2a0(this, v1, ((struct s_1404ea0d0_0 *)(v3)));
    v1 = (struct s_140bdd040_32 *)sub_14074f4f0(v1->f0x9c_32);
    if (v1 != NULL) {
        sub_140bdd200(v1);
        return sub_140bdd250(v1);
    }
    return (uint64_t)v1;
}

void sub_140bdd200(void *a1)
{
    struct s_140054d50_0 *v1;

    v1 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 144)));
    if ((uint8_t)sub_140070800(((struct s_140070800_0 *)(v1)), a1) != 0) {
        return;
    }
    sub_140424c70(v1, a1); return;
}

int32_t sub_140bdd250(void *a1)
{
    struct s_140054d50_0 *v1;
    uint64_t v2;

    v1 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 152)));
    v2 = sub_140070800(((struct s_140070800_0 *)(v1)), a1);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    return sub_140424c70(v1, a1);
}

void sub_140bdd2a0(struct class_1465cf120 *a1, struct s_140bdd2a0_1 *a2, struct s_140bdd2a0_2 *a3)
{
    struct s_140bdd2a0_32 *v1;
    uint16_t v2;
    struct s_140bdd2a0_33 *v3, *v5;
    uint64_t v4, v6, v13, v15;
    void *v7, *v9, *v10, *v12;
    uint32_t v8;
    struct s_140bdd2a0_34 *v11;
    struct s_140bdd2a0_35 *v14;
    uint32_t local_13c;
    uint8_t local_138[258];

    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a2);
    v1 = ((struct s_140bdd2a0_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0xa0_16;
    if (v2 != 0) {
        v3 = (struct s_140bdd2a0_33 *)v1->f0x98_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0xcdf20890 ? v6 : ~v6 + v4;
            v5 = (struct s_140bdd2a0_33 *)(v8 < 0xcdf20891 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0xcdf20891) {
            v9 = (void *)v5->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x4385130, v4, v6)   != 0) {
                a1->f0x20_64 = (uint64_t)v9;
                a1->f0xd0_8 = 0;
                if (a3->f0xd8_32 == 0) {
                    return;
                }
                if (a3->f0xe0_32 == 0) {
                    return;
                }
                v10 = ((char *)((void *)a1)) + 40;
                sub_14365e920(((struct class_1464856d0 *)(((char *)(v9)) + 80)), ((struct s_1400763f0_34 *)(local_138)), ((struct s_140001550_33 *)(v10)), 0);
                a1->f0x30_32 = a3->f0xd8_32;
                a1->f0x34_32 = a3->f0xe0_32;
                a1->f0x38_32 = a3->f0xe8_32;
                v11 = (struct s_140bdd2a0_34 *)sub_144f3a1d0(a2->f0x9c_32);
                if (v11 != NULL) {
                    sub_14255d970(v11->f0x654_32, ((void *)(v11->f0x658_64)), &local_13c);
                    a1->f0x70_32 = local_13c;
                    a1->f0x74_32 = (uint32_t)sub_14255d9a0(v11->f0x644_32, ((void *)(v11->f0x648_64)));
                }
                a1->f0xd0_8 = 1;
                v12 = (void *)sub_141075fb0(((void *)(a1->f0x20_64)), ((struct s_140001550_33 *)(v10)), 0);
                if (v12 == NULL) {
                    a1->f0xa0_64 = 0;
                    v13 = 0;
                    sub_1404ea0d0(a3, v13);
                } else {
                    v14 = (struct s_140bdd2a0_35 *)sub_141075f40(v12);
                    if (v14 != NULL) {
                        a1->f0xa0_64 = sub_141075eb0(v14->f0x8_32, v14->f0xc_32);
                        a1->f0xcd_16 = 257;
                        sub_1424aeb60(((struct s_140218690_34 *)(a3)), a3->f0x68_64);
                        v15 = a1->f0xa0_64;
                        sub_1404ea0d0(a3, v15);
                    }
                }
                if (a1->f0xa0_64 != 0) {
                    return;
                }
                if ((uint8_t)sub_1442ba980(a2->f0x9c_32, a3->f0xe8_32, a1->f0x48_32) == 0) {
                    return;
                }
                a3->f0x495_8 = 1;
                a3->f0xfc_32 = 0x407ce5ef;
                return;
            }
        }
    }
    a1->f0x20_64 = 0;
    a1->f0xd0_8 = 0;
    return;
}
