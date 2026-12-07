#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eb9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/physics/physics_144f56730.h"

int8_t sub_1401eb9f0(struct s_1401eb9f0_0 *a1)
{
    struct s_1401eb9f0_32 *v1;
    struct s_1401eb9f0_33 *v2;
    uint8_t v3, v4;

    if (__builtin_expect(!!(a1->f0x4_32 != 1), 0)) {
        return 0;
    }
    v1 = (struct s_1401eb9f0_32 *)a1->f0x8_64;
    v2 = (struct s_1401eb9f0_33 *)sub_144f56730(a1->f0x28_64);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v3 = 0;
    } else {
        if (a1->f0x14_32 == 0) {
            return 1;
        }
        v2 = (struct s_1401eb9f0_33 *)a1->f0x18_64;
        v3 = v2->f0x10_64 == 0;
    }
    v4 = 1;
    if (v1->f0x34_32 == 8) {
        return v4;
    }
    if (v3 != 0) {
        return v4;
    }
    return 0;
}
