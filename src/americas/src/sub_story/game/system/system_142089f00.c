#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142089f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140fac430.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"

int32_t sub_142089f00(struct s_142089f00_0 *a1, struct s_144efd1d0_0 *a2, uint8_t a3)
{
    uint64_t rbx;
    struct s_144efd1d0_0 *v1;
    struct s_144f515e0_0 *v2;
    struct s_144f515e0_0 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    if (a3 != 0) {
        v1 = (struct s_144efd1d0_0 *)sub_1451ee110(a1->f0x9a0_64);
    } else {
        if ((a1->f0xb79_8 & 8) == 0) {
            return 0;
        }
        v1 = (struct s_144efd1d0_0 *)sub_1450021b0(a1->f0x688_64);
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f515e0_0 *)sub_144f515e0(v1);
    v3 = (struct s_144f515e0_0 *)sub_144f515e0(a2);
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if ((void *)v2 == v3) {
        return v4;
    }
    v5 = sub_140fac430(a2);
    if ((uint64_t)v1 == v5) {
        return v4;
    }
    v6 = sub_140fac430(v1);
    return (rbx & 0xffffffffffffff00) | ((v6 == v5) | (v6 == (uint64_t)a2));
}
