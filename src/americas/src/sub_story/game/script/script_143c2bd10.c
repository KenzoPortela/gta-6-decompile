#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bd10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142549790.h"

int32_t sub_143c2bd10(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint32_t)(a1 + 1) > 68) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        v1 = sub_143c2bd50((uint32_t)a1, &local_28, &local_18, (a4 & 0xffffffffffffff00) | 1);
    }
    return v1;
}

int32_t sub_143c2bd50(uint32_t a1, struct s_143c2bd50_1 *a2, struct s_143c2bd50_2 *a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x0_f32;
    v2 = a3->f0x0_f32;
    if (v1 > v2) {
        a2->f0x0_f32 = v2;
        a3->f0x0_f32 = v1;
    }
    v3 = a2->f0x4_f32;
    v4 = a3->f0x4_f32;
    if (v3 > v4) {
        a2->f0x4_f32 = v4;
        a3->f0x4_f32 = v3;
    }
    v5 = a2->f0x8_f32;
    v6 = a3->f0x8_f32;
    if (v5 > v6) {
        a2->f0x8_f32 = v6;
        a3->f0x8_f32 = v5;
    }
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return sub_142549790(a1, &local_28, &local_18, a4);
}

int32_t sub_143c2bdd0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint32_t)(a1 + 1) > 68) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a3;
        local_28 = *(uint128_t *)a2;
        v1 = sub_143c2bd50((uint32_t)a1, &local_28, &local_18, 0);
    }
    return v1;
}
