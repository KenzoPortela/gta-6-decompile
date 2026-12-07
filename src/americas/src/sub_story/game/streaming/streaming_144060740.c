#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144060740.h"

int8_t sub_144060740(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd));
    return (~(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v2, v3)) & v_eq32x4(v3, v3)) == 0;
}
