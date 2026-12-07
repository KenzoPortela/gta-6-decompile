#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425236f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4780.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_1425236f0(struct s_141cc4780_0 *a1, struct s_1425236f0_1 *a2, struct s_141cc4780_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_141cc4780(a1, a2, a3) == 0) {
        return 0;
    }
    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 153) & 8) != 0 || (*(uint8_t *)(v1 + 293) & 8) != 0) {
            return 0;
        }
    }
    return 1;
}
