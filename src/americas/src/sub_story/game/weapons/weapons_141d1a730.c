#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d1a730(struct s_141d1a730_0 *a1)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = (uint64_t)v2 << 6;
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (v3 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 3;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 3;
    a1->f0x8_64 = 0;
    return;
}
