#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16300.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_141a16350.h"
#include "americas/src/sub_story/game/network/network_141a16500.h"

int32_t sub_141a16300(struct s_141a16300_0 *a1)
{
    int8_t v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;

    v1 = a1->f0x57_8;
    v2 = (uint32_t)(uint8_t)v1 & 0x7f;
    v3 = v1 < 0;
    if ((v3 ? v2 : (uint32_t)a1->f0x50_16) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a1->f0x48_64;
    return sub_141a16350(v3 ? (uint64_t)&a1->f0x48_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb), sub_141a16500);
}
