#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db2a0.h"

uint64_t sub_1430db2a0(void *a1)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5;
    uint64_t v2;
    uint32_t v6;

    v1 = *(uint128_t *)(a1 + 16);
    v2 = (rax & 0xffffffffffffff00) | 1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v3 = *(uint128_t *)(a1 + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) && (v4 = *(uint128_t *)(a1 + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
        v5 = *(uint128_t *)(a1 + 64);
        v6 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
        v2 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) != 0);
    }
    return v2;
}
