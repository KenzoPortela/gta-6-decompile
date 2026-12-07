#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896580.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"

void sub_144896580(void)
{
    for (;;) {
        if ((uint8_t)sub_1448965a0() != 0) break;
        sub_1452a8470();
    }
    return;
}

int8_t sub_1448965a0(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_149fe5a20 != *(uint32_u *)&g_149fe5a24) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149fe5a24;
    return (int32_t)(v1 - *(uint32_u *)(g_149fe5a28 + ((uint64_t)(v1 & 0x1f) << 2))) > -1;
}
