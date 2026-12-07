#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1424d3200.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/network/network_141633d10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ed10.h"

void sub_1424d3200(struct s_1424d3200_0 *a1)
{
    int32_t v1, v6, v7;
    void *v2, *v5, *v8;
    uint64_t v3;
    struct s_1424d3200_32 *v4;
    int64_t v9;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = (void *)v4 + 16;
        if ((v4->f0x199c8_8 & 1) != 0) {
            sub_141633d10(v5, 0);
        }
        sub_141f7ed10(v5);
        v4 = (struct s_1424d3200_32 *)v4->f0x199e0_64;
        if (v4 != NULL) continue;
        v6 = a1->f0x80_32;
        v7 = v3 + 1;
        if (v7 >= v6) continue;
        v8 = (void *)a1->f0x78_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (v4 != NULL) break;
            if (v9 < v6) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return;
}
