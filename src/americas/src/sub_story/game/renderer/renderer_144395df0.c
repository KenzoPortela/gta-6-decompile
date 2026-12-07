#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144395df0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_142cba300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144395df0(uint64_t a1, struct s_144395e00_0 *a2)
{
    sub_144395e00(a2); return;
}

void sub_144395e00(struct s_144395e00_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_142cba300_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_142cba300(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 240);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
