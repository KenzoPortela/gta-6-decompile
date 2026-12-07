#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526e1b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400f5030.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_14526e1b0(struct s_14526e1b0_0 *a1)
{
    uint128_t v1;
    void *v2;
    float v3;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)&g_14926e840;
    local_38 = *(uint128_t *)&g_14926e810;
    local_48 = v1;
    sub_144ee7530(&local_28, &local_38, &local_48, (void *)a1 + 16);
    v2 = (void *)a1 + 32;
    *(uint128_t *)a1 = local_28;
    if (*(uint32_u *)&g_14ab56f70 != 0) {
        v3 = *(float_u *)&g_14926e890;
        if (v3 > 0.0f) {
            *(uint128_t *)v2 = *(uint128_t *)&g_14926e880;
            v4 = as_u32(v3);
            a1->f0x30_32 = v4;
            return;
        }
    }
    *(uint128_t *)v2 = 0;
    v4 = 0;
    a1->f0x30_32 = v4;
    return;
}
