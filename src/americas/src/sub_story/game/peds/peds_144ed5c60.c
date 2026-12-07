#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c60.h"

void *sub_144ed5c60(int32_t a1, void *a2, int32_t a3)
{
    if (__builtin_expect(!!(((a3 > -1) & (a1 > a3)) == 0), 1)) {
        return NULL;
    }
    return a2 + (uint64_t)(uint32_t)a3 * 40;
}
