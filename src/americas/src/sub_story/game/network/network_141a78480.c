#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a78480.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/network/network_141a784b0.h"

uint64_t sub_141a78480(struct s_141a78480_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_141a784b0(v1);
        return sub_140686520((uint8_t)v2);
    }
    return sub_14036d6c0(a1->f0x3_8);
}
