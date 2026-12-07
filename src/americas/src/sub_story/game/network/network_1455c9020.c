#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c9020.h"

int32_t sub_1455c9020(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    return v1 >= v2 ? (uint32_t)(v1 != v2) : 0xffffffff;
}
