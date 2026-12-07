#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a74660.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"

int8_t sub_141a74660(uint32_t a1)
{
    struct s_141a74660_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = sub_140132650(v1->f0x8_32, v1->f0x10_64, a1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = (*(uint8_t *)v2 & 0x10) >> 4;
    }
    return v3;
}
