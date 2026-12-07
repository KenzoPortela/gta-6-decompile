#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_145403690(uint64_t a1, struct s_144f3ea40_0 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)((a1 & 0xfffffffffffffff0) + 250);
    if (__builtin_expect(!!(v1 > 14), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1), 1)) {
        v2 = *(uint32_u *)(g_146546af8 + ((uint64_t)v1 << 2));
    } else {
        if (__builtin_expect(!!((uint8_t)(v1 - 9) >= 3), 1)) {
            return 0;
        }
        v2 = 518;
    }
    return sub_144eb7510(a2, v2);
}
