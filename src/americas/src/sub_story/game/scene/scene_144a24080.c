#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a24080.h"

void sub_144a24080(void *a1, uint32_t a2, uint32_t a3)
{
    if (a3 <= 41) {
        *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 384) = a3;
    }
    return;
}
