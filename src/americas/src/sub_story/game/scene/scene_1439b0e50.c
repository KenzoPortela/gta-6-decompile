#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439b0e50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14170c170.h"

struct s_1439b0e50_16 *sub_1439b0e50(struct s_1439b0e50_0 *a1)
{
    void *v1;
    int32_t v2;
    struct s_1439b0e50_32 *v3;
    struct s_1439b0e50_16 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v2 < 0) {
        v3 = (struct s_1439b0e50_32 *)&g_14ab6c948;
    } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)v2 & 0x3f)) & 1) == 0) {
        v3 = (struct s_1439b0e50_32 *)&g_14ab6c948;
    } else {
        v3 = v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v2 << 2)) * 40 + 136;
    }
    v4 = (struct s_1439b0e50_16 *)v3->f0x8_64;
    if (v4 == NULL || v4->f0x40_32 == -1) {
        return sub_14170c170(v1 + 88, (uint32_t)v2);
    }
    return v4;
}
