#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2350.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"

int8_t sub_1406e2350(struct s_1406e2350_0 *a1, struct s_1406e2350_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint128_t v4;
    uint8_t local_28[32];

    v1 = a1->f0xf8_64;
    if (a2->f0x30_8 != 4) {
        v2 = 0;
    } else {
        v2 = (a2->f0xc2_16 == 12) | (a2->f0xc0_16 == 12);
    }
    v3 = 1;
    if (!((v1 >> 26) & 1) && v2 == 0) {
        VCALL(a2, 70)(a2, local_28);
        v4 = v_fsub32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28);
        v3 = (as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) > 2.0f) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x40400000, v4) | (uint32_t)v_fcmp_olt32x4(0x40400000, v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
    }
    return v3;
}
