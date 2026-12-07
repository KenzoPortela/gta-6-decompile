#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/peds/peds_144e404e0.h"

uint64_t sub_14556a4c0(uint32_t a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4;
    uint16_t local_14;
    uint16_t local_12;

    local_14 = 0;
    local_12 = 0;
    sub_144e404e0(a1, &local_14, &local_12);
    v1 = local_12;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_14;
    if (*(uint16_u *)(g_147bbb9e0 + ((uint64_t)v2 << 1)) != v1) {
        v3 = 0;
    } else {
        v4 = (uint64_t)((uint32_t)v2 >> 6) << 3;
        if ((*(uint64_u *)(g_147bbbc00 + v4) >> ((uint64_t)v2 & 0x3f)) & 1 && (((uint64_t)1 << ((uint8_t)v2 & 0x3f)) & *(uint64_u *)(g_147bbbc20 + v4)) == 0) {
            v3 = *(uint64_u *)(g_147bbc050 + ((uint64_t)v2 << 3));
        } else {
            v3 = 0;
        }
    }
    return v3;
}
