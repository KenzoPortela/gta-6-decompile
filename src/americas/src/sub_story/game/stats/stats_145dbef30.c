#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145dbef30.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415229d0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void sub_145dbef30(void)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v13, v14;
    uint32_t v2, v6, v12;
    struct s_145dbef30_32 *v5;
    struct s_145dbef30_33 *v11;
    uint64_t local_40;
    uint64_t local_38;

    local_40 = 6;
    sub_140070a30(&local_38, &local_40, 40, 0);
    v1 = local_38;
    v2 = *(uint32_u *)&g_1498cba9c;
    local_40 = (uint64_t)&g_14abc56b8;
    sub_141a682b0(&g_1498cb7e0, 0xbde1a516ec3d840, 0x865ad519, &local_40, 1, 40, 8, v1, v2);
    *(uint32_u *)&g_1498cba9c = *(uint32_u *)&g_1498cb7fc;
    v3 = sub_1453d3ce0(&g_1498cb7e0, &g_14abc56b8, 0);
    local_40 = 0;
    local_38 = 48;
    v4 = sub_1412879e0(&g_14abc56b8, 0x7a0c6faf, &local_38, &local_40);
    if ((uint32_t)v3 != -1) {
        if ((uint32_t)v4 != -1) {
            v5 = (struct s_145dbef30_32 *)local_40;
            v6 = (uint32_t)v4 + (uint32_t)v3;
            v7 = v5->f0x18_32;
            local_38 = 48;
            v8 = sub_14165d4b0(sub_1415229d0, v5->f0x0_32, &local_38, v7, 1, 0, 20, &g_1498cb7e0, v6);
            sub_140a10490(*(uint64_u *)&g_1498cb838, v6, (uint64_t)(uint32_t)v8 | 0xff00080000);
        }
    }
    v9 = sub_1453d3ce0(&g_1498cb7e0, &g_14abc56b8, 0);
    local_40 = 0;
    local_38 = 432;
    v10 = sub_1412879e0(&g_14abc56b8, 0xce0e59c8, &local_38, &local_40);
    if ((uint32_t)v9 != -1) {
        if ((uint32_t)v10 != -1) {
            v11 = (struct s_145dbef30_33 *)local_40;
            v12 = (uint32_t)v10 + (uint32_t)v9;
            v13 = v11->f0x18_32;
            local_38 = 432;
            v14 = sub_14165d4b0(sub_142bbae90, v11->f0x0_32, &local_38, v13, 2, 0, 20, &g_1498cb7e0, v12);
            sub_140a10490(*(uint64_u *)&g_1498cb838, v12, (uint64_t)(uint32_t)v14 | 0xff00080000);
        }
    }
    return;
}
