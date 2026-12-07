#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b975d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140447a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int32_t sub_141b975d0(uint32_t a1)
{
    struct s_141b975d0_32 *v1, *v2;

    v1 = (struct s_141b975d0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else if ((v1->f0x14_32 & 0x8001c00) != 0) {
        v2 = (struct s_141b975d0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    } else {
        v2 = (struct s_141b975d0_32 *)sub_140447a10(a1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
