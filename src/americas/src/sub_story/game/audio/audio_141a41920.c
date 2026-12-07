#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a41920.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a41920(struct s_141a41920_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
