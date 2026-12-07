#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433c6a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1433c6940.h"

uint64_t sub_1433c6a50(struct s_1433c6a50_0 *a1)
{
    int32_t v1, v3, v4, v5, v7;
    struct s_1433c6a50_32 *v2;
    uint64_t v6;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab56668;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = v1 ^ v4;
    if (v5 > 0x1ffff) {
        v6 = v5;
    } else {
        v7 = v2->f0x30_32;
        if ((v4 & v7) != v7) {
            v6 = v7;
        } else {
            v6 = v2->f0x0_64;
            if (v6 != 0) {
                return sub_1433c6940(v6 + v3 * v2->f0x8_32, a1->f0x8_64);
            }
        }
    }
    return v6;
}
