#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f1750.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146610730::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_1404f1750_32 *v2;
    struct s_1404f1750_33 *v3;
    struct s_1404f1750_34 *v4;
    bool v5;
    uint32_t v6, v7, v8;

    if (sub_144e6ea00(a2, this->f0x10_32) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_1404f1750_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_1404f1750_33 *)v2->f0x28_64;
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((v3->f0x351_8 & 1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_1404f1750_34 *)v2->f0x30_64;
    v5 = v4 == NULL;
    if (!v5) {
        v6 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
    }
    if (v3->f0x40_32 == 0) {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (v2->f0x68_8 ^ 1);
    } else {
        v1 = 0;
    }
    if (v5) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
    if (v7 != 1) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    VCALL(v4, 1)(v4);
    v8 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (v8 != 1) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    VCALL(v4, 2)(v4);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
