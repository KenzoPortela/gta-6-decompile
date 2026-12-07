#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"

void *sub_144fcb2d0(void *a1, uint64_t a2, void *a3, ...)
{
    uint64_t r9;
    uint64_t local_10;
    uint64_t shadow_3;

    shadow_3 = r9;
    local_10 = (uint64_t)&shadow_3;
    sub_144e4cc60(a1, a2, a3, &shadow_3);
    return a1;
}
