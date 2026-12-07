#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145518aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_141431630.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_145518aa0(struct s_145518aa0_0 *a1)
{
    struct s_145518aa0_32 *v1;
    struct s_145518aa0_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x30_8 != 4), 1)) {
        return 0;
    }
    if ((a1->f0x101_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_145518aa0_32 *)sub_144f031d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145518aa0_33 *)sub_144f3ea60(v1->f0x70_64, 348, 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_145518aa0_33 *)sub_144f3ea60(v1->f0x78_64, 348, 0);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
    }
    v3 = sub_141431630(v2->f0xd0_32);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}
