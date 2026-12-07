#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"

void sub_144516560(struct s_1402a6520_1 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144516560_33 *v2;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e18 + 7108);
    if (v1 == 0x1ffff) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v3 * v2->f0x8_32;
                *(uint128_u *)a1 = 0;
                sub_1402a6520(v5 + v6, a1, 2); return;
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}
