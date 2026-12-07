#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3dbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c3dbf0(struct s_140c3dbf0_0 *a1, struct s_140c3dbf0_1 *a2)
{
    uint32_t v1, v2, v6;
    void *v3, *v4, *v5, *v7, *v9, *v11, *v12, *v13, *v14, *v15;
    uint64_t v8, v10;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else if (a2->f0x0_32 > 4) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 < v1) {
            v3 = (void *)a1 + 16;
            v4 = (void *)a1->f0x8_64;
            if (((v4 == NULL) | (v3 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x0_32 = 4;
            if (v1 < 5) {
                v5 = v3;
            } else {
                v5 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5));
                a1->f0x8_64 = (uint64_t)v5;
                if (v5 == NULL) {
                    a1->f0x8_64 = (uint64_t)v3;
                    v5 = v3;
                }
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                v2 = 0;
                goto L_b12;
            }
            v7 = (void *)a2->f0x8_64;
            v8 = (uint64_t)v6 * 9;
        } else {
            v7 = (void *)a2->f0x8_64;
            v8 = (uint64_t)v1 * 9;
            v5 = (void *)a1->f0x8_64;
        }
        v9 = v7 + (v8 << 2);
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        do {
            if (v5 == NULL) goto continue_b10;
            *(uint8_t *)v5 = *(uint8_t *)v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = v5 + 4;
            if (*(uint64_u *)v10 == 0) {
                *(v256_u *)v11 = v256(0, 0, 0, 0);
            }
            *(v256_u *)v11 = *(v256_u *)(v7 + 4);
        continue_b10:
            v7 = v7 + 36;
            v5 = v5 + 36;
        } while (v7 != v9);
        v2 = a2->f0x4_32;
    }
L_b12:
    v12 = (void *)a1 + 16;
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v13 = (void *)a1->f0x8_64;
    if (v12 != v13 && v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v12;
    v14 = (void *)a2 + 16;
    v15 = (void *)a2->f0x8_64;
    if (v14 != v15) {
        a1->f0x8_64 = (uint64_t)v15;
        a2->f0x8_64 = (uint64_t)v14;
    }
    a2->f0x0_32 = 4;
    return;
}
