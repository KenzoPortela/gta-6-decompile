#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ed600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1454455e0.h"

void sub_1409ed600(struct s_1409ed600_0 *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v10;
    uint64_t v3;
    struct s_1409ed600_32 *v4;
    void *v5;
    uint8_t v7;
    struct s_1409ed600_33 *v8;

    v1 = atomic_add32((uint64_t)a2, 1);
    if (v1 >= a1->f0x3bc_32) {
        return;
    }
    v2 = v1;
    do {
        v3 = (uint64_t)v2 << 2;
        v4 = (struct s_1409ed600_32 *)sub_1454455e0(a1, *(uint64_u *)(a1->f0x170_64 + ((uint64_t)*(uint32_u *)(a1->f0x3a0_64 + v3) << 4)));
        v5 = (void *)a1->f0x3c0_64;
        if (v4 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = v4->f0x30_8;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
            v9 = (uint32_t)(((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)(v5 + v3) = v6;
        v10 = atomic_add32((uint64_t)a2, 1);
        v2 = v10;
    } while (v2 < a1->f0x3bc_32);
    return;
}
