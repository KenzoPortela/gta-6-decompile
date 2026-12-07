#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141324e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f880.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"

int32_t sub_141324e60(void *a1)
{
    uint32_t v1;

    *(uint8_t *)a1 = *(uint8_t *)a1 ^ 1;
    v1 = *(uint32_u *)&g_149188514;
    if ((*(uint32_u *)&g_149188500 & v1) != 0) {
        return sub_141324e90(sub_145031140(0));
    }
    return v1;
}

int16_t sub_141324e90(void *a1)
{
    uint64_t v1, v2, v4, v5;
    uint16_t v3, v6;
    uint32_t v7;
    void *v8, *v11;
    uint128_t v9, v10, v12;
    uint128_t local_48;

    v1 = (uint64_t)(uint32_t)sub_140a2dde0() * 0x19fd0;
    v2 = v1 + (uint64_t)g_147690838;
    v3 = *(uint16_u *)v2;
    if (v3 == 0) {
        return v3;
    }
    v4 = v1 + (uint64_t)g_147676880;
    v5 = 0;
    v6 = v3;
    for (;;) {
        v7 = *(uint32_u *)(*(uint64_u *)(g_147690830 + v1) + (v5 << 2));
        if ((int32_t)v7 >= 0 && v7 < *(uint32_u *)(g_147676884 + v1)) {
            v8 = (void *)(v4 + (int64_t)(int32_t)v7 * 304);
            v9 = *(uint32_u *)(v8 + 40);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v8 + 80;
            v12 = v_shuffle32x4(v10, *(uint128_u *)v11, 4, 5, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v_fsub32x4(v12, v10)) & v_fcmp_ole32x4(v_fadd32x4(v10, v12), *(uint128_u *)(a1 + 16))) & 3) == 0 && 0.0f > *(float_u *)(v8 + 48)) {
                local_48 = *(uint128_t *)v11;
                sub_14261f880(v8 + 16, &local_48);
                v6 = *(uint16_u *)v2;
            }
        }
        v5 = v5 + 1;
        if (v5 >= v6) break;
    }
    return v6;
}
