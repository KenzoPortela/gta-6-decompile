#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c4bd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"

uint64_t sub_1456c4bd0(void *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint8_t *)(a1 + 28);
    if (__builtin_expect(!!(v1 == 13), 1)) {
        v2 = 1;
        a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(a1 + 29) == 12));
    } else if (v1 == 12) {
        v3 = *(uint8_t *)(a1 + 29);
        v4 = sub_144f836b0(v3, 6);
        v2 = (v4 & 0xffffffffffffff00) | ((v3 == 0) | (uint8_t)v4);
        a1 = (void *)(((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | 1);
    } else {
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)(uint64_t)a1);
}
