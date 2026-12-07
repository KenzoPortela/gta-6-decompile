#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14571a130.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_14571a150.h"

void sub_14571a130(struct s_14571a130_0 *a1, uint128_t a2)
{
    struct s_14571a150_0 *v1;

    a1->f0x7ac_32 = a2;
    if (__builtin_expect(!!(a1->f0x68_32 != 0), 0)) {
        v1 = (struct s_14571a150_0 *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_14571a150(v1, a2); return;
        }
    }
    return;
}
