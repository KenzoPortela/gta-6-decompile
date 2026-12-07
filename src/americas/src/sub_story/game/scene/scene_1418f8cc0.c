#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f8cc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140573640.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1418f8cc0(void)
{
    return sub_1418f8cd0();
}

int32_t sub_1418f8cd0(void)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;

    sub_140004b40(&g_1478ccc80);
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&g_1478ccd68 != 0) {
        v2 = *(uint32_u *)&g_1478ccd64;
        v3 = *(uint32_u *)(*(uint64_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v2 != 23 ? v2 + 1 : 0) << 3)) + 12);
        if (v3 <= 22) {
            v1 = (uint32_t)0x3fe7ff >> ((uint8_t)v3 & 0x1f);
        }
    }
    sub_144d9dab0(&g_1478ccc80);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
