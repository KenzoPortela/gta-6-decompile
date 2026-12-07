#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143996700.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143996700(struct s_143996700_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v12, v13, v14, v15;
    uint32_t v2;
    void *v3, *v5, *v7, *v8, *v10, *v11;
    v256_t v9;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 352);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 352;
        v5 = v3 + 96;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b8;
            v8 = v5 + v6;
            *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 - 80);
            *(uint128_t *)v7 = *(uint128_t *)(v8 - 96);
            *(uint32_u *)(v7 + 24) = *(uint32_u *)(v8 - 72);
            v9 = *(v256_u *)(v8 - 64);
            *(v256_u *)(v7 + 56) = *(v256_u *)(v8 - 40);
            *(v256_u *)(v7 + 32) = v9;
            v10 = v7 + 88;
            *(uint64_u *)v10 = 64;
            v11 = v8 - 8;
            v12 = *(uint64_u *)v11;
            if ((((uint32_t)v12 > 64) | ((uint32_t)(v12 >> 32) == 0)) != 0) {
                v13 = v12;
            } else {
                if ((uint32_t)(v12 >> 32) >= 65) {
                    *(uint32_u *)v10 = (uint32_t)(v12 >> 32);
                }
                memcpy(v7 + 96, v8, (uint64_t)(uint32_t)(v12 >> 32) << 2);
                v13 = *(uint64_u *)v11;
            }
            *(uint64_u *)v10 = v13;
            *(uint64_u *)v11 = 64;
        continue_b8:
            v6 = v6 + 352;
        } while (v4 != v6);
        v14 = 0;
        do {
            *(uint64_u *)(v3 + v14 + 88) = 64;
            v14 = v14 + 352;
        } while (v4 != v14);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
