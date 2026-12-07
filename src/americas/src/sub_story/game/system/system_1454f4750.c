#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f4750.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/scene/scene_145046490.h"

struct s_1454f4750_16 *sub_1454f4750(struct s_1454f4750_0 *a1, void *a2, void *a3)
{
    struct s_1454f4750_16 *v1;
    struct s_1454f4750_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;

    v1 = (struct s_1454f4750_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        a1->f0x8_64 = 0;
    } else {
        v2 = (struct s_1454f4750_32 *)a1->f0x20_64;
        v3 = v2->f0x10_64;
        for (;;) {
            v1 = (struct s_1454f4750_16 *)(v2->f0x8_64 + ((uint32_t)v3 & 0x1ffff) * v2->f0x18_32);
            v4 = (*(uint32_u *)v1 & 0x1ffff) | (((v3 + 0x20000) & 0x3fffe0000) | (v3 & 0xfffffffc00000000));
            v5 = atomic_cas64((uint64_t)&v2->f0x10_64, v3, v4);
            v6 = v3 == v5;
            if (v3 != v5) {
                v3 = v6 ? v3 : v5;
            } else {
                break;
            }
        }
        v7 = v2->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v1 - v2->f0x8_64) / v2->f0x18_32);
        *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
        *(v256_u *)&v1->f0x20_64 = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v1->f0x20_64 = 0;
    v1->f0x30_64 = (uint64_t)a3;
    v1->f0x38_64 = 0;
    v1->f0x28_16 = 1;
    *(v256_u *)v1 = *(v256_u *)a2;
    sub_145046490(a1, a1->f0x0_64, v1);
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return v1;
}
