#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e9cd20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_140e9cd20(struct s_140e9cd20_0 *a1, struct s_140e9cd20_1 *a2, float a3)
{
    void *v1;
    float v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = a2->f0x34_f32;
        a1->f0x0_f32 = v2;
        a1->f0x4_f32 = v2 * v2;
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_48);
        *(uint128_t *)((void *)a1 + 16) = local_48;
    }
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = a2->f0x38_32;
    a1->f0x30_8 = (uint8_t)sub_1405d65d0();
    sub_144f2b0e0(&local_48);
    *(uint128_t *)((void *)a1 + 32) = local_48;
    return;
}
