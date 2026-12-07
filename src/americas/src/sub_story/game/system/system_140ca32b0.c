#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca32b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/task/ai_1409a44e0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"

void sub_140ca32b0(void *a1, struct s_140ca32b0_1 *a2)
{
    struct s_140ca32b0_32 *v1;
    struct s_140ca32b0_33 *v2;
    struct s_140ca32b0_36 *v3;
    struct s_140ca32b0_34 *v4;
    struct s_140ca32b0_35 *v5;

    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 == 3) {
        return;
    }
    v1 = (struct s_140ca32b0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)((void *)v1 + 64), *(uint128_u *)((void *)v1 + 48));
    sub_144e7de50(a2, 0xffffffff);
    if ((uint8_t)sub_1409a4810(a2) == 0) {
        return;
    }
    v2 = (struct s_140ca32b0_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        v3 = (struct s_140ca32b0_36 *)v2->f0x20_64;
        if (v3 == NULL || v3->f0x10_8 != 6) {
            return;
        }
    } else {
        if (sub_144e4c850(v1->f0x58_32, v1->f0x84_8) == 0) {
            return;
        }
        v4 = (struct s_140ca32b0_34 *)a2->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_140ca32b0_35 *)v4->f0x8_64;
        if (v5 == NULL) {
            return;
        }
        v3 = (struct s_140ca32b0_36 *)v5->f0x20_64;
        if (v3 == NULL) {
            return;
        }
    }
    *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)((void *)v3 + 32), *(uint128_u *)((void *)v3 + 48));
    return;
}
