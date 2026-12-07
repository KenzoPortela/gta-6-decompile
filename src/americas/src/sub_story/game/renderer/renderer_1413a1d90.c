#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1d90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/stats/stats_140f996b0.h"

void sub_1413a1d90(struct s_1413a1de0_1 *a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14a020ec4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1413a1de0(*(uint64_u *)&g_14a020ec8 + v1, a1);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint32_u *)&g_14a020ec4);
    }
    return;
}

void sub_1413a1de0(struct s_1413a1de0_0 *a1, struct s_1413a1de0_1 *a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3;
    struct s_1413a1de0_32 *v4;
    uint32_t v5, v6;
    void *v7;

    if (a1->f0x28_32 == 2) {
        return;
    }
    v1 = a1->f0x1c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x20_64 + v3 - 8);
        if (v4->f0x20_32 != a2->f0x14_32) goto continue_b5;
        sub_14040d2c0(v4);
        VCALL(v4, 0)(v4, 1);
        v5 = a1->f0x1c_32;
        if ((uint32_t)v2 == v5) {
            v6 = v2;
        } else {
            v7 = (void *)a1->f0x20_64;
            *(uint64_u *)(v7 + v3 - 8) = *(uint64_u *)(v7 + ((uint64_t)(v5 - 1) << 3));
            v6 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v6 - 1;
    continue_b5:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}
