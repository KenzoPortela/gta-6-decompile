#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142428530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_142428530(struct class_1461dc790 *a1, struct s_142428530_1 *a2)
{
    void *v1, *v2;
    struct s_142428530_32 *v3;
    struct s_142428530_34 *v4;
    struct s_142428530_35 *v5;
    struct s_1452cda60_1 *v6;
    uint128_t local_3d8;
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    v1 = (void *)a1 + 392;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    sub_1452b3070(local_3c8);
    v2 = (void *)a2 + 32;
    *(uint128_t *)local_3c8 = *(uint128_t *)v2;
    v3 = (struct s_142428530_32 *)sub_140221da0();
    if (v3 != NULL) {
        sub_140222100(v3, 0, 20.0f, 1000, 500);
        local_3d8 = *(uint128_t *)v2;
        sub_1451c5ee0(v3, &local_3d8);
        v3->f0xbd7_8 = v3->f0xbd7_8 | 0xa;
        v3->f0xbd5_8 = 2;
    }
    *(ptr_u *)&local_3c8[744] = v3;
    *(uint8_t *)&local_3c8[889] = 7;
    sub_1404a72c0(a1, *(uint64_u *)(a2->f0xb0_64 + 60), v1, local_3c8, 1);
    if (sub_144da31b0(v1) != 0) {
        v4 = (struct s_142428530_34 *)a1->f0x48_64;
        v5 = (struct s_142428530_35 *)v4->f0x8_64;
        if (v5 != NULL && (v5->f0x4_8 & 1) == 0) {
            v6 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v4, v6, 0, 1);
        }
    }
    sub_144de1380(local_4e);
    return;
}
