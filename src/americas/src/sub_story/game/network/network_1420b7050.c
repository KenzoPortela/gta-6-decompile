#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b7050.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1412c5600.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"

int32_t sub_1420b7050(uint32_t a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14553f3a0(a1, a2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1412c5600(*(uint32_u *)&g_149a4bfe0, *(uint16_u *)&g_149a4bfe4, a1, a2);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return sub_1412c5600(*(uint32_u *)&g_149a4c0d8, *(uint16_u *)&g_149a4c0dc, a1, a2);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
