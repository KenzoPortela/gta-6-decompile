#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461b3e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

void sub_14461b3e0(struct s_14461b3e0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0xa4_8 == 0), 0)) {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1);
        a1->f0xa4_8 = v1;
        if (v1 == 1) {
            VCALL(a1, 2)(a1); return;
        }
    }
    return;
}
