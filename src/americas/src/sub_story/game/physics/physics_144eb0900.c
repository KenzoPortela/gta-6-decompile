#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144eb0900.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140069930.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/system/system_144eb0b60.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

uint64_t sub_144eb0900(struct class_14633b850 *a1)
{
    uint128_t v1, v7;
    struct s_144eb0900_32 *v2;
    uint64_t v3;
    uint8_t v4;
    void *v5;
    struct s_140069930_1 *v6;

    v1 = a1->f0x1c0_32;
    v2 = (struct s_144eb0900_32 *)a1->f0x8_64;
    v3 = sub_144db7870(v2);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v4 == 255) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    }
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = v5 + 168;
    }
    if (v2->f0x439_8 == 1) {
        v1 = v2->f0x43c_32;
        v7 = v2->f0x440_32;
        v6 = (struct s_140069930_1 *)sub_144eb09b0(v2);
    } else {
        v7 = 0x3f800000;
    }
    return sub_144eb0b60(a1, v1, v6, v7);
}

uint64_t sub_144eb09b0(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144eb09b0_32 *v3;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb270(v3, 0x1fbfb701) != 0) {
                return sub_144eb0a10(v3->f0x20_32, v3->f0x28_64, 0x1fbfb701, 0);
            }
        }
    }
    return 0;
}
