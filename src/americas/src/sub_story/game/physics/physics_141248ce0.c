#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141248ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

int32_t sub_141248ce0(struct s_141248ce0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_141248ce0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141248ce0_32 *)local_10;
        }
    }
    v5 = sub_141248d70(v2->f0xa0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}

int32_t sub_141248d70(struct s_141248d70_0 *a1)
{
    struct s_141248d70_32 *v1;
    uint32_t v2;
    struct s_1452fbe00_1 *v3;
    uint32_t local_14;

    v1 = (struct s_141248d70_32 *)sub_144de6230(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_1406f8b80(v3, &local_14, a1);
            v2 = local_14;
        }
    }
    return v2;
}
