#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142779250.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_141daba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142779250(struct s_142779250_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v10, *v12, *v14, *v16, *v17, *v19;
    uint64_t v4, v6, v11, v13, v15, v18;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v1 << 4;
        v5 = (void *)a1 + 24;
        local_60 = (uint64_t)v2;
        v6 = 0;
        v7 = v2;
        do {
            v8 = v5 + v6;
            v9 = v8 - 8;
            *(uint128_u *)v9 = 0;
            v10 = v3 + v6;
            v11 = *(uint64_u *)v10;
            if ((((uint32_t)v11 != 0) | ((uint32_t)(v11 >> 32) == 0)) != 1) {
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v12 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v11 >> 32) << 4);
                *(ptr_u *)v8 = v12;
                if (v12 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v9 = (uint32_t)(v11 >> 32);
                memcpy(v12, *(uint64_u *)(v10 + 8), (uint64_t)*(uint32_u *)(v10 + 4) << 4);
                v13 = *(uint64_u *)v8;
                v8 = v7 + 8;
                *(uint64_u *)v9 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            } else {
                *(uint64_u *)v9 = v11;
                *(uint64_u *)v10 = 0;
            }
            *(uint64_u *)v8 = 0;
            v14 = v10 + 8;
            *(uint64_u *)v8 = *(uint64_u *)v14;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)v10 = 0;
            v6 = v6 + 16;
            v7 = v7 + 16;
        } while (v4 != v6);
        v15 = 0;
        do {
            v16 = v3 + v15;
            *(uint32_u *)(v16 + 4) = 0;
            v17 = v16 + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 16;
        } while (v4 != v15);
    }
    v19 = (void *)a1->f0x8_64;
    if (((v19 == NULL) | (v2 == v19)) == 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = 47;
    return;
}
