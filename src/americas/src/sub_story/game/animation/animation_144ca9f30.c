#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ca9f30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ca9f30(uint64_t a1, struct s_144ca9f30_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 16;
        v4 = v2;
        do {
            v5 = v3 - 16;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                VCALL(v3, 0)(v3, 0);
                v6 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v6;
                v4 = v6;
            }
            v3 = v3 + 368;
        } while (v4 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
