#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135be60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"

int32_t sub_14135be60(struct s_14135be60_0 *a1)
{
    return sub_14135be70(a1->f0x8_32);
}

int32_t sub_14135be70(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_1403d28b0(a1);
    v2 = ((uint64_t)((a1 & 3) - 1 < 2) << 2) + 16;
    if (__builtin_expect(!!((uint32_t)v1 == 1), 1)) {
        v2 = (uint32_t)v2 | 8;
    } else if ((uint32_t)v1 == 2) {
        v2 = (uint32_t)v2 + 4;
    }
    return ((uint8_t)a1 & 0x30) == 0 ? (uint32_t)v2 : (uint32_t)(v2 + 4);
}
