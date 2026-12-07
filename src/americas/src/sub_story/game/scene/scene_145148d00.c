#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145148d00.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"

void sub_145148d00(struct s_145148d00_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x3cdfb_8 == 1), 0)) {
        if (a1->f0x3cdfa_8 != 1) {
            return;
        }
        VCALL(a1, 21)(a1); return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (v1 == (uint64_t)class_1465f4800__vf21) {
        ((void (*)(FD_ANYARGS))class_1465f4800__vf21)((struct class_1465f4800 *)a1, 176); return;
    }
    ((fn_t)v1)(a1, class_1465f4800__vf21); return;
}
