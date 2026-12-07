#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d0c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"

uint128_t sub_14544d0c0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        return insert128(xmm4, as_u32((float)*(int32_u *)&g_1499aa7c8), 0, 32);
    }
    if ((v_sgt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140a13670)(a1, a2, a3, a4, a5, a6, a7);
    }
    return 0;
}
