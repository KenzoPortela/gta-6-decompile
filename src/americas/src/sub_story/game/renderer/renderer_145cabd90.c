#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabd90.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f48e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145cabd90(struct s_145cabd90_0 *a1, struct class_1461ece20 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5, v7, v8, v9, v10;
    uint32_t v2, v3, v6;
    bool v4;

    v1 = *(uint32_u *)&g_146891a08;
    for (;;) {
        v2 = -(uint32_t)v1 & (uint32_t)v1;
        if (v2 == 0) break;
        v3 = atomic_cas32((uint64_t)&g_146891a08, (uint32_t)v1, v2 ^ (uint32_t)v1);
        v4 = (uint32_t)v1 == v3;
        v5 = v4 ? v1 : (uint64_t)v3;
        if ((uint32_t)v1 == (uint32_t)v5) {
            v6 = ctz32((uint32_t)v1);
            v7 = (uint64_t)a3 << 2;
            a1->f0x0_32 = v6;
            v8 = v6 << 3;
            *(ptr_u *)(g_1475e7c60 + v8) = a2;
            *(ptr_u *)(g_1475e7d60 + v8) = a1;
            a1->f0x8_64 = sub_144f97130(v7);
            a1->f0x28_32 = a3;
            a1->f0x2c_32 = a4;
            if (a2->f0x3a_8 == 2) {
                v9 = a4;
                v10 = 32;
            } else {
                a1->f0x10_64 = sub_144f97130(v7);
                v9 = (uint64_t)a4 << 2;
                v10 = 24;
            }
            *(uint64_u *)((void *)a1 + v10) = sub_144f97130(v9);
            break;
        }
        v1 = v5;
    }
    return v2 != 0;
}
