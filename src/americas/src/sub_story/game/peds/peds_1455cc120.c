#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cc120.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"

int8_t sub_1455cc120(uint32_t a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6;
    uint8_t v3;

    v1 = *(uint64_u *)&g_149c3e108 + ((uint32_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 12);
    v3 = *(uint8_t *)(v1 + 14);
    v4 = a3 + 1;
    v5 = (uint64_t)(a1 & 0xfff) * 56;
    v6 = (*(uint32_u *)(g_149c3e1d4 + v5) & 7) + 1 - (*(uint32_u *)(g_149c3e1d0 + v5) < 0x10000000);
    return (v6 >= v4 ? v4 : v6) <= (uint8_t)(v3 < (uint8_t)v2 ? (uint32_t)v3 : v2);
}
