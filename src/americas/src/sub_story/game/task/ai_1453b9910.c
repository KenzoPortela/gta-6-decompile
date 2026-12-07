#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b9910.h"
#include "americas/src/sub_story/game/scene/scene_1407627f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1453b9910(struct s_1453b9910_0 *a1, int32_t a2)
{
    void *v1, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint16_t v2;
    uint64_t v3, v4, v6, v13;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    v3 = (int64_t)a2 << 3;
    if (v2 >= a1->f0xa_16) {
        v4 = (uint64_t)v2 + 1;
        v5 = v1 + v3;
        v6 = v4 & 0xffff;
        if (v6 == 0) {
            v7 = NULL;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint32_t)v6 << 3);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != v5) {
            v8 = v7;
            do {
                v9 = v1 + 8;
                *(uint64_u *)v8 = *(uint64_u *)v1;
                v1 = v9;
                v8 = v8 + 8;
            } while (v1 != v5);
            v1 = (void *)a1->f0x0_64;
        }
        v10 = v1 + ((uint64_t)a1->f0x8_16 << 3);
        if (v5 != v10) {
            v11 = v7 + v3 + 8;
            do {
                v12 = v5 + 8;
                *(uint64_u *)v11 = *(uint64_u *)v5;
                v5 = v12;
                v11 = v11 + 8;
            } while (v5 != v10);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0x0_64 = (uint64_t)v7;
        a1->f0xa_16 = v4;
    } else {
        v13 = (uint32_t)v2 << 3;
        if (v13 == v3) {
            v7 = v1;
        } else {
            do {
                v14 = v1 + v13;
                *(uint64_u *)v14 = *(uint64_u *)(v14 - 8);
                v13 = v13 - 8;
            } while (v3 != v13);
            v7 = (void *)a1->f0x0_64;
        }
    }
    a1->f0x8_16 = a1->f0x8_16 + 1;
    return v7 + v3;
}
