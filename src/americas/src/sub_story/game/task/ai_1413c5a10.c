#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413c5a10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"

int32_t sub_1413c5a10(struct s_1413c5a10_0 *a1, struct s_1413c5a10_1 *a2, uint64_t a3, float a4)
{
    float v1;
    uint64_t v2, v4;
    uint128_t v3, v5;
    uint8_t local_48[12];
    uint128_t local_38;
    uint8_t local_28[12];
    uint128_t local_18;

    v1 = a4 + a2->f0x8_f32;
    v2 = a2->f0x0_64;
    if ((a1->f0x10_8 & 4) != 0) {
        v3 = *(uint128_t *)a2;
        *(uint64_u *)local_48 = v2;
        *(float_u *)&local_48[8] = v1;
        local_38 = v3;
        v4 = sub_14005f3d0(a1, local_48, &local_38, a3);
    } else {
        v5 = *(uint128_t *)a2;
        *(uint64_u *)local_28 = v2;
        *(float_u *)&local_28[8] = v1;
        local_18 = v5;
        v4 = sub_144e9b730(a1, local_28, &local_18, a3);
    }
    return v4;
}
