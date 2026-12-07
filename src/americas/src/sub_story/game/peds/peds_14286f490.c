#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14286f490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_142d5aa90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_14286f490(struct s_14286f490_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_14286f490_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;
    struct s_14286f490_33 *v7;
    struct s_14286f490_34 *v8;
    uint32_t local_14;

    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148efe8e8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 464;
        if (*(uint32_u *)((void *)v4 + v6) < a2) {
            v4 = (void *)v4 + 464 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 464 || v4->f0x0_32 != a2) {
        return;
    }
    if (__builtin_expect(!!(v4->f0x130_32 != 0 || v4->f0x144_8 != 0), 0)) {
        return;
    }
    v7 = (struct s_14286f490_33 *)sub_144da6540(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14286f490_34 *)v7->f0x1080_64;
    if (v8 != NULL && v8->f0xe0_64 != 0) {
        if (v4->f0x40_32 != 0) {
            sub_142d5aa90((void *)v4 + 64); return;
        }
        local_14 = 0xef239445;
        sub_142d5aa90(&local_14);
    }
    return;
}
