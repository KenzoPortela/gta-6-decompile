#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413cb5b0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"

void sub_1413cb5b0(uint8_t a1, uint32_t a2, struct s_1401807d0_0 *a3, uint32_t a4)
{
    uint32_t v1;
    uint32_t local_24;

    v1 = (a1 & 1) == 0 ? (uint32_t)0 : 0xae234cbf;
    sub_140f0dd10(&local_24, a2);
    sub_1401807d0(a3, a4, local_24, v1); return;
}
