#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416de670.h"

int32_t sub_1416de670(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + ((uint64_t)((uint8_t)sub_1416de690(*(uint32_u *)(a1 + 28)) ^ 1) << 2) + 20);
    return v1;
}

int8_t sub_1416de690(uint32_t a1)
{
    return a1 > 255;
}
