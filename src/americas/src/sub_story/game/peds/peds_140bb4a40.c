#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb4a40.h"

int8_t sub_140bb4a40(void *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 2), 0)) {
        v1 = a2 == 3;
    } else {
        v2 = sub_140bb4a70(a1);
        v1 = (a3 == 112) | (uint8_t)v2;
    }
    return v1;
}

int8_t sub_140bb4a70(uint64_t a1)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    return (a1 < 0x14983e700) & (a1 > 0x14983d6ff);
}
