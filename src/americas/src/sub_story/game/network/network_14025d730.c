#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025d730.h"

int8_t sub_14025d730(void *a1)
{
    bool v1;

    v1 = (uint32_t)sub_14025d750(a1 + 20) != -1;
    return v1;
}

int32_t sub_14025d750(void *a1)
{
    uint32_t v1;

    if (*(uint8_t *)a1 == 0) {
        if (*(uint8_t *)(a1 + 1) == 0) {
            return (uint32_t)-(int32_t)(*(uint8_t *)(a1 + 2) == 0) | 2;
        }
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
