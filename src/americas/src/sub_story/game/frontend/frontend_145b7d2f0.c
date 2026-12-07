#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d2f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/physics/physics_141883db0.h"

int8_t sub_145b7d2f0(struct s_145b7d2f0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_145b7d2f0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_145b7d2f0_32 *)local_10;
        }
    }
    v5 = sub_145b7d380(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int32_t sub_145b7d380(uint32_t a1)
{
    struct s_145b7d380_32 *v1;

    v1 = (struct s_145b7d380_32 *)sub_141883db0();
    if (v1 == NULL) {
        return 0;
    }
    return sub_14006e5d0(v1->f0x20_64, v1->f0x28_16, a1);
}
