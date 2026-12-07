#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a240a0.h"

void sub_144a240a0(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 180;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf3;
    v2 = a1 + 356;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf3;
    return;
}
