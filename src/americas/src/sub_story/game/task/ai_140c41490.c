#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c41490.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"

void sub_140c41490(struct s_145153cc0_0 *a1, struct s_140c41490_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145153cb0(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_140c41580(v1, &local_18);
        }
    }
    return;
}

void sub_140c414e0(struct s_145153cc0_0 *a1, struct s_140c414e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145153cb0(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1409b7450(v1, &local_18);
        }
    }
    return;
}

void sub_140c41530(struct s_1450ec120_0 *a1, struct s_140c41530_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140c415a0_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_140c415a0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450ec110(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_140c415a0(v1, &local_18);
        }
    }
    return;
}

void sub_140c41580(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14027f110(a1 + 80, &local_18);
    return;
}

int32_t sub_140c415a0(struct s_140c415a0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x90_32;
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
        v3 = v2 | 0x100;
    } else {
        v3 = v2 & 0xfffffeff;
    }
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(0, v1) >> 32) & 1) != 0), 0)) {
        v4 = v3 | 0x200;
    } else {
        v4 = v3 & 0xfffffdff;
    }
    a1->f0x90_32 = v4;
    return v4;
}
