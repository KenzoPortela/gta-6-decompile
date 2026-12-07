#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a66e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"

void sub_1431a66e0(struct s_1431a66e0_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    for (;;) {
        if (*(uint32_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint32_u *)v2 = 0;
            a1->f0x14_32 = v4;
            v3 = v4;
        }
        v2 = v2 + 8;
        if (v3 == 0) break;
    }
    return;
}
