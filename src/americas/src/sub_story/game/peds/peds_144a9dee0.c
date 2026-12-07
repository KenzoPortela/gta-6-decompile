#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a9dee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_14380c910.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_144a9dee0(struct s_144a9dee0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144a9df30_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9df30_0 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            sub_144a9df30(v3, a2, a3); return;
        }
    }
    return;
}

void sub_144a9df30(struct s_144a9df30_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_144a9df30_32 *v1;
    struct s_144a9df30_33 *v2;

    v1 = (struct s_144a9df30_32 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a9df30_33 *)sub_14099b8c0(v1->f0x24_32, v1->f0x30_64, a2);
    if (v2 != NULL && (*(uint8_t *)(v2->f0x8_64 + 24) & 1) == 0 && (v2->f0x58_32 & 0x40000) == 0) {
        sub_14380c910(v2, a3); return;
    }
    return;
}
