#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e4c170.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_1404f1750.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/stats/stats_14440b2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466107f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4c170_32 *v1;
    struct s_145e4c170_33 *v2;
    struct s_145e4c170_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9;

    if (sub_144e6ea00(a2, this->f0x10_32) == 0) {
        return 0;
    }
    v1 = (struct s_145e4c170_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e4c170_33 *)v1->f0x28_64;
    if (v2 == NULL || (v2->f0x351_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_145e4c170_34 *)v1->f0x30_64;
    if (v3 == NULL) {
        v4 = v2->f0x40_32;
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((v4 == 4) | ((v4 & 0xfffffffb) == 2));
    }
    v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    v6 = v2->f0x40_32;
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v6 == 4) | ((v6 & 0xfffffffb) == 2));
    v8 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
    if (v8 != 1) {
        return v7;
    }
    VCALL(v3, 1)(v3);
    v9 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
    if (v9 != 1) {
        return v7;
    }
    VCALL(v3, 2)(v3);
    return v7;
}
