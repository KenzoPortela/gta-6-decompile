#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e4590.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2c0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_1418e4590(struct s_1418e45a0_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_1418e45a0(a1, a2);
}

int32_t sub_1418e45a0(struct s_1418e45a0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v7;
    uint8_t v6;
    uint32_t local_2c;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, &local_2c, 4);
    v1 = (void *)a1 + 16;
    a1->f0xc_32 = local_2c;
    v2 = a1->f0x8_32;
    v3 = sub_1450cc2c0(v2);
    if ((uint32_t)v3 == 1) {
        sub_1451d2260(a2, v1, 4);
        v4 = (void *)a1 + 20;
        v5 = 24;
        v3 = sub_1451d2260(a2, v4, 4);
        v6 = a1->f0x8_32;
        v1 = (void *)a1 + v5;
    } else if ((uint32_t)v3 == 2) {
        v7 = 20;
        v3 = sub_1451d2260(a2, v1, 4);
        v6 = a1->f0x8_32;
        v1 = (void *)a1 + v7;
    } else {
        v6 = v2;
    }
    if ((v6 & 0xc) != 0) {
        v3 = sub_1451d2260(a2, v1, 4);
    }
    return v3;
}
