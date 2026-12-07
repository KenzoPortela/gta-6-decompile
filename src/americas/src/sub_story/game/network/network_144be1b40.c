#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144be1b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_141fd8600.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_144be1b40(struct s_144be1b40_0 *a1, uint8_t a2)
{
    struct s_144be1b40_32 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be1b40_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4ac_32;
    if (a2 == 0) {
        if ((int32_t)(v2 << 28) < 536870913) {
            v3 = 0;
        } else {
            sub_142d8ffd0(v1, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
            v3 = 0;
        }
    } else {
        if (((uint8_t)v2 & 0xf) != 0) {
            return;
        }
        v3 = 2;
    }
    sub_141fd8600(v1, v3); return;
}
