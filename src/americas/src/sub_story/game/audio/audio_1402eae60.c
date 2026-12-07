#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402eae60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

int32_t sub_1402eae60(struct s_1402eae60_0 *a1)
{
    return sub_1402eae70(a1->f0x9c_32);
}

int32_t sub_1402eae70(uint32_t a1)
{
    uint64_t rbx;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1402eae70_32 *v3;

    v1 = sub_144e23950(a1);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if ((uint32_t)v1 != 6) {
        v3 = (struct s_1402eae70_32 *)sub_144e59150(a1);
        if (*(uint8_t *)(v3->f0x18_64 + 51) == 1) {
            v4 = sub_144ef62d0(v3, 0);
            v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v4 << 1) + 1);
        }
    }
    return v2;
}
