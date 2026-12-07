#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143062880.h"

void sub_143062880(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v2 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_fcmp_une32x4(v1, u128(0xc9742400c9742400, 0xc9742400c9742400)) & v_fcmp_uge32x4(v2, 0) & v_fcmp_olt32x4(v2, v_fsub32x4(*(uint128_t *)a3, v1));
    return;
}
