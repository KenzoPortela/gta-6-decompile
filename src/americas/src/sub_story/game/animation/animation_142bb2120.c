#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2120.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb2120(uint64_t a1, struct s_142bb2120_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = v4 - 1;
            a2->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
