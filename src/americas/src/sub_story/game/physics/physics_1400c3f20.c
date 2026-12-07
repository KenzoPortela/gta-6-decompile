#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f20.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/network/network_1448b6a20.h"
#include "americas/src/sub_story/game/network/network_1448b6ad0.h"

void sub_1400c3f20(struct s_1400c3f20_0 *a1, struct s_1400c3f20_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v9;
    void *v5, *v10;

    v1 = atomic_add32((uint64_t)&a2->f0x18_32, 1);
    v2 = a1->f0x34_32;
    if (v2 == a1->f0x30_32) {
        v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_1448b6a20((void *)a1 + 48, v3);
        v4 = a1->f0x34_32;
        a3 = (uint32_t)a3;
    } else {
        v4 = v2;
    }
    v5 = (void *)a1->f0x38_64;
    v6 = v4 + 1;
    a1->f0x34_32 = v6;
    if (v5 == NULL) {
        v7 = atomic_add32((uint64_t)&a2->f0x18_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(a2, 0)(a2, 1, a3, v6);
            a3 = (uint32_t)a3;
        }
    } else {
        *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    }
    v8 = a1->f0x84_32;
    if (v8 == a1->f0x80_32) {
        sub_1448b6ad0((void *)a1 + 128, (v8 > 1 ? v8 >> 1 : 1) + v8);
        v9 = a1->f0x84_32;
        a3 = (uint32_t)a3;
    } else {
        v9 = v8;
    }
    v10 = (void *)a1->f0x88_64;
    a1->f0x84_32 = v9 + 1;
    *(uint8_t *)(v10 + (uint32_t)v9) = a3;
    return;
}
