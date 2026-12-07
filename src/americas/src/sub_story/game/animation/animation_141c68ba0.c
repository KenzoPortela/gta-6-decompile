#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c68ba0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_145942bd0.h"

void sub_141c68ba0(struct s_141c68ba0_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 > 1023) {
        a1->f0x4_32 = 1024;
        return;
    }
    if (a1->f0x0_32 > 1023) {
        v2 = v1;
    } else {
        sub_145942bd0(a1);
        v3 = a1->f0x4_32;
        if (v3 == 1024) {
            a1->f0x4_32 = 1024;
            return;
        }
        v2 = v3;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint64_t)v2 << 4;
    do {
        if (v4 != NULL) {
            v6 = v4 + v5;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v6 + 8) = 0;
            *(uint8_t *)(v6 + 12) = 0;
        }
        v5 = v5 + 16;
    } while (v5 != 0x4000);
    a1->f0x4_32 = 1024;
    return;
}
