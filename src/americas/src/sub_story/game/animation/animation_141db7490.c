#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db7490.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141db7490(struct s_141db7490_0 *a1)
{
    struct s_141db7490_32 *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (struct s_141db7490_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (v3->f0x0_32 != -1 && v3->f0x4_32 != 0xffff) {
            v5 = v4 - 1;
            v3->f0x0_64 = 0xffffffffffff;
            v3->f0x8_32 = 0;
            a1->f0x4_32 = v5;
            v4 = v5;
        }
        v3 = (void *)v3 + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
