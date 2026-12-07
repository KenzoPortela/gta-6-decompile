#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faaf70.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140c3dbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141faaf70(struct s_141faaf70_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v14, *v16, *v17;
    uint64_t v2, v3, v4, v5, v6, v10, v11, v12, v15, v18;
    uint16_t v13;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 * 168;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 168;
        local_48 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                v9 = v7 + 8;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(ptr_u *)(v7 + 16) = v7 + 24;
                *(uint64_u *)v9 = 4;
                sub_140c3dbf0(v9, v8 + 8);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 * 168;
        v11 = v10 + v3 + 24;
        v12 = v2 - v10;
        do {
            if (v11 != 24) {
                *(uint64_u *)(v11 - 8) = v11;
                *(uint64_u *)(v11 - 16) = 4;
            }
            v11 = v11 + 168;
            v12 = v12 - 168;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v1 + 24;
        v15 = (uint64_t)v13 * 168;
        for (;;) {
            *(uint32_u *)(v14 - 12) = 0;
            v16 = v14 - 8;
            v17 = *(ptr_u *)v16;
            if (v14 != v17 && v17 != NULL) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v14 - 16) = 4;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 168;
            v18 = v15 - 168;
            if (v15 == 168) break;
            v15 = v18;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
