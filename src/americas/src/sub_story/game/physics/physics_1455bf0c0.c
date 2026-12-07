#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bf0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1455bf0c0_16 *class_14646cee0__vf16(void)
{
    struct s_1455bf0c0_34 *v1;
    struct s_1455bf0c0_16 *v2;
    uint8_t v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_1455bf0c0_16 *)v1->f0x12a8_64;
    v3 = v1->f0x9ac_8;
    if (v2->f0x1236c_8 == v3) {
        return v2;
    }
    v2->f0x1236c_8 = v3;
    v4 = v2->f0x12520_64;
    if (__builtin_expect(!!(v2->f0x123ec_8 == v3), 0)) {
        v5 = v4 & 0xfffffffffff7ffff;
    } else {
        v5 = v4 | 0x80000;
    }
    v2->f0x12520_64 = v5;
    return v2;
}
