#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eced60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe5960.h"

void sub_145eced60(struct s_145eced60_0 *a1, struct s_145eced60_1 *a2)
{
    uint32_t v1, v3, v7;
    void *v2, *v6, *v9, *v10;
    uint64_t v4, v5, v8;

    a1->f0x59_8 = 1;
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = a2->f0x0_32;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (*(uint32_u *)v6 == v3 && *(uint32_u *)(v6 + 4) == a2->f0x4_32 && *(uint32_u *)(v6 + 8) == a2->f0x8_32) {
                return;
            }
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    if (v1 == a1->f0x28_32) {
        v7 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_141fe5960((void *)a1 + 40, v7);
        v8 = a1->f0x2c_32;
    } else {
        v8 = v1;
    }
    v9 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v8 + 1;
    v10 = v9 + (uint64_t)(uint32_t)v8 * 12;
    *(uint32_u *)(v10 + 8) = a2->f0x8_32;
    *(uint64_u *)v10 = a2->f0x0_64;
    return;
}
