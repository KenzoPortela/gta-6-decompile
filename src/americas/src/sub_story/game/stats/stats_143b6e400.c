#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6e400.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b6e400(struct s_143b6e400_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint32_u *)v1 != 0x1ffff) {
                *(uint32_u *)v1 = 0x1ffff;
                v4 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v4;
                v3 = v4;
            }
            v1 = v1 + 4;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
