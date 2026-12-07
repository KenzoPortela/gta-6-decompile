#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8c2d0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_140951dd0.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

uint64_t class_1461fed68::vf1(struct s_1404a5170_0 *a2, struct s_141f8c2d0_2 *a3)
{
    uint64_t v1;
    struct s_141f8c2d0_32 *v2;
    uint128_t v3, v4;

    v1 = sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 74, 1);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_141f8c2d0_32 *)a3->f0x0_64;
        if (v2 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_140951dd0)(a2, v2->f0x7_32,   &v3);
            this->f0x10_32 = v3;
            v1 = ((uint64_t (*)(FD_ANYARGS))sub_140951dd0)(a2, v2->f0xf_32,   &v4);
            this->f0x14_32 = v4;
        }
    }
    return v1;
}
