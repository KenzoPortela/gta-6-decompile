#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436294a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_1436294a0(struct s_1436294a0_0 *a1, struct s_1436294a0_1 *a2)
{
    struct s_1436294a0_32 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1436294a0_32 *)sub_145238d70(a2->f0x9c_32);
    if (v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff || (v1->f0x74_8 & 2) == 0) {
        local_38 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_143629510(a1, a2, local_28);
    } else {
        a1->f0x4_32 = 2;
    }
    return;
}

void sub_143629510(struct s_143629510_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;

    a1->f0x4_32 = 0;
    v1 = sub_143629560(a1->f0x8_32);
    local_28 = *(uint128_t *)a3;
    v2 = (uint32_t)sub_143a8ece0(&local_28, v1, a2);
    a1->f0x0_32 = v2;
    if (v2 != 0) {
        a1->f0x4_32 = 1;
    }
    return;
}

uint128_t sub_143629560(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == -1.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), a1);
}

void sub_143629580(struct s_1436295c0_0 *a1, void *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, local_28);
    sub_1436295c0(a1, a2, local_28);
    return;
}

void sub_1436295c0(struct s_1436295c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a1->f0x4_32 > 1) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = *(uint128_t *)a3;
        v3 = (uint64_t)local_28;
    } else {
        v4 = (uint32_t)sub_140255b50(v1);
        if (v4 == 1) {
            a1->f0x4_32 = 3 - (uint32_t)((uint32_t)sub_143a8eda0(a1->f0x0_32) == 0);
            a1->f0x0_32 = 0;
            return;
        }
        if (v4 != 2) {
            return;
        }
        a1->f0x0_32 = 0;
        v2 = *(uint128_t *)a3;
        v3 = (uint64_t)local_38;
    }
    *(uint128_t *)v3 = v2;
    sub_143629510(a1, a2, v3);
    return;
}
