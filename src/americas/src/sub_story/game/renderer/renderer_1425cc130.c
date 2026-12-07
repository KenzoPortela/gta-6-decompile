#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc130.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"

void sub_1425cc130(struct s_140136670_1 *a1, void *a2)
{
    void *v1, *v10;
    uint64_t v2, v7, v8;
    int64_t v3, v4, v5, v6, v9;
    uint8_t local_108[8];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 225) {
        return;
    }
    v1 = a2 - 224;
    sub_140137030(local_108, v1);
    sub_140136670(v1, a1);
    v2 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 5) * 7905747460161236407;
    v3 = v2 - 1;
    v4 = v3 >> 1;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 1;
            v5 = v7 + 1;
            if (*(uint32_u *)((void *)a1 + v6 * 448 + 452) >= *(uint32_u *)((void *)a1 + v5 * 224 + 4)) {
                v5 = v7 + 2;
            }
            sub_140136670((void *)a1 + v6 * 224, (void *)a1 + v5 * 224);
            v6 = v5;
        } while (v6 < v4);
    }
    if (((uint8_t)v2 & 1) == 0 && v5 == v4) {
        sub_140136670((void *)a1 + v4 * 224, (void *)a1 + v3 * 224);
        v5 = v3;
    }
    if (v5 >= 1) {
        for (;;) {
            v8 = v5 - 1;
            v9 = v8 >> 1;
            v10 = (void *)a1 + v9 * 224;
            if (*(uint32_u *)(v10 + 4) >= *(uint32_u *)&local_108[4]) break;
            sub_140136670((void *)a1 + v5 * 224, v10);
            if (v8 <= 1) {
                v5 = 0;
                break;
            }
            v5 = v9;
        }
    }
    sub_140136670((void *)a1 + v5 * 224, local_108);
    sub_140136e90(local_108);
    return;
}
