#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c97d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1409c97d0(void *a1, int32_t a2)
{
    uint64_t v1, v4;
    struct s_1413b7360_1 *v2;
    int32_t v3;
    struct s_1413b7360_0 *v5;
    uint8_t local_2088[32];
    uint8_t local_2068[32];
    uint8_t local_2048[8200];

    __chkstk();
    *(uint64_u *)local_2068 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2068[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2068[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2068[24] = 0xff7fffffff7fffff;
    if (a2 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2 == NULL) goto continue_b4;
        sub_144f412b0(v2, local_2068);
        v3 = (uint32_t)sub_1409c98b0(*(uint64_u *)&g_14ab72e08, local_2068, local_2048, 1024);
        if (v3 <= 0) goto continue_b4;
        v4 = 0;
        for (;;) {
            v5 = (struct s_1413b7360_0 *)sub_144e63d10(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_2088 + (v4 << 3) + 64) - 32) & 0xfffffffffffffff0) + 156));
            if (v5 != NULL) {
                sub_1413b7360(v5, v2, 2, 0);
            }
            v4 = v4 + 1;
            if ((uint32_t)v3 == v4) break;
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 != (uint32_t)a2);
    return;
}
