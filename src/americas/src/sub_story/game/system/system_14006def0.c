#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006def0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"

uint64_t sub_14006def0(struct s_144db9200_0 *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11;
    int32_t v2;
    struct s_14006def0_32 *v3;
    void *v6;
    uint32_t v7;

    v1 = sub_144f2a060(a1, (int64_t)a2 << 2, 0);
    v2 = *(uint32_u *)&g_149c4e1d8;
    if (v2 < 1) {
        v3 = (struct s_14006def0_32 *)g_149c4c1d8;
    } else {
        v4 = v2;
        v3 = (struct s_14006def0_32 *)g_149c4c1d8;
        do {
            v5 = v4 >> 1;
            v6 = (void *)v3 + (v5 << 4);
            v7 = *(uint32_u *)v6;
            v4 = v7 >= (uint32_t)v1 ? v5 : ~v5 + v4;
            v3 = (struct s_14006def0_32 *)(v7 < (uint32_t)v1 ? (uint64_t)v6 + 16 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    if ((uint64_t)v3 == ((int64_t)v2 << 4) + (uint64_t)g_149c4c1d8 || v3->f0x0_32 != (uint32_t)v1) {
        sub_144ec6720();
        v8 = sub_140b5afd0(a1, (uint32_t)a2, 0, a3);
        if (v8 != 0) {
            v9 = *(int32_u *)&g_149c4e1d8;
            v10 = v9 + 1;
            v11 = v9 << 4;
            *(uint32_u *)&g_149c4e1d8 = v10;
            *(uint32_u *)(g_149c4c1d8 + v11) = v1;
            *(uint64_u *)(g_149c4c1e0 + v11) = v8;
            sub_1417297d0(g_149c4c1d8, g_149c4c1d8 + (v10 << 4), v10);
        }
        sub_144ec6670();
    } else {
        v8 = v3->f0x8_64;
    }
    return v8;
}
