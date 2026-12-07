#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401db5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437758f0.h"

int32_t sub_1401db5c0(struct s_1401db5c0_0 *a1, uint128_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v3, v5, v6, v7;
    bool v2, v4;

    v1 = a1->f0x130_32;
    v2 = a1->f0x144_f32 > as_f32((uint32_t)a2);
    v3 = v1 & 2;
    if ((((v3 == 0) & v2) | a5) != 1) {
        if (__builtin_expect(!!(((uint8_t)v1 & 2) == 0 || v2), 1)) {
            if ((v2 | (uint8_t)(v3 >> 1)) == 0) {
                v4 = a4 == 0;
                v5 = 0xf932ca6;
                v6 = 0x7701a323;
            } else {
                v4 = a4 == 0;
                v5 = 0xf4d21487;
                v6 = 0;
            }
        } else {
            v4 = a4 == 0;
            v5 = 0xfa40a41b;
            v6 = 0xea5c8c5d;
        }
    } else {
        v4 = a4 == 0;
        v5 = 0xfb16483e;
        v6 = 0xb4762cc3;
    }
    v7 = v4 ? v5 : v6;
    sub_1437758f0(a1, a2, a3);
    return v7;
}
