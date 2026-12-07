#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fab780.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"

uint64_t sub_141fab780(struct s_141fab780_0 *a1, struct s_141fab780_1 *a2)
{
    struct s_141fab780_32 *v1;
    void *v2;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = (struct s_141fab780_32 *)a1->f0x0_64;
    sub_140591110(a2, a1->f0x8_64);
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)v2 != 1), 1)) {
        return (uint64_t)v2;
    }
    if (v1->f0x30_64 == 0) {
        sub_141ac87d0(local_20);
        v2 = (void *)VCALL(a2, 3)(a2, local_20);
        if ((uint8_t)(uint64_t)v2 == 0) {
            sub_141ac87d0(local_1c);
            a2 = (struct s_141fab780_1 *)sub_140593f40(a2, local_1c);
            v2 = (void *)a2;
        }
        v1->f0x30_64 = (uint64_t)a2;
    }
    return (uint64_t)v2;
}
