#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d46730.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/animation/animation_141d46810.h"
#include "americas/src/sub_story/game/animation/animation_141fc3ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814a20.h"
#include "americas/src/sub_story/game/animation/animation_145b404b0.h"

void sub_141d46730(struct s_141d46730_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5;
    bool v7;
    uint8_t local_78[80];

    sub_145814a20(((struct class_1463df5c0 *)(a1)), 0);
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_78))->ctor(1);
    v1 = a1->f0x40_32;
    v2 = (void *)a1->f0x48_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                ((struct class_1465fd810 *)((struct class_1465fd810 *)local_78))->dtor();
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        ((struct class_1465fd810 *)((struct class_1465fd810 *)local_78))->dtor();
        return;
    }
    v5 = (uint32_t)v3;
    for (;;) {
        sub_141fc3ad0(((struct class_146307100 *)(local_78)), ((void *)(*(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v5 << 4) + 8))));
        if ((uint32_t)v3 != v1) {
            v6 = (uint32_t)v3 + 1;
            for (;;) {
                v7 = v6 == v1;
                if (v6 >= v1) {
                    if (v7) break;
                } else {
                    v5 = v6;
                    if (*(uint32_u *)(((char *)(v2)) + (v5 << 4)) != 0) goto L_b8;
                }
                v6 = v6 + 1;
            }
            v5 = v1;
            v6 = v1;
        } else {
            v5 = v1;
            v6 = v1;
        }
    L_b8:
        if ((v5 << 4) + (uint64_t)v2 == ((uint64_t)a1->f0x40_32 << 4) + a1->f0x48_64) {
            ((struct class_1465fd810 *)((struct class_1465fd810 *)local_78))->dtor();
            return;
        }
        v3 = v6;
    }
}
