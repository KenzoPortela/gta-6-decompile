#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fef840.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14573c7a0.h"

void sub_141fef840(struct class_1465007f0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    void *v4, *v8, *v9;
    uint64_t v6, v7, v10;

    v1 = *(uint32_u *)(((char *)(((struct class_1465007f0 *)(a1))->vf5())) + 4) - 1;
    if (v1 > -1) {
        v2 = v1;
        for (;;) {
            sub_14573c8f0(a1, v2);
            v3 = v2 - 1;
            if (v2 == 0) break;
            v2 = v3;
        }
    }
    v4 = (void *)a1->f0x178_64;
    v5 = a1->f0x174_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 5;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) + 12) = 0;
            v9 = ((char *)(v8)) + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v8)) + 8) = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 32;
        } while (v6 != v7);
        v4 = (void *)a1->f0x178_64;
    }
    a1->f0x174_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x178_64 = 0;
    a1->f0x170_32 = 0;
    return;
}
