#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143884920.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/streaming/streaming_141427ee0.h"
#include "americas/src/sub_story/game/scene/scene_141dade00.h"
#include "americas/src/sub_story/game/vfx/vfx_143d1cc90.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

uint64_t sub_143884920(struct s_143884920_0 *a1)
{
    struct s_143884920_34 *v1;
    struct s_143884920_33 *v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_143884920_34 *)sub_141dade00(*(uint32_u *)(a1->f0x8_64 + 156), a1->f0x0_64);
    v2 = (struct s_143884920_33 *)a1->f0x0_64;
    if (v2->f0x30_8 == 4) {
        v1 = (struct s_143884920_34 *)sub_145406060(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v1 != NULL) {
            v3 = v1->f0x1bc_32;
            v4 = (void *)v1->f0x1c0_64;
            v1 = (struct s_143884920_34 *)sub_143d1cc90(v3, v4, v2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return sub_141427ee0(v3, v4, v2);
            }
        }
    }
    return (uint64_t)v1;
}
