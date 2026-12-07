#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265de40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14265de40(struct s_14265de40_0 *a1, struct s_14265de40_1 *a2)
{
    uint32_t v1, v2, v6;
    void *v3, *v4, *v5, *v7;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v3 = (void *)a1->f0x8_64;
        if (a1->f0x0_32 >= v1) {
            v4 = (void *)a2->f0x8_64;
            v5 = v4 + ((uint64_t)v1 << 2);
        } else {
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
            a1->f0x8_64 = (uint64_t)v3;
            if (v3 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v4 = (void *)a2->f0x8_64;
            v5 = v4 + ((uint64_t)v6 << 2);
        }
        v7 = v3;
        do {
            if (v7 != NULL) {
                *(uint32_u *)v7 = *(uint32_u *)v4;
            }
            v4 = v4 + 4;
            v7 = v7 + 4;
        } while (v4 != v5);
        v2 = a2->f0x4_32;
    }
L_b15:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
