#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ab560.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_140951dd0.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

uint64_t class_1461fed58::vf1(struct s_1404a5170_0 *a2, struct s_1425ab560_2 *a3)
{
    struct s_1425ab560_32 *v1;
    uint64_t v2;
    uint128_t v3;

    if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 63, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1425ab560_32 *)a3->f0x0_64;
    }
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_140951dd0)(a2, v1->f0xd_32,   &v3);
    this->f0x10_32 = v3;
    return v2;
}
