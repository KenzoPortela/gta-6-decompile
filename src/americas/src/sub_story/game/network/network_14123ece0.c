#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

int8_t sub_14123ece0(void *a1)
{
    uint128_t v1, v3, v4, v5;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    if ((uint8_t)sub_140ea71e0(&local_18) != 0) {
        sub_1452dbab0();
        v1 = *(uint128_t *)a1;
        v2 = movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_1498c1390) & v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v1));
        if ((~(uint8_t)v2 & 7) == 0) {
            v3 = v_fadd32x4(v1, u128(0xc8800000c6a8c000, 0xc8800000c8800000));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1e-12f;
        }
    }
    return 0;
}
