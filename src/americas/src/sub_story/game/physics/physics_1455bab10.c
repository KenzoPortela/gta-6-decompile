#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bab10.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_1431f7500.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1455bab10(struct s_1455bab10_0 *a1, float a2)
{
    uint64_t rdx;
    struct s_1431f7500_0 *v1;
    struct s_1455bab10_32 *v2;
    uint32_t v3, v5;
    float v4, v6;
    uint64_t v7;
    struct s_1404b8950_0 *v8;
    uint32_t local_2c;

    if (a1->f0xb0_32 != 1) {
        return;
    }
    sub_1431f81f0(a1->f0xa0_64, rdx);
    if ((uint8_t)sub_1431f82a0(a1) != 0) {
        v1 = (struct s_1431f7500_0 *)a1->f0xa0_64;
        if (v1 != NULL) {
            sub_1431f7500(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
        }
        a1->f0xa0_64 = 0;
        a1->f0xb0_32 = 3;
        v2 = (struct s_1455bab10_32 *)a1->f0x110_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
            a1->f0x110_64 = 0;
        }
    }
    v4 = a1->f0x108_f32;
    if (!(v4 >= 0.0f)) {
        return;
    }
    v5 = a1->f0x150_32;
    if (v5 == 3) {
        a1->f0x108_32 = 0xbf800000;
        return;
    }
    if (v5 != 2) {
        return;
    }
    v6 = v4 - a2;
    a1->f0x108_f32 = v6;
    if (!(0.0f > v6)) {
        return;
    }
    v7 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156));
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1404b8950_0 *)sub_144e6e9f0(v7);
    local_2c = a1->f0x10c_32;
    sub_1404b8950(v8, 0xbdd90e3c, &local_2c, 2);
    a1->f0x108_32 = 0xbf800000;
    return;
}
