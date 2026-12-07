#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbfc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_145213c60.h"

void sub_141fbfc30(struct s_141fbfc30_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_141fbfc30_32 *v1;
    struct s_141fbfc30_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_141fbfc30_34 *v5;
    struct s_144ebf1a0_0 *v6;
    uint128_t v7;

    *(uint32_u *)a2 = 0x3f800000;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x469c4000;
    v1 = (struct s_141fbfc30_32 *)a1->f0x1a8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_141fbfc30_33 *)sub_145213ad0(v1->f0x40_64);
    }
    v3 = (void *)a1->f0x1c8_64;
    v4 = VCALL(v3, 23)(v3, 0);
    if (v2 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    v5 = (struct s_141fbfc30_34 *)sub_145213c60(a1);
    if (v5 == NULL || v5->f0xaf8_64 != 0) {
        v6 = (struct s_144ebf1a0_0 *)sub_144dd7510(v2->f0x9c_32);
        if (v6 != NULL && (uint64_t)v6 != *(uint64_u *)&g_14ab760c8) {
            v7 = sub_144ebf1a0(v6, 1);
            *(uint32_u *)a2 = v7;
            *(uint32_u *)a3 = (uint32_t)sub_144d9ff70(&g_147bc8950, v7);
            *(uint32_u *)a4 = (uint32_t)sub_144d9ff70(&g_147bc8918, *(uint32_u *)a2);
        }
    }
    return;
}
