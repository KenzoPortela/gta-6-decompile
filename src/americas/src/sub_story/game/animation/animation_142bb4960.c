#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb4960.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb4960(struct s_142bb4960_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v6, *v7;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x8_64;
            v5 = v2 << 3;
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = (void *)a1->f0x8_64;
                v3 = a1->f0x4_32;
            }
            *(uint64_u *)(v4 + v5) = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x4_32 = 0;
    v7 = (void *)a1->f0x8_64;
    if (((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_32 = 32;
    a1->f0x8_64 = 0;
    return;
}
