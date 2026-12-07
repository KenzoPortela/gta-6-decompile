#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419dabf0.h"
#include "americas/src/sub_story/game/network/network_14553b7c0.h"

uint64_t sub_1419dabf0(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a6;
    v2 = a5;
    v3 = sub_14553b7c0(a1, a2, a3, a4);
    if ((uint16_t)v3 != 0xffff) {
        v3 = (uint64_t)(uint16_t)v3 * 2000;
        *(uint8_t *)(a2 + v3 + 1990) = v2 != 0 ? v1 : 1;
    }
    return v3;
}
