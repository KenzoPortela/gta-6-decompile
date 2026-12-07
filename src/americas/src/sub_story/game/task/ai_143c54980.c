#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c54980.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_143c54980(struct s_143c54990_0 *a1, void *a2)
{
    sub_143c54990(a1, a2, a2 + 192); return;
}

void sub_143c54990(struct s_143c54990_0 *a1, void *a2, struct s_143c54990_2 *a3)
{
    uint64_t v1, v2;
    struct s_143c54990_2 *v3, *v6;
    void *v4;
    v256_t v5;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x300_32;
    v2 = v1 * 192 + (uint64_t)a1;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2 + 176;
        do {
            *(v256_u *)(v4 - 160) = *(v256_u *)((void *)v3 + 16);
            *(uint128_t *)(v4 - 128) = *(uint128_t *)((void *)v3 + 48);
            *(uint64_u *)(v4 - 115) = v3->f0x3d_64;
            sub_1453c60b0(v4 - 104, (void *)v3 + 72);
            *(uint64_u *)(v4 - 80) = v3->f0x60_64;
            *(uint64_u *)(v4 - 64) = v3->f0x70_64;
            v5 = *(v256_u *)((void *)v3 + 128);
            *(v256_u *)(v4 - 35) = *(v256_u *)((void *)v3 + 141);
            *(v256_u *)(v4 - 48) = v5;
            v6 = (void *)v3 + 192;
            *(uint128_t *)v4 = *(uint128_t *)((void *)v3 + 176);
            v3 = v6;
            v4 = v4 + 192;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x300_32;
    }
    a1->f0x300_32 = (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 6) * 0x55555555 + (uint32_t)v1;
    return;
}
