#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad030.h"

uint64_t sub_1422ad030(void *a1)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), *(uint128_u *)(a1 + 1136)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v1 & 7) == 0);
}
