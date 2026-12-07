#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1407a0760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142115c90(struct s_142115c90_0 *a1, struct s_142115c90_1 *a2, uint16_t a3)
{
    struct s_142115c90_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v10;
    void *v4, *v7, *v8;
    struct s_1407a0760_0 *v9;
    uint8_t v11;

    v1 = (struct s_142115c90_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x14_16 = a3;
    if ((uint8_t)(a2->f0x2c_8 - 1) < 254) {
        a1->f0x16_16 = a2->f0x10_16;
        a1->f0x18_8 = 1;
        a1->f0x19_8 = a2->f0x12_16 == 0xffff;
        v2 = a2->f0x3c_32;
        v3 = sub_144f97130((uint64_t)v2 << 2);
        a1->f0x8_64 = v3;
        if (v2 != 0) {
            v4 = (void *)a2->f0x40_64;
            v5 = 0;
            do {
                v6 = v5 << 2;
                v7 = v4 + v6;
                v8 = (void *)(v3 + v6);
                *(uint16_u *)v8 = *(uint16_u *)v7;
                *(uint16_u *)(v8 + 2) = *(uint16_u *)(v7 + 2);
                v5 = v5 + 1;
            } while (v2 != v5);
        }
        a1->f0x10_32 = v2;
    } else {
        a1->f0x16_32 = 1;
    }
    v9 = (struct s_1407a0760_0 *)v1->f0x20_64;
    if (v9 != NULL) {
        v10 = sub_1407a0760(v9, v1);
        v11 = (uint8_t)v10 << 2;
    } else {
        v11 = 0;
    }
    v1->f0x1c_8 = (v1->f0x1c_8 & 0xfb) | v11;
    return;
}
