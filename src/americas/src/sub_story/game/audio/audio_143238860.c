#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143238860.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_14082c4b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143238860(struct s_143238860_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    uint64_t v2, v3;
    struct s_143238910_0 *v4;
    void *v5, *v7;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 8);
            if (v4 != NULL) {
                sub_143238910(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x0_64 = 23;
    v5 = (void *)a1->f0xc8_64;
    v6 = a1->f0xc4_32;
    v7 = v5;
    v8 = v6;
    while (v8 != 0) {
        if (*(uint32_u *)v7 != 0) {
            v9 = v8 - 1;
            *(uint32_u *)v7 = 0;
            a1->f0xc4_32 = v9;
            v8 = v9;
        }
        v7 = v7 + 16;
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0x0_64 = 23;
    return;
}

void sub_143238910(struct s_143238910_0 *a1)
{
    struct s_14257f700_0 *v1;

    v1 = (struct s_14257f700_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14257f700(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_143238950(void)
{
    struct s_143238860_0 *v1;

    v1 = *(ptr_u *)&g_1480129e8;
    if (v1 != NULL) {
        sub_143238860(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    *(uint64_u *)&g_1480129e8 = 0;
    return;
}
