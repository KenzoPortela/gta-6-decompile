#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c09160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_141c09160(struct s_141c09160_0 *a1)
{
    struct s_1415c5b80_0 *v1;
    float v2, v3;
    uint128_t v4;
    uint32_t v5;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (struct s_1415c5b80_0 *)a1->f0x90_64;
    if (v1 != NULL) {
        v2 = a1->f0x4_f32;
        local_48 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_48, local_38);
        v3 = v2 - *(float_u *)&local_38[8];
        ((void (*)(FD_ANYARGS))sub_1415c5b80)(v1,   &v4);
        if (v3 >= as_f32((uint32_t)v4)) {
            v5 = a1->f0x40_32 - 3;
            return v5 < 0xfffffffe;
        }
    }
    return 0;
}
