#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c89a0.h"

int8_t sub_1455c89a0(void *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 20 + 14;
    return atomic_add16(v1, 0xffff) == 1;
}
