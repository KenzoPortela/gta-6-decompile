#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403d81d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456ec090(struct s_1456ec090_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3;
    void *v4, *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 8);
                *(uint8_t *)(v7 + 12) = *(uint8_t *)(v8 + 12);
                *(ptr_u *)v7 = (void *)&g_146505670;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
