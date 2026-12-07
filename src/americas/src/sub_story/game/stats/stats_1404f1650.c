#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f1650.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/stats/stats_1404f16b0.h"

void sub_1404f1650(struct class_146636ac0 *a1, uint32_t a2)
{
    if (a1->f0x24c_32 <= a2) {
        sub_1404f16b0(a1);
    } else {
        if (*(uint8_t *)(a1->f0x250_64 + ((uint64_t)a2 << 5) + 25) != 0) {
            return;
        }
        sub_1404f16b0(a1);
    }
    return;
}
