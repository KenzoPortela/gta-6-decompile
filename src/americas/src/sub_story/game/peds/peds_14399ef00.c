#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399ef00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_14399ef00(struct s_14399ef00_0 *a1, struct s_14399ef00_1 *a2)
{
    void *v1, *v4, *v5, *v9, *v10;
    struct s_14399ef00_32 *v2;
    uint16_t v3, v8;
    uint64_t v6, v7, v13, v15;
    struct s_14399ef00_33 *v11;
    uint32_t v12, v14;
    uint8_t local_39;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_14399ef00_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 161);
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0x8_8 == 1) {
        v3 = v2->f0x10_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = v1 + 64;
            v6 = (uint32_t)v3 << 2;
            v7 = 0;
            do {
                local_39 = 1;
                sub_140264ac0(v5, *(uint32_u *)(v4 + v7), &local_39, 0x8000);
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    }
    v8 = v2->f0x20_16;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)v2->f0x18_64;
    v10 = v9 + ((uint64_t)v8 << 2);
    do {
        v11 = (struct s_14399ef00_33 *)a1->f0x10_64;
        v12 = v11->f0x4_32;
        v13 = (uint64_t)v12 << 2;
        if (v12 != 0) {
            v14 = *(uint32_u *)v9;
            v15 = 0;
            do {
                if (v14 == *(uint32_u *)((void *)v11 + v15 + 8)) goto continue_14399efc8;
                v15 = v15 + 4;
            } while (v13 != v15);
        }
        if (v12 < v11->f0x0_32) {
            v11->f0x4_32 = v12 + 1;
            *(uint32_u *)((void *)v11 + v13 + 8) = *(uint32_u *)v9;
        }
    continue_14399efc8:
        v9 = v9 + 4;
    } while (v9 != v10);
    return 0;
}
