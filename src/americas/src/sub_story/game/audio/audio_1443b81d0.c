#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b81d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_14309eb70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1443b81d0(struct s_1443b81d0_0 *a1, struct s_14309eb70_0 *a2, void *a3, void *a4)
{
    struct s_1443b81d0_32 *v1;

    *(uint128_u *)a2 = v_shuffle64x2(*(uint128_t *)a3, *(uint128_u *)a4, 0, 2);
    if (a1 != NULL) {
        v1 = (struct s_1443b81d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL && (v1->f0x16c_8 & 1) != 0) {
            sub_14309eb70(a2, a1); return;
        }
    }
    return;
}
