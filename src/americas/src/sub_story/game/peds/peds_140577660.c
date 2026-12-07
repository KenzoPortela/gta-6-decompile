#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"

uint64_t sub_140577660(uint64_t a1)
{
    uint64_t rdx;
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)sub_144dd1490(*(uint64_u *)(v1 + 32), *(uint64_u *)(v1 + 56));
    return VCALL(v2, 9)(v2, rdx);
}
