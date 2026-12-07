#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142000390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_142000390_0 *sub_142000390(struct s_142000390_0 *a1, struct s_142000390_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v9, *v10;
    uint64_t v3, v4, v6, v7, v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    if (a1->f0x0_32 < v1) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v4 = sub_144d9c140(4, (uint64_t)v1 << 3);
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = (uint64_t)v1 << 3;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = 0;
    do {
        v9 = v5 + v8;
        if (v9 == NULL) goto continue_b15;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint32_u *)v9 = 0;
        }
        v10 = v2 + v8;
        *(uint32_u *)v9 = *(uint32_u *)v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint32_u *)(v9 + 4) = 0;
        }
        *(uint32_u *)(v9 + 4) = *(uint32_u *)(v10 + 4);
    continue_b15:
        v8 = v8 + 8;
    } while (v6 != v8);
    a1->f0x4_32 = v1;
    return a1;
}
