#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c1dd40.h"
#include "americas/src/sub_story/game/network/network_145ab6390.h"

int32_t sub_144c1dd40(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 255;
    v1 = sub_145ab6390(a1, &local_11);
    *(uint32_u *)a2 = (int8_t)local_11;
    return v1;
}
