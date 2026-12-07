#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

uint64_t sub_1400aea10(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_1400aea10_32 *v2;
    uint64_t v5;

    if (a1 <= a3) {
        return 0;
    }
    v1 = *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = v2->f0x0_64;
        if (v5 != 0) {
            return v5 + v3 * v2->f0x8_32;
        }
    }
    return 0;
}
