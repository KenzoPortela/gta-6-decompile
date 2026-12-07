#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d01da0.h"

int32_t sub_144d01da0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    return (uint32_t)(v1 >> 32) ^ (uint32_t)v1;
}
