#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141029ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"

void sub_141029ce0(uint32_t a1, uint8_t a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;
    uint32_t local_14;

    if (a1 == 0 || (a2 & 1) != 0) {
        *(uint32_u *)a3 = 0x3fffff;
    } else {
        sub_141029d80(a1, a2, &local_14);
        v1 = local_14;
        v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
        if (v2 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a3 = v3;
            return;
        }
        v4 = *(ptr_u *)&g_14abcc538;
        v5 = v2;
        for (;;) {
            v6 = v4 + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == v1) break;
            v7 = *(uint32_u *)(v6 + 8);
            if (v7 == -1) {
                v3 = 0x3fffff;
                *(uint32_u *)a3 = v3;
                return;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 4);
        if (v8 == -1) {
            v3 = 0x3fffff;
        } else {
            v3 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v8 & 0x3fffff);
        }
        *(uint32_u *)a3 = v3;
    }
    return;
}

void sub_141029d80(uint32_t a1, uint8_t a2, void *a3)
{
    uint32_t v1;
    struct s_141029d80_32 *v2;
    uint64_t local_20;

    if (a1 == 0 || (a2 & 1) != 0) {
        v1 = 0;
    } else {
        sub_14012f050(&local_20, a1);
        v2 = (struct s_141029d80_32 *)sub_1424d5140(local_20);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x4_32;
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}
