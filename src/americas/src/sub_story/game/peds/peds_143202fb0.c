#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202fb0.h"

int32_t sub_143202fb0(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2;

    if (a1 == 0) {
        v1 = v_fcmp_olt32x4(0x3dcccccd, a2);
        v2 = v_fcmp_olt32x4(a2, a3);
    } else {
        v1 = v_fcmp_ugt32x4(a2, 0x3dcccccd);
        v2 = v_fcmp_ugt32x4(a4, a2);
    }
    return (uint32_t)(uint8_t)(v1 & v2) & 1;
}
