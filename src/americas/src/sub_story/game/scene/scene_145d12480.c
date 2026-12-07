#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d12480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141740440.h"
#include "americas/src/sub_story/game/frontend/frontend_142e52a90.h"

struct s_145d12480_1 *sub_145d12480(struct s_145d12480_0 *a1, struct s_145d12480_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v11;
    uint64_t v2, v7, v8, v13, v14;
    uint32_t v5, v12;
    v256_t v9, v10;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x4_32 - 1;
    v3 = (void *)a1 + v2 * 368;
    v4 = v3 + 16;
    if (v4 != a2) {
        memcpy(a2, v4, 152);
        v5 = a2->f0x9c_32;
        v6 = v3 + 168;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                sub_141740440(*(uint32_u *)((void *)a2 + v8 + 160));
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        a2->f0x98_64 = 7;
        sub_142e52a90((void *)a2 + 152, v6);
        a2->f0xe0_32 = *(uint32_u *)(v3 + 240);
        a2->f0xd8_64 = *(uint64_u *)(v3 + 232);
        v9 = *(v256_u *)(v3 + 256);
        v10 = *(v256_u *)(v3 + 312);
        *(v256_u *)((void *)a2 + 272) = *(v256_u *)(v3 + 288);
        *(v256_u *)((void *)a2 + 240) = v9;
        *(v256_u *)((void *)a2 + 296) = v10;
        a2->f0x148_32 = *(uint32_u *)(v3 + 344);
        a2->f0x16c_32 = *(uint32_u *)(v3 + 380);
        *(v256_u *)((void *)a2 + 332) = *(v256_u *)(v3 + 348);
        v2 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v2;
    v11 = v1 + v2 * 368;
    v12 = *(uint32_u *)(v11 + 156);
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            sub_141740440(*(uint32_u *)(v11 + v14 + 160));
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    *(uint64_u *)(v11 + 152) = 7;
    return a2;
}
