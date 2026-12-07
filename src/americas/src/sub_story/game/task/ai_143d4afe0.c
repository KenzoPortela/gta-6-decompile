#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d4afe0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_14120abc0.h"

uint64_t sub_143d4afe0(struct s_143d4afe0_0 *a1)
{
    struct s_143d4afe0_32 *v1;
    float v2;
    struct s_14120abc0_0 *v3;
    uint128_t local_68;

    v1 = (struct s_143d4afe0_32 *)a1->f0x0_64;
    v2 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)((void *)a1 + 32) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x24_32)));
    fmodf(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))) + v2, 6.2831855f);
    local_68 = *(uint128_t *)((void *)a1 + 16);
    VCALL(v1, 76)(v1, &local_68, 0, 0, 0, 0, 1, 0, 1, 1, 1);
    v3 = (struct s_14120abc0_0 *)sub_14120ab50(a1->f0x30_32);
    if (v3 != NULL) {
        v3 = (struct s_14120abc0_0 *)sub_14120abc0(v3, a1->f0x0_64, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 1);
    }
    return (uint64_t)v3;
}
