#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"

int32_t sub_1452da2d0(struct s_1452da2d0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_1452da330(a1, a2);
    if ((a1->f0x11cb_8 & 2) == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x330_16;
        v4 = v3 <= a2 ? a1->f0x338_32 : a2;
        v2 = *(uint32_u *)((v4 < v3 ? (uint64_t)v4 * 20 + a1->f0x328_64 : 0) + 12);
    }
    return v2 + (uint32_t)v1;
}
