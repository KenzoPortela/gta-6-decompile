#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144488530.h"

int32_t sub_144488530(uint64_t a1)
{
    uint32_t v1, v5;
    uint128_t v2, v4, v6;
    uint64_t v3;

    v1 = ((uint32_t)a1 >> 2) & 1;
    v2 = (uint32_t)a1;
    v3 = (((uint32_t)a1 & 0x20000c0) == 0 ? v1 : v1 + 2) + ((uint64_t)(((uint32_t)a1 >> 9) & 1) << 2);
    v4 = v_lshrv32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0xb00000014, 0x90000000d)) & u128(0x100000000c0, 0x1000000020);
    v5 = (((uint32_t)a1 >> 1) & 0x400) | ((a1 & 0x2000000400) == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 8));
    v6 = v4 | v_shuffle32x4(v4, v4, 2, 3, 2, 3);
    return (uint32_t)(v6 | v_shuffle32x4(v6, v6, 1, 1, 1, 1)) | ((((uint32_t)a1 & 2) << 11) | ((a1 & 0x2000001000) == 0 ? v5 : v5 | 0x800) | (((uint32_t)a1 >> 22) & 0x200));
}
