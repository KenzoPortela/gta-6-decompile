#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f0de0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"

int32_t sub_1454f0de0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7;
    uint32_t v2, v4, v5;

    v1 = (uint64_t)(a1 & 0xfff) * 56;
    v2 = *(uint32_u *)(g_149c3e1d4 + v1);
    v3 = v1 + (uint64_t)g_149c3e1d0;
    v4 = (v2 & 7) + 1 - (*(uint32_u *)v3 < 0x10000000);
    v5 = v4 > a2 ? a2 : v4 - 1;
    v6 = ~v5 + v4;
    if (v5 >= ((v2 >> 24) & 7)) {
        v7 = v3 + (v6 << 1);
        return (*(uint16_u *)(g_149c3e1f8 + v1) * (*(uint16_u *)(v7 + 32) + (uint32_t)*(uint16_u *)(v7 + 24))) << 12;
    }
    return (uint32_t)*(uint16_u *)(v3 + (v6 << 1) + 32) << 12;
}
