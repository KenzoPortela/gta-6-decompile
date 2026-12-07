#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431e02b0.h"

void *sub_1431e02b0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 3;
    return a1 + (v1 < 3 ? (uint64_t)v1 * 100 + 404 : 304);
}
