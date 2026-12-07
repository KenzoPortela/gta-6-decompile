#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49d70.h"

int8_t class_1465158d0::vf14()
{
    uint128_t xmm6;
    uint128_t xmm1;
    uint128_t v1, v2, v3, v5;
    uint8_t v4;

    v1 = v_eq32x4(xmm6, xmm6);
    v2 = v_fcmp_oeq32x4((uint128_t)this->f0x108_64, (uint128_t)this->f0xf8_64);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 5, 5);
    if ((~v3 & v1 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v4 = 1;
    } else {
        this->vt->vf17__purecall(this, v3, xmm1);
        v5 = v_fcmp_oeq32x4((uint128_t)this->f0x108_64, (uint128_t)this->f0xf8_64);
        v4 = (~v_shuffle32x4(v5, v5, 0, 0, 5, 5) & v1 & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    }
    return v4;
}
