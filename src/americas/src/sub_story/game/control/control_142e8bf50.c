#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8bf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/scene/scene_1412ebb90.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_142e8bf50(struct s_142e8bf50_0 *a1, uint32_t a2, struct s_142e8bf50_2 *a3, struct s_142e8bf50_3 *a4)
{
    struct s_140e61b80_0 *v1;
    struct s_142e8bf50_32 *v2;
    struct s_142e8bf50_33 *v3;
    uint32_t v4;
    struct s_142e8bf50_34 *v5;
    int32_t v6;

    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) == 0) {
        if (a4 == NULL) {
            return;
        }
        if ((uint8_t)sub_144da28f0(a4->f0x9c_32) == 0) {
            return;
        }
    }
    v1 = (struct s_140e61b80_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_142e8bf50_32 *)sub_140e61b80(v1, a2);
        if (v2 != NULL) {
            sub_143c8b810(v2->f0x4_32, 0);
        }
    }
    v3 = (struct s_142e8bf50_33 *)a1->f0x8_64;
    if (v3 == NULL || v3->f0x18_16 == 0) {
        return;
    }
    v4 = 0;
    v5 = (void *)v3 + 8;
    for (;;) {
        sub_143c8b810(*(uint32_u *)(v5->f0x8_64 + (uint64_t)v4 * 240 + 20), 0);
        v6 = v4 + 1;
        if (v6 < v5->f0x10_16) {
            v4 = v6;
        } else {
            v4 = 0;
            v5 = NULL;
        }
        if (v4 == 0 && v5 == NULL) {
            return;
        }
    }
}
