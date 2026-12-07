#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440607b0.h"

int8_t sub_1440607b0(void *a1, void *a2)
{
    return (v_eq32x4(*(uint128_t *)a1, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
