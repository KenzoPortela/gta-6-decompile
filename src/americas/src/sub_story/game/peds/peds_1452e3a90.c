#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"

void *sub_1452e3a90(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1452e3b10();
    v2 = a1 - 1;
    return (void *)(v1 + (v2 < 3 ? (uint64_t)v2 * 168 + 268 : 100));
}
