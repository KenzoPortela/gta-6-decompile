#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145de47f0.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/stats/stats_1404f4e60.h"
#include "americas/src/sub_story/game/audio/audio_1412a7e50.h"
#include "americas/src/sub_story/game/control/control_1412c5ea0.h"
#include "americas/src/sub_story/game/script/script_1419fe440.h"
#include "americas/src/sub_story/game/script/script_14520a280.h"

void sub_145de47f0(void)
{
    uint32_t v1, v2, v3;

    v1 = ~*(uint32_u *)&g_1499a811c & 0xe0804;
    v2 = ~*(uint32_u *)&g_1499a8120 & 0xffffb;
    v3 = *(uint32_u *)&g_1499a91f0;
    *(uint32_u *)&g_1499a8118 = ~*(uint32_u *)&g_1499a8118 & 0x1f7ff;
    *(uint32_u *)&g_1499a811c = v1;
    *(uint32_u *)&g_1499a8120 = v2;
    if (v3 != 8) {
        *(uint32_u *)&g_1499a91f0 = 8;
    }
    sub_14520a2c0(&g_1499a8170);
    sub_14520a2c0(&g_1499a8380);
    sub_14520a2c0(&g_1499a8590);
    sub_14520a2c0(&g_1499a87a0);
    sub_14520a2c0(&g_1499a89b0);
    sub_14520a2c0(&g_1499a8bc0);
    sub_14520a2c0(&g_1499a8dd0);
    sub_14520a2c0(&g_1499a8fe0);
    *(uint32_u *)&g_1499a9e40 = *(uint32_u *)&g_1499a9e40 | 0xe0f9c;
    *(uint64_u *)&g_1499a9e38 = *(uint64_u *)&g_1499a9e38 | 0x503f88440fd9;
    return;
}
