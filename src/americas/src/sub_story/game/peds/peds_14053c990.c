#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053c990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_14053c990(struct s_14053c990_0 *a1)
{
    uint32_t v1;
    struct s_14053c990_32 *v2;
    struct s_14053c990_33 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_14053c990_34 *v5;
    int32_t v6;
    uint64_t v7;

    v1 = a1->f0xc0_32;
    if ((int16_t)v1 < 0) {
        return;
    }
    v2 = (struct s_14053c990_32 *)sub_144f3a220(a1->f0xf4_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14053c990_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    v5 = (struct s_14053c990_34 *)sub_144f3ea40(v4, 105);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0x180000), 0)) {
        a1->f0xc0_32 = v1 | 0x8000;
        return;
    }
    if (__builtin_expect(!!((v3->f0x3c5_8 & 0x10) == 0), 1)) {
        return;
    }
    v6 = v3->f0x3b8_32;
    if (v6 < 1) {
        return;
    }
    v7 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v3 + (v7 << 2) + 850) << 16 != 0x1ac0000) {
        v7 = v7 + 1;
        if ((uint64_t)v6 == v7) {
            return;
        }
    }
    if (sub_144f3ea40(v4, 428) == 0) {
        return;
    }
    a1->f0xc0_32 = v1 | 0x8000;
    return;
}
