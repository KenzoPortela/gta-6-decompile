#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fae230.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14082c480.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t sub_141fae230(uint32_t a1)
{
    struct s_141fae230_32 *v1;
    uint8_t v2;
    struct s_141fae230_33 *v3;
    uint64_t v4;

    v1 = (struct s_141fae230_32 *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 & 3) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_14082c480(v2, v1->f0x210_32, 1) == 0), 0)) {
                return 0;
            }
        }
    }
    v3 = (struct s_141fae230_33 *)sub_144d9f7c0(a1);
    if (v3 == NULL) {
        v4 = a1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(v3->f0x14_32, 0) == 0), 1)) {
            return 0;
        }
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
