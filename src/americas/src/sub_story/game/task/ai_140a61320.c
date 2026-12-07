#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"

int32_t sub_140a61320(struct s_140a61320_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v3, v5;
    uint64_t v2, v6;
    struct s_140a61320_32 *v4;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = a2;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 24);
        v5 = v4->f0x6c_16;
        v6 = (uint32_t)(v3 - v5);
        if (v3 < v5) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0;
        }
        v3 = v6;
        a2 = v6;
    }
    return sub_1405f0b70(v4, a2, a3);
}
