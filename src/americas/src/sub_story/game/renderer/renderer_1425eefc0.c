#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425eefc0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"

void sub_1425eefc0(struct s_1425eefc0_0 *a1)
{
    struct s_1425eefc0_32 *v1;
    int64_t v2;
    uint128_t v3, v4, v5, v6;
    void *v7;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x58_64 == -1) {
        return;
    }
    v1 = (struct s_1425eefc0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0xfffcffff;
    } else {
        v2 = v1->f0x50_32;
    }
    if ((uint8_t)sub_144d9d7a0(v2, (uint32_t)v2 >> 16) == 0) {
        a1->f0x58_64 = 0xffffffffffffffff;
        a1->f0x0_64 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 16);
        v4 = *(uint128_t *)((void *)a1 + 32);
        v5 = *(uint128_t *)((void *)a1 + 48);
        v6 = *(uint128_t *)((void *)a1 + 64);
        v7 = (void *)(uint64_t)((int64_t)*(int32_u *)&g_14a210d10 * 1840 + 5546230128);
        local_28 = v_fmax_x86_32x4(v_fmax_x86_32x4(v3, v4), v_fmax_x86_32x4(v5, v6));
        local_18 = v_fmin_x86_32x4(v_fmin_x86_32x4(v3, v4), v_fmin_x86_32x4(v5, v6));
        a1->f0xf0_8 = (uint8_t)sub_144f87e50(&local_18, &local_28, v7);
    }
    return;
}
