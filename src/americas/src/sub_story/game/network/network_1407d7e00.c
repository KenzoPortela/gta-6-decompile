#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d7e00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/network/network_1404d39f0.h"
#include "americas/src/sub_story/game/network/network_1452d1b50.h"

void sub_1407d7e00(struct s_1407d7e20_0 *a1, struct s_1407d7e20_1 *a2, uint32_t a3)
{
    sub_1407d7e20(a1, a2, (void *)a1 + ((uint64_t)a3 << 5) + 416); return;
}

void sub_1407d7e20(struct s_1407d7e20_0 *a1, struct s_1407d7e20_1 *a2, struct s_1407d7e20_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_28;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        v2 = sub_1404d39f0(a1->f0x2bc_32, a1->f0x2c0_64, v1, 1);
    } else {
        v2 = 0;
    }
    sub_1452d1b50(&local_28, v2);
    a2->f0x0_64 = local_28;
    v3 = a3->f0x8_64;
    if (v3 != 0) {
        v4 = sub_1404d39f0(a1->f0x2bc_32, a1->f0x2c0_64, v3, 1);
    } else {
        v4 = 0;
    }
    sub_1452d1b50(&local_28, v4);
    a2->f0x8_64 = local_28;
    v5 = a3->f0x10_64;
    if (v5 != 0) {
        v6 = sub_1404d39f0(a1->f0x2bc_32, a1->f0x2c0_64, v5, 1);
    } else {
        v6 = 0;
    }
    sub_1452d1b50(&local_28, v6);
    a2->f0x10_64 = local_28;
    v7 = a3->f0x18_64;
    if (v7 != 0) {
        v8 = sub_1404d39f0(a1->f0x2bc_32, a1->f0x2c0_64, v7, 1);
    } else {
        v8 = 0;
    }
    sub_1452d1b50(&local_28, v8);
    a2->f0x18_64 = local_28;
    return;
}
