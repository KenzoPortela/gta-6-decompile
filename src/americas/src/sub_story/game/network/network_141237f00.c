#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141237f00.h"

int8_t sub_141237f00(void *a1, void *a2)
{
    uint64_t v1;
    bool v2;

    v1 = VCALL(a1, 2)(a1);
    v2 = (uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2);
    return v2;
}
