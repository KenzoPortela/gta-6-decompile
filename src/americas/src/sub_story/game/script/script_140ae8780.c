#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140ae8780.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140ae8780(struct s_140ae8780_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(uint32_u *)v6 = *(uint32_u *)(v3 + v5);
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
