#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/peds/peds_1404359c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_141085950.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_145821d00.h"

void sub_145aeb970(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_140004b40(&g_149f13f48);
    sub_145aeb9e0(&g_14928dc50);
    sub_145aeb9e0(&g_149f13f68);
    sub_145aeb9e0(&g_1492653a0);
    sub_144d9dab0(&g_149f13f48);
    *(uint32_u *)&g_149265d14 = 0;
    *(uint32_u *)&g_149266684 = 0;
    sub_140435a00();
    sub_141d3e790(); return;
}

void sub_145aeb9e0(struct s_145aeb9e0_0 *a1)
{
    uint32_t v1, v4, v8, v9, v10, v14;
    int32_t v2;
    uint64_t v3, v5, v6, v17;
    void *v7, *v11, *v12, *v13, *v15, *v16;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 << 3;
    v4 = v1;
    v5 = (uint32_t)v2;
    v6 = 1;
    for (;;) {
        v7 = (void *)a1->f0x8_64;
        v8 = *(uint32_u *)(v7 + v3);
        if (__builtin_expect(!!((~v8 & 0x3fffff) != 0), 0)) {
            if ((uint8_t)sub_145821d00(v8) != 0) goto L_b8;
            v9 = a1->f0x4_32;
            if (v4 == v9) {
                v10 = v4;
            } else {
                v11 = (void *)a1->f0x8_64;
                v12 = v11 + ((uint64_t)(v9 - 1) << 3);
                v13 = v11 + v3;
                *(uint64_u *)v13 = *(uint64_u *)v12;
                v10 = a1->f0x4_32;
            }
        } else {
            v14 = a1->f0x4_32;
            if (v4 == v14) {
                v10 = v4;
            } else {
                v15 = v7 + ((uint64_t)(v14 - 1) << 3);
                v16 = v7 + (v5 << 3);
                *(uint64_u *)v16 = *(uint64_u *)v15;
                v10 = a1->f0x4_32;
            }
        }
        a1->f0x4_32 = v10 - 1;
    L_b8:
        v5 = v5 - 1;
        v4 = v4 - 1;
        v3 = v3 - 8;
        v17 = v6 - 1;
        if ((int64_t)((uint32_t)v2 + v6 - 1) < 1) break;
        v6 = v17;
    }
    return;
}
