#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c0050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b0b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t sub_1420c0050(struct s_144ecff10_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_1420c0050_33 *v2;
    struct s_1420c0050_34 *v3;
    struct s_1420c0050_35 *v4;
    uint64_t v5;
    int32_t v6;
    struct s_1420c0050_36 *v7;
    uint8_t local_128[258];

    v1 = *(uint32_u *)(sub_144ecff10(a1) + 156);
    v2 = (struct s_1420c0050_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420c0050_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420c0050_35 *)v3->f0x18_64;
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = v3->f0x510_32;
    if (v6 >= 0) {
        if (v6 < v4->f0x18_16) {
            v7 = *(ptr_u *)(v4->f0x10_64 + ((int64_t)v6 << 3));
            if (v7 != NULL) {
                *(uint16_u *)local_128 = 0;
                *(uint8_t *)&local_128[2] = 1;
                *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_128[72] = 0;
                *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_128[112] = 0;
                *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_128, 0, sub_144ecff10(a1));
                if ((uint8_t)sub_14169b0b0(v7->f0x28_64, v7->f0x30_16, local_128) != 0) {
                    return 0;
                }
                v5 = 0;
            }
        }
    }
    return (v5 & 0xffffffffffffff00) | 1;
}
