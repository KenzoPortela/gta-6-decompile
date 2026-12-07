#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453494b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

void sub_1453494b0(uint32_t a1, void *a2, struct s_1453494b0_2 *a3)
{
    uint64_t v1, v2;
    struct s_1453494b0_32 *v3;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            a3->f0x27_8 = v3->f0x10_8 != 0;
            if ((uint32_t)sub_145349500(a3, v3) == 1) break;
            if (v1 != v2) {
                v2 = v2 + 8;
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t sub_145349500(void *a1, struct s_145349500_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (int64_t)v1 * 24 - 24;
        v3 = v1;
        for (;;) {
            v4 = sub_145349560(*(uint64_u *)(a2->f0x8_64 + v2));
            if (v3 < 2) {
                return v4;
            }
            if ((uint32_t)v4 != 0) {
                return v4;
            }
            v2 = v2 - 24;
            v3 = v3 - 1;
        }
    }
    return 0;
}

uint64_t sub_145349560(void *a1)
{
    return VCALL(a1, 14)(a1);
}
