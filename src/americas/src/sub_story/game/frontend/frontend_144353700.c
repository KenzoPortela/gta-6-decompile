#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144353700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141338760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465eb040 *class_1465eafb0__vf2(void)
{
    struct class_1465eb040 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct class_1465eb040 *)sub_144f97130(40);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_1465eb040;
    *(uint128_u *)((void *)v1 + 8) = 0;
    *(uint128_u *)((void *)v1 + 18) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)v2 + 5192) != 0), 0)) {
        v3 = v1->f0x25_8 | 3;
    } else {
        v3 = 3;
    }
    v1->f0x22_16 = 0x7f7f;
    v1->f0x24_8 = 0;
    v1->f0x25_8 = v3;
    return v1;
}
