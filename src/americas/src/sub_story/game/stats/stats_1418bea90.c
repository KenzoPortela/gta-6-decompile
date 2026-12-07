#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418bea90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1418bea90(struct s_1418bea90_0 *a1, uint128_t a2)
{
    void *v1;
    uint32_t v2, v3, v4, v6, v7;
    uint64_t v5;

    if (a1->f0x230_8 != 1) {
        return;
    }
    v1 = (void *)a1 + 528;
    sub_140004b40(v1);
    v2 = (uint32_t)sub_1418beb30(a2);
    v3 = *(uint32_u *)(a1->f0x50_64 + 56);
    v4 = *(uint8_t *)&g_14aa31c52 == 0 ? 0 : v2;
    v5 = *(uint64_u *)BinkSetVolume;
    v6 = 0;
    while (v3 != v6) {
        ((fn_t)v5)(a1->f0x50_64, v6, v4);
        v7 = v6 + 1;
        v6 = v7;
    }
    sub_144d9dab0(v1); return;
}

int32_t sub_1418beb30(float a1)
{
    uint128_t v1;
    int32_t v2;

    v1 = exp2f(a1 * 0.1660964f);
    v2 = f32_to_i32_trunc(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1 + 99.0f) & insert128(v1, as_u32(as_f32((uint32_t)v1) * 32768.0f), 0, 32))));
    return v2 < 65536 ? v2 : 65536;
}
