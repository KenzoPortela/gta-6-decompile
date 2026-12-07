#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431840a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"

int32_t sub_1431840a0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1431840a0_32 *v1, *v2;

    v1 = (struct s_1431840a0_32 *)sub_143183f20(a1, a2, a3);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1431840a0_32 *)sub_1401d71a0(v1->f0xc_32, v1->f0x10_64, (uint32_t)(a3 >> 32));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
