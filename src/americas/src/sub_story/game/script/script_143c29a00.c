#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29a00.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/system/system_141a0d120.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void sub_143c29a00(uint64_t a1)
{
    uint32_t v1, v6;
    void *v2, *v3, *v7, *v10;
    uint64_t v4, v8, v9;
    struct s_143c29a00_32 *v5;
    uint8_t local_40[12];

    sub_1423d75d0(local_40, a1);
    v1 = *(uint32_u *)&local_40[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_40;
    v3 = v2 + ((uint64_t)v1 << 2);
    do {
        v4 = sub_144da24a0(&g_14a024230, *(uint32_u *)v2);
        if (v4 == 0) goto continue_b9;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b9;
        v6 = v5->f0x10_32;
        if (v6 == 0) goto continue_b9;
        v7 = (void *)v5->f0x8_64;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v7 + (v8 << 3));
            if (v9 != 0) {
                v10 = (void *)sub_144e3bfa0(v9);
                sub_145248740(v10, *(uint32_u *)&g_14999b2ec);
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    continue_b9:
        v2 = v2 + 4;
    } while (v2 != v3);
    return;
}
