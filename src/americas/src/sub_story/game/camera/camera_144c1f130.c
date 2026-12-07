#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/stats/stats_145897a00.h"

void sub_144c1f130(struct s_1402a6520_1 *a1, void *a2)
{
    struct s_144c1f130_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144c1f130_33 *v3;
    void *v6;
    uint128_t local_18;

    *(uint128_u *)a1 = 0;
    local_18 = *(uint128_u *)a2;
    v1 = (struct s_144c1f130_32 *)sub_145897a00(&local_18);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xe4_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_1402a6520(v6 + v4 * v3->f0x8_32, a1, 2); return;
        }
    }
    return;
}
