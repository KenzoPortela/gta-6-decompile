#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddbb80.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/network/network_1456f5860.h"

uint64_t sub_143ddbb80(struct class_14654cdc0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    if ((uint8_t)sub_1432bc450(a1->f0x348_32) != 0) {
        if (a1->f0x330_32 != 1) {
            v1 = (void *)a1 + 800;
            a1->f0x328_16 = 0;
            v2 = (void *)sub_1456f5a10();
            v3 = VCALL(v2, 5)(v2, a1->f0x8_32, v1, 16, (void *)a1 + 816);
            return v3;
        }
    }
    return 0;
}
