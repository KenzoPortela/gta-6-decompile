#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fded40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdb30.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_144fded40(struct class_146636ac0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_145028570_0 *v2;
    struct s_144fdedf0_0 *v3;
    uint64_t v4;

    if ((uint8_t)sub_144fdedb0(a1) != 0) {
        v1 = a1->f0x8c_32;
        if (v1 != 0) {
            v2 = *(ptr_u *)(a1->f0x108_64 + 40);
            v3 = (struct s_144fdedf0_0 *)a1->f0x90_64;
            v4 = ((int64_t)v1 << 6) + ((int64_t)v1 << 8);
            do {
                sub_144fdedf0(v3, v2, a2);
                v3 = (void *)v3 + 320;
                v4 = v4 - 320;
            } while (v4 != 0);
        }
    }
    return;
}

int8_t sub_144fdedb0(struct s_144fdedb0_0 *a1)
{
    if (a1->f0x128_64 == 0) {
        return 0;
    }
    return *(float_u *)(g_1465c3630 + ((uint64_t)(((uint32_t)a1->f0x204_8 >> 3) & 3) << 2)) > a1->f0x1f8_f32;
}

void sub_144fdedf0(struct s_144fdedf0_0 *a1, struct s_145028570_0 *a2, uint64_t a3)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v5, v7, v8, v10;
    void *v4, *v9;

    v1 = a1->f0x102_16;
    if (v1 != 0) {
        v2 = a1->f0x100_16;
        v3 = (uint32_t)v1 << 4;
        if (v3 + v2 <= a1->f0xa0_64) {
            v4 = (void *)(v2 + a1->f0x98_64);
            if (((uint8_t)(uint64_t)v4 & 7) == 0) {
                for (;;) {
                    sub_1450283f0(v4, a2, a3);
                    v4 = v4 + 16;
                    a3 = (uint32_t)a3;
                    v5 = v3 - 16;
                    if (v3 == 16) break;
                    v3 = v5;
                }
            }
        }
    }
    v6 = a1->f0x106_16;
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x104_16;
    v8 = (uint32_t)v6 << 4;
    if (v8 + v7 <= a1->f0xa0_64) {
        v9 = (void *)(v7 + a1->f0x98_64);
        if (((uint8_t)(uint64_t)v9 & 7) == 0) {
            for (;;) {
                sub_1450283f0(v9, a2, a3);
                v9 = v9 + 16;
                v10 = v8 - 16;
                if (v8 == 16) break;
                a3 = (uint32_t)a3;
                v8 = v10;
            }
        }
    }
    return;
}
