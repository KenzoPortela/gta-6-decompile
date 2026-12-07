#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145046120.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/scene/scene_1450462a0.h"
#include "americas/src/sub_story/game/scene/scene_145046490.h"

void sub_145046120(struct s_145046120_0 *a1, int32_t a2)
{
    int32_t v1;
    struct s_145046120_32 *v2, *v5, *v7;
    void *v3, *v6;
    uint32_t v4;
    bool v8;
    struct s_145046120_0 *v9;
    uint64_t v10;
    struct s_145046120_33 *v11;
    v256_t v12;
    uint8_t v13, v14;
    uint8_t local_48[32];

    if (a2 < 0) {
        v1 = a1->f0x10_32;
    } else {
        v1 = a2;
    }
    if (((v1 > 0) & (a1->f0x0_64 != 0)) != 1) {
        return;
    }
    do {
        v2 = (struct s_145046120_32 *)a1->f0x0_64;
        if (v2->f0x38_64 == 0) goto continue_b12;
        v3 = (void *)v2 + 56;
        v4 = 0;
        do {
            v5 = (struct s_145046120_32 *)v2->f0x20_64;
            if ((uint64_t)v5 > (uint64_t)v2) {
                v6 = (void *)v5->f0x38_64;
                v7 = (struct s_145046120_32 *)v5->f0x20_64;
                v8 = v6 != v2;
                if (v7 == NULL) {
                    v9 = a1;
                } else {
                    v9 = (void *)v7 + ((uint64_t)(v7->f0x38_64 == (uint64_t)v5) << 3) + 48;
                }
                v10 = (uint64_t)v8 << 3;
                v11 = *(ptr_u *)((void *)v5 + v10 + 48);
                v9->f0x0_64 = (uint64_t)v2;
                v11->f0x20_64 = (uint64_t)v2;
                v5->f0x20_64 = (uint64_t)v2;
                v2->f0x20_64 = (uint64_t)v7;
                v5->f0x30_64 = v2->f0x30_64;
                v5->f0x38_64 = *(uint64_u *)v3;
                *(ptr_u *)(v2->f0x30_64 + 32) = v5;
                *(ptr_u *)(*(uint64_u *)v3 + 32) = v5;
                *(ptr_u *)((void *)v2 + ((uint64_t)(v6 == v2) << 3) + 48) = v5;
                *(ptr_u *)((void *)v2 + v10 + 48) = v11;
                v12 = *(v256_u *)v5;
                *(v256_u *)local_48 = v12;
                *(v256_u *)v5 = *(v256_u *)v2;
                *(v256_u *)v2 = v12;
                v13 = v5->f0x28_8;
                v5->f0x28_8 = v2->f0x28_8;
                v2->f0x28_8 = v13;
                v14 = v5->f0x29_8;
                v5->f0x29_8 = v2->f0x29_8;
                v2->f0x29_8 = v14;
                v2 = v5;
            }
            v2 = *(ptr_u *)((void *)v2 + ((uint64_t)((a1->f0x14_32 >> ((uint8_t)v4 & 0x1f)) & 1) << 3) + 48);
            v3 = (void *)v2 + 56;
            v4 = (v4 + 1) & 0x1f;
        } while (v2->f0x38_64 != 0);
    continue_b12:
        sub_145046270(a1, v2);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_145046270(struct s_145046270_0 *a1, struct s_1450462a0_1 *a2)
{
    struct s_145046490_1 *v1;

    v1 = (struct s_145046490_1 *)sub_1450462a0(a1, a2);
    if (v1 != NULL) {
        v1 = (struct s_145046490_1 *)a1->f0x0_64;
    }
    sub_145046490(a1, v1, a2); return;
}
