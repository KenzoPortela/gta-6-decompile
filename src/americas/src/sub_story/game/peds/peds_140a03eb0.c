#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a03eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140a03fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140a03eb0(struct s_140a03eb0_0 *a1, struct s_140a03eb0_1 *a2)
{
    uint16_t v1, v2, v11;
    void *v3, *v5, *v12, *v13, *v14, *v16;
    uint64_t v4, v6, v8, v9, v10;
    struct s_140a03fb0_0 *v7;
    v256_t v15;

    v1 = a2->f0x28_16;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x3a_16 < v1) {
        v2 = a1->f0x38_16;
        v3 = (void *)a1->f0x30_64;
        v4 = (uint32_t)v1 << 6;
        v5 = (void *)sub_144d9c140(16, v4);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v5, v3, (uint32_t)v2 << 6);
        }
        if (v2 != v1) {
            v6 = (uint32_t)v2 << 6;
            v7 = v5 + v6;
            v8 = v4 - v6;
            do {
                if (v7 != NULL) {
                    sub_140a03fb0(v7);
                }
                v7 = (void *)v7 + 64;
                v8 = v8 - 64;
            } while (v8 != 0);
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0x3a_16 = v1;
        a1->f0x30_64 = (uint64_t)v5;
    }
    v9 = 0;
    v10 = v1;
    do {
        v12 = (void *)a2->f0x20_64;
        v13 = (void *)a1->f0x30_64;
        v11 = a1->f0x38_16;
        a1->f0x38_16 = v11 + 1;
        v14 = v12 + v9;
        v15 = *(v256_u *)v14;
        v16 = v13 + ((uint32_t)v11 << 6);
        *(v256_u *)(v16 + 32) = *(v256_u *)(v14 + 32);
        *(v256_u *)v16 = v15;
        v9 = v9 + 64;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
