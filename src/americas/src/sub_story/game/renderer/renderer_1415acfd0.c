#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415acfd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1415acfd0(struct s_1415acfd0_0 *a1)
{
    uint64_t v1;

    sub_1415ad010(a1);
    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return;
}

void sub_1415ad010(struct s_1415ad010_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_1415ad010_32 *v4, *v5, *v9;
    uint64_t v6, v7;
    int16_t v8;

    v1 = (void *)a1 + 56;
    sub_140004b40(v1);
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = *(ptr_u *)&g_14ab4e8a0;
    v5 = *(ptr_u *)&g_14ab4e820;
    v6 = (uint64_t)v2 << 1;
    v7 = 0;
    for (;;) {
        v8 = *(uint16_u *)(v3 + v7);
        if (v8 > -1) {
            v9 = (struct s_1415ad010_32 *)(v5 == NULL ? (uint64_t)v5 : (uint64_t)v5 + ((uint32_t)((uint64_t)(uint16_t)v8 * 9) << 5) + 16);
        } else {
            v9 = (struct s_1415ad010_32 *)(v4 == NULL ? (uint64_t)v4 : (uint64_t)v4 + ((uint32_t)(uint16_t)v8 & 0x7fff) * 288 + 16);
        }
        v7 = v7 + 2;
        v9->f0x58_64 = 0;
        if (v6 == v7) break;
    }
    sub_144d9dab0(v1); return;
}
