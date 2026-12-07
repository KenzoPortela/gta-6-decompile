#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1400faaa0_1 *class_14646eb40__vf50(uint64_t a1, struct s_1400faaa0_1 *a2, struct s_1400faaa0_2 *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    struct class_1465f6d88 *v2, *v4, *v7;
    void *v3;
    uint32_t v5;
    struct s_1400fa100_0 *v6;
    uint8_t v8;
    uint32_t local_2c;

    v1 = a5;
    v2 = (struct class_1465f6d88 *)a3->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((char *)(a4)) + ((int64_t)v1 << 2);
    if (*(uint32_u *)(((char *)(v3)) + 40) == 0) {
        v4 = NULL;
    } else {
        v5 = *(uint32_u *)(((char *)(v3)) + 296);
        v6 = ((struct s_1400fa100_0 *)(*(ptr_u *)&g_1487703a0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_2c = v5;
        v7 = (struct class_1465f6d88 *)sub_1400fa100(v6, ((uint64_t)(&local_2c)), v2);
        v4 = v7 != v2 ? v7 : NULL;
        v2 = v7 == NULL ? v2 : v7;
    }
    if ((uint8_t)sub_1401d7580(((void *)(v2->f0x10_64)), v2->f0x18_16, 0x99177ad3) == 0) {
        v4 = (struct class_1465f6d88 *)sub_144f97130(56);
        v8 = 1;
        if (v4 != NULL) {
            ((struct class_1465f6d88 *)(v4))->ctor(v2);
        }
    } else {
        v8 = 0;
    }
    a2->f0x0_64 = (uint64_t)v4;
    a2->f0x8_8 = v8;
    return a2;
}
