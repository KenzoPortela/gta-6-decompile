#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1800.h"

uint64_t sub_141bd1800(void *a1, void *a2)
{
    uint128_t v1, v3;
    uint32_t v2, v4;

    v1 = *(uint128_t *)a1;
    v2 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    if (__builtin_expect(!!((~(uint8_t)v2 & 7) != 0), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v3 = *(uint128_t *)a2;
    v4 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) != 0);
}
