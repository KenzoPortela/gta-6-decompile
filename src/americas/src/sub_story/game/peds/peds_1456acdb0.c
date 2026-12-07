#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acdb0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/animation/animation_145baea20.h"

uint64_t sub_1456acdb0(struct s_1456acdb0_0 *a1, struct s_1456acdb0_1 *a2)
{
    struct s_1456acdb0_32 *v1, *v2;

    v1 = (struct s_1456acdb0_32 *)VCALL(a2, 1)(a2);
    if ((uint32_t)(uint64_t)v1 == 2) {
        v1 = (struct s_1456acdb0_32 *)a2->f0x8_64;
        if (v1 != NULL && v1->f0x105_8 == 1 && v1->f0x100_32 == 3) {
            v1 = (struct s_1456acdb0_32 *)sub_1440eb630(a1);
        }
    } else {
        if ((uint32_t)(uint64_t)v1 != 14) {
            return (uint64_t)v1;
        }
        v2 = (struct s_1456acdb0_32 *)a2->f0x8_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_1456acdb0_32 *)sub_145baea20((void *)v2 + 256);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        v1 = (struct s_1456acdb0_32 *)sub_1440eb670((void *)v2 + 264, (void *)v2 + 4360);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return sub_1457d1ec0(&g_146dd5b40, 1, 754, 0x70e5b430);
        }
    }
    a1->f0xa0_8 = 1;
    return (uint64_t)v1;
}
