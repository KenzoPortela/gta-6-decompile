#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156cf40.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_14156cf40(struct s_14156cf40_0 *a1)
{
    uint64_t v1, v10;
    uint32_t v2, v7, v8;
    struct s_14156cf40_32 *v3;
    void *v4;
    struct s_14156cf40_34 *v5;
    uint8_t v6;
    struct s_14156cf40_35 *v9;

    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_147c32c78;
    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14156cf40_32 *)sub_144f12500(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f12550(v4, 0) == 0) {
        return;
    }
    if (*(uint32_u *)(sub_144f124c0(v4, 0) + 780) != 1) {
        return;
    }
    v5 = (struct s_14156cf40_34 *)sub_144e63d10(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x56e_8;
    v7 = (__clobbered_rdx & 0xffffffffffffff00) | v6;
    if ((v6 & 8) != 0) {
        sub_14156d030(v5, ((uint8_t)v7 & 8) >> 3); return;
    }
    v8 = v5->f0x220_32;
    v5->f0x220_32 = v8 | 0x100000;
    v5->f0x22b_8 = v5->f0x22b_8 | 1;
    v9 = (struct s_14156cf40_35 *)v5->f0x928_64;
    if (v9 == NULL || (uint8_t)(v9->f0xc_8 - 1) <= 1) {
        v10 = sub_144dd11b0(*(uint32_u *)v1);
        v7 = v7;
        if ((uint8_t)v10 == 0) {
            sub_14156d030(v5, ((uint8_t)v7 & 8) >> 3); return;
        }
    }
    v5->f0x220_32 = v8 | 0x300000;
    sub_14156d030(v5, ((uint8_t)v7 & 8) >> 3); return;
}
