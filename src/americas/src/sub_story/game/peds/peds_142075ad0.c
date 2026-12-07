#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142075ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_142075ad0(struct s_142075ad0_0 *a1)
{
    void *v1;
    struct s_142075ad0_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    if ((v2->f0x52_8 & 8) != 0) {
        v2 = (struct s_142075ad0_32 *)sub_144e8f2f0(v1, &g_14999eee0);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return sub_1405df4f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 416), a1);
        }
    }
    return (uint64_t)v2;
}
