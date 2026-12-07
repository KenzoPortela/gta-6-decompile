#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"

void sub_1417c4350(struct s_1417c4350_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_1417c4390(*(uint64_u *)(a1->f0x0_64 + (v2 << 3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_1417c4390(struct s_141b56690_0 *a1)
{
    sub_141b56690(a1); return;
}
