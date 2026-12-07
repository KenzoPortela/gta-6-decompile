#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143810b40.h"
#include "americas/src/sub_story/game/control/control_140d1e550.h"

uint64_t sub_143810b40(uint16_t a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    if ((uint8_t)sub_140d1ee90(a1, a2, &local_8, &local_4, &local_c) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140d1ee50(local_4, local_8, local_c);
        v1 = (uint32_t)(v_fcmp_olt32x4(0, v2) & v_fcmp_olt32x4(v2, 0x3f800000));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
