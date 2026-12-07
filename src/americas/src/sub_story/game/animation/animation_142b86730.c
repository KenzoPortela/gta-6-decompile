#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b86730.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"

int32_t sub_142b86730(uint32_t a1)
{
    struct s_14502f240_0 *v1, *v2;

    v1 = (struct s_14502f240_0 *)sub_14006e7f0(a1, 0xd95d39a4);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_14502f240_0 *)sub_14502f240(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
