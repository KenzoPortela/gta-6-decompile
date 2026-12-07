#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9ecd0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"

void sub_141f9ecd0(struct s_141f9ecd0_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    uint32_t v3, v7;

    if (a1 == NULL || (int8_t)a1->f0x160_8 >= 0) {
        return;
    }
    v1 = a1->f0x228_64;
    v2 = (void *)a1->f0x218_64;
    v3 = a1->f0x214_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + v5) == v1) {
                return;
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    if (v3 != a1->f0x210_32) {
        v6 = v3;
    } else {
        v7 = v3 >> 1;
        ((void * (*)(FD_ANYARGS))sub_14166a740)((void *)a1 + 528, (v3 > 1 ? v7 : 1) + v3, (uint8_t)v7);
        v6 = a1->f0x214_32;
        v2 = (void *)a1->f0x218_64;
    }
    a1->f0x214_32 = (uint32_t)v6 + 1;
    *(uint64_u *)(v2 + (v6 << 3)) = v1;
    return;
}
