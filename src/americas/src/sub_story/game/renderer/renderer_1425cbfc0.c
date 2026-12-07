#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cbfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"

void sub_1425cbfc0(void *a1, void *a2)
{
    int64_t v1, v2, v4, v5, v6, v7, v9;
    uint64_t v3, v8;
    void *v10;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5) * 7905747460161236407;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    local_130 = v3;
    v4 = v3 >> 1;
    local_138 = v3 * 224 + (uint64_t)a1;
    local_140 = v4 * 224 + (uint64_t)a1;
    for (;;) {
        v5 = v2 - 1;
        sub_140137030(local_128, a1 + v5 * 224);
        if (v2 > v4) {
            v6 = v5;
        } else {
            v7 = v5;
            do {
                v8 = v7 << 1;
                v6 = v8 + 1;
                if (*(uint32_u *)(a1 + v7 * 448 + 452) >= *(uint32_u *)(a1 + v6 * 224 + 4)) {
                    v6 = v8 + 2;
                }
                sub_140136670(a1 + v7 * 224, a1 + v6 * 224);
                v7 = v6;
            } while (v7 < v4);
        }
        if (((uint8_t)v1 & 1) == 0 && v6 == v4) {
            sub_140136670(local_140, local_138);
            v6 = local_130;
        }
        if (v6 >= v2) {
            for (;;) {
                v9 = (v6 - 1) >> 1;
                v10 = a1 + v9 * 224;
                if (*(uint32_u *)(v10 + 4) >= *(uint32_u *)&local_128[4]) break;
                sub_140136670(a1 + v6 * 224, v10);
                if (v9 < v2) {
                    v6 = v9;
                    break;
                }
                v6 = v9;
            }
        }
        sub_140136670(a1 + v6 * 224, local_128);
        sub_140136e90(local_128);
        if (v2 > 1) {
            v2 = v5;
        } else {
            break;
        }
    }
    return;
}
