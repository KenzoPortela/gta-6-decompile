#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fb7de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/scene/scene_141fb7d10.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_141fb7de0(struct s_141fb7de0_0 *a1, uint32_t a2)
{
    int32_t v1, v3;
    int64_t v2, v5;
    void *v4;
    struct s_141fb7de0_32 *v6;
    uint32_t v7;

    v1 = a1->f0x18_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)((void *)a1 + v2 + 20) == a2) break;
        v2 = v2 + 1;
        if ((uint32_t)v1 == (uint64_t)v2) {
            return;
        }
    }
    v3 = v1 - 1;
    if (v3 > (int32_t)v2) {
        for (;;) {
            v4 = (void *)a1 + v2;
            v2 = v2 + 1;
            *(uint8_t *)(v4 + 20) = *(uint8_t *)(v4 + 21);
            v5 = (int64_t)(int32_t)a1->f0x18_32 - 1;
            if (v2 >= v5) break;
        }
    } else {
        v5 = (uint32_t)v3;
    }
    a1->f0x18_32 = v5;
    if ((uint32_t)v5 == 0) {
        v6 = (struct s_141fb7de0_32 *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v6 != NULL) {
            v7 = v6->f0x6118_32 & 0xffffff7f;
            v6->f0x6118_32 = v7;
            v6->f0x611d_8 = (v6->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v7) != 0);
        }
    }
    return;
}
