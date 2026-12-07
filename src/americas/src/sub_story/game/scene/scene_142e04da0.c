#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e04da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"

uint64_t sub_142e04da0(struct s_142e04da0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v9;
    void *v3;
    struct s_142e04da0_32 *v4;
    int64_t v5;
    uint32_t v6, v7, v8;

    v1 = a1->f0x10c_32 - 1;
    if (__builtin_expect(!!(v1 < 0), 1)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x110_64;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = (uint32_t)v1;
        for (;;) {
            v6 = *(uint32_u *)(v3 + (v5 << 2));
            if (v6 == 0x1ffff) goto continue_142e04e14;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v4->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_142e04e14;
            v9 = v4->f0x0_64;
            if (v9 != 0 && !((*(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 280) >> ((uint64_t)v5 & 0x3f)) & 1)) {
                return v9 + v7 * v4->f0x8_32;
            }
        continue_142e04e14:
            if (v5 > 0) {
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        v2 = 0;
    }
    return v2;
}
