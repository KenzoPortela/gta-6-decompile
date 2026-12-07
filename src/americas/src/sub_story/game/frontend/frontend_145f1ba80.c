#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1ba80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"

uint64_t sub_145f1ba80(struct s_145f1ba80_0 *a1, struct s_140d418d0_1 *a2)
{
    uint64_t v1, v2, v6, v7;
    void *v3, *v5;
    struct s_145f1ba80_32 *v4;
    struct s_140d418d0_0 *v8;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = sub_140cf9d40(a2);
    v2 = v1 & a1->f0x8_64;
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2 || *(uint64_u *)(v3 + 24) != v2) {
        return 0xffffffffffffffff;
    }
    v5 = (void *)a1 + 16;
    v6 = v2;
    v7 = v2;
    for (;;) {
        if (v6 == v2) {
            v8 = (struct s_140d418d0_0 *)v4->f0x10_64;
            if ((void *)v8 == a2) {
                return v7;
            }
            if ((uint8_t)sub_140d418d0(v8, a2) != 0) {
                return v7;
            }
        }
        v7 = v4->f0x0_64;
        if (v7 == -1) break;
        v4 = v5 + v7 * 24;
        v6 = *(uint64_u *)((void *)v4 + 8);
    }
    return 0xffffffffffffffff;
}
