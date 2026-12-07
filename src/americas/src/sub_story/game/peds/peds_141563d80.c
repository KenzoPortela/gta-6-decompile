#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141563d80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141563d80(struct s_141563d80_0 *a1)
{
    struct s_141563d80_32 *v1;
    uint64_t v2, v4, v7, v9, v10;
    struct s_141563d80_33 *v3;
    uint32_t v5;
    bool v6;
    void *v8, *v11;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141563d80_33 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(int16_t)v3->f0x34_16;
        }
    }
    v4 = a1->f0x128_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = v2 + 31;
    a1->f0x128_64 = 0;
    a1->f0x132_16 = v2;
    a1->f0x130_16 = (uint16_t)(v5 >> 5);
    v6 = (v5 & 0x1fffe0) == 0;
    if (!v6) {
        v7 = (uint32_t)(uint16_t)(v5 >> 5) << 2;
        v8 = (void *)sub_144f97130(v7);
        a1->f0x128_64 = (uint64_t)v8;
        if ((uint32_t)v2 != 0) {
            memset(v8, 0, v7);
        }
    }
    v9 = a1->f0x138_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x138_64 = 0;
    a1->f0x142_16 = v2;
    a1->f0x140_16 = (uint16_t)(v5 >> 5);
    if (!v6) {
        v10 = (uint32_t)(uint16_t)(v5 >> 5) << 2;
        v11 = (void *)sub_144f97130(v10);
        a1->f0x138_64 = (uint64_t)v11;
        if ((uint32_t)v2 != 0) {
            memset(v11, 0, v10); return;
        }
    }
    return;
}
