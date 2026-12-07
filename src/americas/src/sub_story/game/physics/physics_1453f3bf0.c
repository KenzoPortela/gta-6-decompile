#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f3bf0.h"

void *sub_1453f3bf0(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    return (void *)(*(uint8_t *)(v1 + 48) == 3 ? v1 : 0);
}
