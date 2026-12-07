#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14087cf90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

void sub_14087cf90(struct s_14087cf90_0 *a1, struct s_14087cf90_1 *a2)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2);
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_1499356e4;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1499356e8;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(v5 + 8))(*(uint64_u *)v5);
            v5 = v5 + 16;
        } while ((uint64_t)v5 != v6);
    }
    v7 = *(uint32_u *)&g_149933fec;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_149933ff0;
        v9 = ((uint64_t)v7 << 4) + (uint64_t)v8;
        do {
            ((fn_t)*(uint64_u *)(v8 + 8))(*(uint64_u *)v8);
            v8 = v8 + 16;
        } while ((uint64_t)v8 != v9);
    }
    sub_140cb6a70(a2);
    a2->f0x8_64 = 0;
    return;
}
