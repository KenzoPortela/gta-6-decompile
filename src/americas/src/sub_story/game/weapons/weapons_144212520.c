#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144212520.h"

float sub_144212520(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return 0.0f;
    }
    return *(float_u *)(*(uint64_u *)(a2 + ((uint64_t)(a1 - 1) << 3)) + 120);
}
