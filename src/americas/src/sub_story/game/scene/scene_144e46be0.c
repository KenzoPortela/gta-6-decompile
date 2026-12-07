#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"

void sub_144e46be0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(a1 + 16);
    *(v256_u *)(a2 + 32) = *(v256_u *)(a1 + 48);
    *(v256_u *)a2 = v1;
    return;
}
