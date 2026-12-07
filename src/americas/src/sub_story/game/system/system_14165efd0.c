#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165efd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/stats/stats_1416227a0.h"

void sub_14165efd0(struct s_14165efd0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 16;
    v2 = *(uint32_u *)v1;
    if ((v2 >> (a2 & 0x1f)) & 1) {
        return;
    }
    v3 = a1->f0x10_32;
    *(uint32_u *)v1 = v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    sub_1416228f0(a1, a2, 1);
    sub_141622800(a1, a3, a2, 1);
    sub_1416227a0(a1->f0x8_64, a3, v3, a1->f0x10_32); return;
}
