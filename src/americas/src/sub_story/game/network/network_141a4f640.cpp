#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_141a4f6f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t class_14660bf30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a4f640_32 *v1;
    struct s_141a4f640_33 *v2;
    struct s_141a4f640_34 *v3;
    struct s_141a4f640_35 *v4;
    uint64_t v5;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_141a4f640_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_141a4f640_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141a4f640_34 *)sub_144ef6110(v1->f0x9c_32);
    v4 = (struct s_141a4f640_35 *)sub_144ef6110(v2->f0x9c_32);
    if (v3 != NULL && v4 != NULL) {
        sub_1400f1800(v3->f0x128_32, &local_24);
        sub_1400f1800(v4->f0x128_32, &local_28);
        if (local_24 == local_28) {
            v5 = sub_141a4f6f0(v3);
            return (uint32_t)v5 == v4->f0x158_32;
        }
    }
    return 0;
}
