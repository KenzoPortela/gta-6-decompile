#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142678820.h"

uint64_t sub_142678820(void *a1)
{
    uint64_t v1;
    bool v2;

    v1 = VCALL(a1, 32)(a1);
    v2 = v1 != 0;
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2 ? v1 + 424 : (uint64_t)a1 + 40) + ((uint32_t)v2 << 4) + 8) + 24);
}
