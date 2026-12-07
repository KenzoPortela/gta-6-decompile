#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141170ea0.h"
#include "americas/src/sub_story/game/control/control_1402bc7b0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"

void sub_141170ea0(void *a1, void *a2)
{
    v256_t v1, v2;

    sub_14518ae00(a1);
    if (a2 == NULL) {
        return;
    }
    v1 = concat256_128(v_fconvert64to32x4(*(v256_u *)(a2 + 96)), v_fconvert64to32x4(*(v256_u *)(a2 + 64)));
    v2 = v_shuffle32x8(v1, v1, 2, 0, 11, 9, 6, 4, 15, 13);
    *(v256_u *)a1 = v_shuffle64x4(v2, v2, 2, 0, 3, 1);
    sub_1402bc7b0(a1); return;
}
