#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70040.h"
#include "americas/src/sub_story/game/stats/stats_1412327f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"

void sub_141f70040(struct s_141f70040_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;
    uint32_t local_34;

    if (a1->f0xb4_32 != 0) {
        v1 = (void *)a1->f0xa8_64;
        v2 = (void *)a1->f0xb8_64;
        v3 = (void *)a1->f0xc8_64;
        v4 = 0;
        do {
            v5 = v4 << 2;
            sub_144d9d8d0(*(uint16_u *)(v2 + v5 + 2), &local_34);
            *(uint32_u *)(v1 + v5) = (uint32_t)sub_141232930(a1, *(uint64_u *)(v3 + ((uint64_t)local_34 << 3)));
            v4 = v4 + 1;
        } while (v4 < a1->f0xb4_32);
    }
    return;
}
