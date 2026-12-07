#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fe460.h"

int8_t sub_1406fe460(void *a1, uint8_t a2)
{
    bool v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   == a2;
    return v1;
}
