#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe7cf0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"

uint64_t sub_141fe7cf0(struct s_141fe7cf0_0 *a1, struct s_141fe7cf0_1 *a2, void *a3)
{
    struct s_141fe7cf0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = (struct s_141fe7cf0_32 *)sub_1405e63c0(a2->f0x18_32, a2->f0x20_64, a1->f0x20_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141fe7cf0_32 *)v1->f0x8_64;
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    v5 = *(uint64_u *)a3;
    do {
        v6 = *(uint32_u *)((void *)v1 + v4 + 4);
        if (v6 <= 63) {
            v5 = v5 | ((uint64_t)1 << ((uint64_t)v6 & 0x3f));
            *(uint64_u *)a3 = v5;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return (uint64_t)v1;
}
