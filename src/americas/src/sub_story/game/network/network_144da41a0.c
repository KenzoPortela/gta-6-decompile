#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da41a0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

void sub_144da41a0(void *a1, struct s_144da41a0_1 *a2)
{
    sub_144da41c0(a1 + (uint64_t)a2->f0xc_8 * 0x6008, a2); return;
}

int32_t sub_144da41c0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    uint32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint32_t)v1 & 0x7ff;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(a1 + (v2 << 3) + 8200) = a2;
                *(uint32_u *)v3 = v4;
                return v7;
            }
            v1 = v7;
        }
    }
}
