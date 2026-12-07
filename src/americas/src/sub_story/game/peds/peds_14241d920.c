#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14241d920.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14241d920(struct s_14241d920_0 *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1 + 16;
    if (a1->f0x4_32 != 0) {
        memcpy(v2, v1, (uint64_t)a1->f0x4_32 << 3);
    }
    if (((v1 == NULL) | (v2 == v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
