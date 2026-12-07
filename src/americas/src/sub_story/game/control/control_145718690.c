#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145718690.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"

void sub_145718690(struct s_145718690_0 *a1, struct s_145718690_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2;
    void *v3, *v4, *v10;
    v256_t v6, v7, v8, v9;
    uint8_t local_58[80];

    v1 = a2->f0x38_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!((int32_t)v2 >= 1), 0)) {
        v3 = (void *)a1 + 16;
        v4 = (void *)a1 + 80;
        v5 = 0;
        do {
            if (*(uint64_u *)(v4 - 8) == v1 && *(uint8_t *)v4 == a2->f0x40_8) {
                v6 = *(v256_u *)a2;
                v7 = *(v256_u *)((void *)a2 + 32);
                *(v256_u *)&local_58[48] = *(v256_u *)((void *)a2 + 48);
                *(v256_u *)&local_58[32] = v7;
                *(v256_u *)local_58 = v6;
                sub_1447f7740(v3 + (uint64_t)(uint32_t)v5 * 80, local_58);
                return;
            }
            v5 = v5 + 1;
            v4 = v4 + 80;
        } while (v2 != v5);
    }
    if (v2 < a1->f0x0_32) {
        a1->f0x4_32 = v2 + 1;
        v8 = *(v256_u *)a2;
        v9 = *(v256_u *)((void *)a2 + 32);
        v10 = (void *)a1 + (uint64_t)v2 * 80;
        *(v256_u *)(v10 + 64) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)(v10 + 48) = v9;
        *(v256_u *)(v10 + 16) = v8;
    }
    return;
}
