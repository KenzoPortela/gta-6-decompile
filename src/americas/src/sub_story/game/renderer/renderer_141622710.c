#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141622710.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/stats/stats_1416227a0.h"

void sub_141622710(struct s_141622710_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x10_32;
    if ((uint8_t)((v1 >> (a2 & 0x1f)) & 1) == a3) {
        return;
    }
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v3 = (-(uint32_t)a3 & v2) | (~v2 & v1);
    a1->f0x10_32 = v3;
    ((void (*)(FD_ANYARGS))sub_1416228f0)(a1, a2, a3, (uint8_t)v3);
    sub_141622800(a1, a4, a2, a3);
    sub_1416227a0(a1->f0x8_64, a4, v1, a1->f0x10_32); return;
}
