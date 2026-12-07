#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/scene/scene_140537320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1405372c0(struct s_1405372c0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            sub_140537320(*(uint32_u *)(v2 + v4));
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (a1->f0xa_16 != 0) {
        v5 = a1->f0x0_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
