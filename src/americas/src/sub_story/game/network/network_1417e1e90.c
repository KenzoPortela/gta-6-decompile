#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e1e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/network/network_1417e1f70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d5e70__vf4(uint64_t a1, struct s_1417e1e90_1 *a2)
{
    struct s_1417e1ed0_0 *v1;

    if (sub_144f96a30(a2->f0x80_64) != 0) {
        v1 = (struct s_1417e1ed0_0 *)sub_144e6ea00(a2, 0);
        if (v1 != NULL) {
            return sub_1417e1ed0(v1);
        }
    }
    return 0;
}

int32_t sub_1417e1ed0(struct s_1417e1ed0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;
    float v4;
    uint8_t local_f8[12];
    uint8_t local_b8[160];

    v1 = sub_140da6720(a1, 0x8c96e9e1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = sub_144d9f7c0(a1->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    sub_140c8c270(local_b8);
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0xeee0a2b6;
    if ((uint8_t)sub_1417e1f70(v3 + 7120, local_f8) == 0) {
        return 0;
    }
    if (*(uint32_u *)&local_f8[8] == 0x5a42134c) {
        return v2;
    }
    v4 = *(float_u *)&local_f8[4];
    if (f32_lessgreater(v4, 0.0f)) {
        return v2;
    }
    if (f32_unordered(v4, 0.0f)) {
        return v2;
    }
    return 0;
}
