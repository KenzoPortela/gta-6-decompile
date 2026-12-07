#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

void sub_145177280(void *a1, struct s_145177280_1 *a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint16_t v3;

    v1 = a2->f0x20_32;
    v2 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    if (v2 + *(uint64_u *)(v1 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0) != (uint64_t)a1) {
        return;
    }
    a2->f0xa_16 = a2->f0xa_16 + 1;
    sub_144ff2a50(a2);
    if (a3 != 0) {
        VCALL(a2, 1)(a2);
    }
    v3 = a2->f0xa_16;
    a2->f0xa_16 = v3 - 1;
    if (v3 == 1) {
        VCALL(a2, 0)(a2, 1); return;
    }
    return;
}
