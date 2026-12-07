#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140951dd0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t sub_140951dd0(struct s_140951dd0_0 *a1)
{
    uint64_t rdx;
    void *v1;
    uint32_t local_1c;

    local_1c = 0;
    v1 = (void *)VCALL(a1, 9)(a1, rdx, 0, &local_1c);
    if (v1 != NULL && local_1c != 7) {
        ((uint128_t (*)(FD_ANYARGS))sub_144ddfdc0)(a1, v1, __noarg, __noarg,   &v1);
    }
    return (uint64_t)v1;
}
