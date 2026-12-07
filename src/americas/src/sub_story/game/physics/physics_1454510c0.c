#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454510c0.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454510c0(struct s_1454510c0_0 *a1, struct s_1454510c0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;
    v256_t v10;

    a2->f0x10_32 = a1->f0x2c0_32;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 688);
    sub_140a3dbe0((void *)a2 + 24, (void *)a1 + 712);
    if ((void *)&a2->f0x30_64 != &a1->f0x2e0_64) {
        v1 = a2->f0x38_16;
        v2 = a1->f0x2e8_16;
        if (v1 == v2 || a2->f0x3a_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a2->f0x30_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a2->f0x38_16;
                v4 = a1->f0x2e8_16;
            }
        }
        if (v3 == v4) {
            v6 = a2->f0x30_64;
        } else {
            a2->f0x38_16 = v4;
            a2->f0x3a_16 = v4;
            if (v4 == 0) {
                a2->f0x30_64 = 0;
                goto L_14545116b;
            }
            v6 = sub_144d9c140(4, (uint32_t)v4 << 2);
            a2->f0x30_64 = v6;
            v4 = a2->f0x38_16;
        }
        if (v4 != 0) {
            v7 = (void *)a1->f0x2e0_64;
            v8 = (uint32_t)v4 << 2;
            v9 = 0;
            do {
                *(uint32_u *)(v6 + v9) = *(uint32_u *)(v7 + v9);
                v9 = v9 + 4;
            } while (v8 != v9);
        }
    }
L_14545116b:
    v10 = *(v256_u *)((void *)a1 + 752);
    *(v256_u *)((void *)a2 + 96) = *(v256_u *)((void *)a1 + 784);
    *(v256_u *)((void *)a2 + 64) = v10;
    return;
}
