#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2a40.h"

void sub_1452b2a40(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + (a2 << 3);
    v2 = atomic_or64((uint64_t)v1, a3);
    return;
}
