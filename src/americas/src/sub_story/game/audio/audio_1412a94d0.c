#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"

void *sub_1412a94d0(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v2;
    uint32_t v3;

    if (a4 == 0) {
        v1 = v_fcmp_olt32x4(a2, a1);
        v2 = v_fcmp_olt32x4(a1, a3);
    } else {
        v1 = v_fcmp_ole32x4(a2, a1);
        v2 = v_fcmp_ole32x4(a1, a3);
    }
    v3 = v1 & v2;
    return (void *)(((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1));
}
