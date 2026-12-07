#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e6550.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_1442e6550(uint64_t a1, struct s_1442e6550_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442e65c0(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442e65c0(struct s_1442e65c0_0 *a1)
{
    uint128_t v1;
    struct s_1442e65c0_32 *v2;

    if (sub_144db7a60(a1->f0x10_64) != 0) {
        v1 = sub_14147ca80(a1);
        v2 = (struct s_1442e65c0_32 *)sub_140567cc0(a1);
        if (v2 != NULL) {
            sub_14042fa70(v2->f0x50_64, 0x546c5ab, v1);
            return 1;
        }
    }
    return 0;
}
