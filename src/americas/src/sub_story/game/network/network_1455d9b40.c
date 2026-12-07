#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9b40.h"

uint32_t sub_1455d9b40(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 - (a1 >> 1);
    return v1 >= a2 ? a2 : v1;
}
