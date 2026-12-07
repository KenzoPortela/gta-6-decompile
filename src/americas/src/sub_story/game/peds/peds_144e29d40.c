#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"

void *sub_144e29d40(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e29d60(a1);
    return (void *)(v1 != 0 ? v1 + 16 : v1);
}
