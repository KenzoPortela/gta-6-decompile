#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1456ad650(struct s_1456ad650_0 *a1, struct class_1465f6d88 *a2, struct s_1456ad650_2 *a3)
{
    struct s_1400fa100_0 *r14;
    struct class_1465f6d88 *v1, *v4;
    uint32_t v2;
    struct s_1400fa100_0 *v3;
    uint8_t v5;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a3->f0x28_32 == 0) {
        v1 = NULL;
    } else {
        v2 = a3->f0x128_32;
        v3 = ((struct s_1400fa100_0 *)(*(ptr_u *)&g_1487703a0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r14 = v3;
        }
        local_24 = v2;
        v4 = (struct class_1465f6d88 *)sub_1400fa100(v3, ((uint64_t)(&local_24)), a2);
        v1 = v4 != a2 ? v4 : NULL;
        a2 = v4 == NULL ? a2 : v4;
    }
    if (a2 == NULL) {
        v1 = NULL;
        v5 = 0;
    } else if ((uint8_t)sub_1401d7580(((void *)(a2->f0x10_64)), a2->f0x18_16, 0x99177ad3) == 0) {
        v1 = (struct class_1465f6d88 *)sub_144f97130(56);
        v5 = 1;
        if (v1 != NULL) {
            ((struct class_1465f6d88 *)(v1))->ctor(a2);
        }
    } else {
        v5 = 0;
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = v5;
    return;
}
