#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55100.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/stats/stats_14584c290.h"

uint64_t class_1465ca180__vf1(uint64_t a1, struct s_145b1e170_1 *a2)
{
    struct s_145b1e170_32 *v1;
    struct s_145b1e170_33 *v2;
    struct s_145b1e170_34 *v3;
    struct s_145b1e170_35 *v4;
    struct s_145b1e170_36 *v5;
    struct s_145b1e170_37 *v6;

    v1 = (struct s_145b1e170_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145b1e170_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_145b1e170_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_145b1e170_35 *)sub_144f3ea40(v3->f0x650_64, 157);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_145b1e170_36 *)sub_141b27590(v2->f0x10_64, v2->f0x18_64);
    if (v5 == NULL) {
        v1 = (struct s_145b1e170_32 *)v5;
    } else {
        v6 = (struct s_145b1e170_37 *)sub_1404e2c40(v5->f0x48_32);
        if (v6 != NULL && v6->f0x30_8 == 2) {
            return sub_141d55100(v1, v6, v4->f0x188_32, 1);
        }
        v1 = (struct s_145b1e170_32 *)v6;
    }
    return (uint64_t)v1;
}
