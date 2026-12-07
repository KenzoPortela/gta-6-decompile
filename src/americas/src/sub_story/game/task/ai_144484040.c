#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144484040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/stats/stats_1429e1110.h"
#include "americas/src/sub_story/game/peds/peds_142d9cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f0c30.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

void sub_144484040(struct s_1402a6520_1 *a1, struct s_144484040_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_144484040_32 *v1;
    struct s_144484040_33 *v2;
    uint32_t v3, v5, v6;
    struct s_144484040_34 *v4;
    void *v7;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144484040_32 *)sub_144fbf8e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144484040_33 *)sub_142d9cba0(v1->f0x1c_32, v1->f0x20_64, a3);
    if (a4 == 0) {
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0xc0_32;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_1402a6520(v7 + v5 * v4->f0x8_32, a1, 2); return;
            }
        }
    } else if (v2 != NULL) {
        sub_1429e1110();
        sub_1433f0c30(v2, a2, a1); return;
    }
    return;
}
