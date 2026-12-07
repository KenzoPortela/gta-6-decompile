#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069c7e0.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14069c7e0(struct s_14069c7e0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v6, v9, v13, v14, v16, v19, v23;
    uint32_t v3, v11, v17, v18, v21, v22;
    void *v4, *v7, *v8, *v10, *v12, *v15, *v20;

    v1 = a3;
    v2 = v1 << 3;
    if (a1->f0xa0_32 >= a3) {
        v3 = a1->f0xa4_32;
        v4 = (void *)a1->f0xa8_64;
        if (v3 < a3) {
            memcpy(v4, a2, (uint64_t)v3 << 3);
            v5 = a1->f0xa4_32;
            v6 = v5 << 3;
            v7 = (void *)(v6 + a1->f0xa8_64);
            v8 = a2 + v6;
            v9 = (v1 - v5) << 3;
            memcpy(v7, v8, v9);
            a1->f0xa4_32 = a3;
        } else {
            memcpy(v4, a2, v2);
            a1->f0xa4_32 = a3;
            if (a3 == 0) {
                return;
            }
        }
    } else {
        a1->f0xa4_32 = 0;
        v10 = (void *)sub_144d9c140(8, v2);
        v11 = a1->f0xa4_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0xa8_64;
            if (v11 != 1) {
                memcpy(v10, v12, (uint64_t)v11 << 3);
            } else {
                *(uint64_u *)v10 = *(uint64_u *)v12;
            }
        }
        v13 = a1->f0xa8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0xa8_64 = (uint64_t)v10;
        a1->f0xa0_32 = a3;
        if (a3 != 1) {
            v14 = v2;
            memcpy(v10, a2, v14);
            a1->f0xa4_32 = a3;
        } else {
            *(uint64_u *)v10 = *(uint64_u *)a2;
            a1->f0xa4_32 = a3;
        }
    }
    v15 = (void *)a1->f0xa8_64;
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)(*(uint64_u *)(v15 + v16) + 12);
        v18 = a1->f0xb4_32;
        if (v18 != a1->f0xb0_32) {
            v19 = v18;
            v20 = (void *)a1->f0xb8_64;
        } else {
            v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
            v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
            v22 = a1->f0xb4_32;
            if (v22 != 0) {
                memcpy(v20, a1->f0xb8_64, (uint64_t)v22 << 2);
            }
            v23 = a1->f0xb8_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0xb8_64 = (uint64_t)v20;
            a1->f0xb0_32 = v21;
            v19 = a1->f0xb4_32;
        }
        v16 = v16 + 8;
        a1->f0xb4_32 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v19 << 2)) = v17;
        if (v2 == v16) {
            return;
        }
    }
}
