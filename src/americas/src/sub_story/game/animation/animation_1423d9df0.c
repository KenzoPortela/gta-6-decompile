#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d9df0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"

int8_t sub_1423d9df0(struct s_1423d9df0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v12, v13, v15, v16;
    void *v2, *v6, *v8, *v11, *v14;
    uint64_t v9;
    int64_t v10;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x20_32;
    if (v1 >= a1->f0x24_32) {
        v2 = (void *)a1->f0x28_64;
        v3 = atomic_add32((uint64_t)v2, 1);
        return 1;
    }
    v4 = v1;
    do {
        sub_144d9ede0(&local_38, v4);
        sub_144e70190(&local_34, local_38);
        v5 = local_34 & 0x3fffff;
        if (v5 == 0x3fffff) goto continue_b11;
        v6 = (void *)a1->f0x10_64;
        v7 = a1->f0x18_32;
        if (v7 == 0) {
            v8 = v6;
        } else {
            v9 = v7;
            v8 = v6;
            v10 = v7;
            do {
                v9 = v9 >> 1;
                v11 = v8 + (v9 << 2);
                v12 = *(uint32_u *)v11 & 0x3fffff;
                if (((v12 < v5) | (v12 == 0x3fffff)) != 0) {
                    v9 = ~v9 + v10;
                    v8 = v11 + 4;
                }
                v10 = v9;
            } while (v10 > 0);
        }
        if ((uint64_t)v8 != (uint64_t)v6 + ((uint64_t)v7 << 2) && (v13 = *(uint32_u *)v8 & 0x3fffff, ((v13 != 0x3fffff) & (v5 < v13)) == 0)) {
            v14 = (void *)a1->f0x38_64;
            v15 = atomic_add32((uint64_t)v14, 1);
            *(uint32_u *)(a1->f0x30_64 + ((uint64_t)v15 << 2)) = local_38;
        }
    continue_b11:
        v16 = v4 + 1;
        v4 = v16;
    } while (v4 < a1->f0x24_32);
    v2 = (void *)a1->f0x28_64;
    v3 = atomic_add32((uint64_t)v2, 1);
    return 1;
}
