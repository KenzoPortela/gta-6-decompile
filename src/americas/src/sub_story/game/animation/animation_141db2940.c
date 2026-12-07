#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db2940.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int8_t sub_141db2940(struct s_141db2940_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x43c_32 == 10), 0)) {
        v1 = a1->f0xad8_32;
        if (v1 != 0) {
            v2 = sub_145228e90(a1->f0x497_8);
            return v1 == (uint32_t)v2;
        }
    }
    return 0;
}
