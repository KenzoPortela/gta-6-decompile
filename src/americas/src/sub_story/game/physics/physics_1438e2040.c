#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438e2040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int8_t sub_1438e2040(uint8_t a1, struct s_1438e2040_1 *a2)
{
    uint8_t v1, v4, v6, v7;
    uint128_t v2;
    uint64_t v3, v5;
    uint64_t local_18;

    v1 = a1 != 12;
    if (((a2 == NULL) | v1) != 0) {
        return 1;
    }
    sub_144e43930(a2, &local_18);
    v2 = VCALL(a2, 7)(a2, local_18, 0, 0, 0,   &v3);
    v4 = a2->f0x1a_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    v6 = 1;
    if (((v4 >> 5) & ((a2->f0x1c_8 & 8) == 0)) == 0 && a2->f0x28_64 == 0) {
        v5 = (v3 & 0xffffffffffffff00) | ((v4 & 0x10) >> 4);
        v6 = v5;
    }
    v7 = 50.0f >= as_f32((uint32_t)v2);
    if ((v7 & v6) != 0) {
        return 0;
    }
    return 1;
}
