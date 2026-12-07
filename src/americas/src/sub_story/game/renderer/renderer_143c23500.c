#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c23500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/system/system_141a0d120.h"
#include "americas/src/sub_story/game/network/network_1420aa9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/audio/audio_14404cad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void sub_143c23500(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v6, v13;
    void *v2, *v3, *v7, *v10, *v14, *v17;
    uint64_t v4, v8, v11, v15;
    struct s_143c23500_33 *v5;
    struct s_144e8f3d0_0 *v9;
    struct s_143c23500_32 *v12;
    struct s_144e8f3d0_0 *v16;
    uint8_t local_50[12];

    sub_14404cad0(a1, a2);
    sub_1423d75d0(local_50, a1);
    v1 = *(uint32_u *)&local_50[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_50;
    v3 = v2 + ((uint64_t)v1 << 2);
    if (a2 == 0) {
        for (;;) {
            v4 = sub_144da24a0(&g_14a024230, *(uint32_u *)v2);
            if (v4 == 0) goto continue_b21;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b21;
            v6 = v5->f0x10_32;
            if (v6 == 0) goto continue_b21;
            v7 = (void *)v5->f0x8_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + (v8 << 3));
                if (v9 == NULL) goto continue_b20;
                if ((uint8_t)sub_144e8f2f0(v9, &g_14999b360) != 0) {
                    v10 = (void *)sub_144e3bfa0(v9);
                    sub_145248740(v10, *(uint32_u *)&g_14999b2ec);
                }
            continue_b20:
                v8 = v8 + 1;
            } while (v6 != v8);
        continue_b21:
            v2 = v2 + 4;
            if (v2 == v3) {
                return;
            }
        }
    }
    do {
        v11 = sub_144da24a0(&g_14a024230, *(uint32_u *)v2);
        if (v11 == 0) goto continue_b11;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b11;
        v13 = v12->f0x10_32;
        if (v13 == 0) goto continue_b11;
        v14 = (void *)v12->f0x8_64;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + (v15 << 3));
            if (v16 == NULL) goto continue_b10;
            if ((uint8_t)sub_144e8f2f0(v16, &g_14999b360) == 0) goto continue_b10;
            v17 = (void *)sub_144e3bfa0(v16);
            if (sub_144e8f430(v17, *(uint32_u *)&g_14999b2ec) == 0) {
                sub_1420aa9f0(sub_141a0d120(v16), v16);
            }
        continue_b10:
            v15 = v15 + 1;
        } while (v13 != v15);
    continue_b11:
        v2 = v2 + 4;
    } while (v2 != v3);
    return;
}
