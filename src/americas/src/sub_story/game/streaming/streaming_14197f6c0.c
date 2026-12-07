#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f6c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/scene/scene_141584d00.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int8_t sub_14197f6c0(struct class_1462e6510 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14197f6c0_32 *v3;
    struct s_14197f6c0_33 *v4;
    struct s_14197f6c0_34 *v5;
    void *v6;
    v256_t v7;
    uint64_t local_60;
    uint8_t local_58[64];

    v1 = class_1462e6510__vf36(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 != NULL) {
        v4 = (struct s_14197f6c0_33 *)sub_14030c4a0(v3->f0x20_64, a3);
        if (v4 != NULL) {
            v5 = (struct s_14197f6c0_34 *)v4->f0x8_64;
            if (v5->f0x40_64 != 0) {
                local_60 = 0;
                sub_14505dc30(v5, &local_60, v5->f0x18_64, 0, 0);
                v6 = (void *)local_60;
                sub_144e46be0(v6, local_58);
                v7 = *(v256_u *)local_58;
                *(v256_u *)(a2 + 32) = *(v256_u *)&local_58[32];
                *(v256_u *)a2 = v7;
                VCALL(v6, 2)(v6, 1);
                return 1;
            }
        }
    }
    return 0;
}
