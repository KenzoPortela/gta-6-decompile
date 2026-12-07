#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429822f0.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"

uint64_t sub_1429822f0(void *a1)
{
    uint128_t v1, v3, v4;
    uint64_t v2;
    uint32_t v5, v6;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v1)) & 7) != 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)&g_149e71470;
        v4 = *(uint128_t *)&g_149e71460;
        v5 = movemask32x4(v_fcmp_ole32x4(v4, v3));
        if (__builtin_expect(!!((~(uint8_t)v5 & 7) != 0), 0)) {
            v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = movemask32x4(v_fcmp_ole32x4(v4, v1) & v_fcmp_ole32x4(v1, v3));
            v2 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) == 0);
        }
    }
    return v2;
}
