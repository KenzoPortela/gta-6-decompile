#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144da41a0.h"
#include "americas/src/sub_story/game/network/network_144da4200.h"

void sub_144da40e0(void *a1, uint32_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_144da4110(g_1471bfd00 + ((uint32_t)*(uint8_t *)(*(uint64_u *)a1 + 11) << 6), a1, a2); return;
}

void sub_144da4110(struct s_144da4110_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4, v5, v9, v10;
    void *v6;
    struct s_144da4110_32 *v8;

    v1 = 0;
    do {
        v2 = v1 + 1024;
        v3 = v2 >= a3 ? a3 : v2;
        v4 = v3 - (uint32_t)v1;
        if (__builtin_expect(!!(v3 <= (uint32_t)v1), 0)) {
            v5 = 0;
        } else {
            v6 = a2 + ((uint64_t)(uint32_t)v1 << 3);
            v7 = 0;
            v5 = 0;
            do {
                v8 = *(ptr_u *)(v6 + (v7 << 3));
                v5 = v5 + v8->f0xd_8;
                sub_144da41a0(a1->f0x8_64, v8);
                v7 = v7 + 1;
            } while (v4 != (uint32_t)v7);
            v1 = v3;
        }
        v9 = atomic_add32((uint64_t)&a1->f0x1c_32, v5);
        v10 = v9 + v5;
        sub_144da4200(a1, v10);
    } while ((uint32_t)v1 < a3);
    return;
}
