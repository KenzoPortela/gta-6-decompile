#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140962d70.h"
#include "americas/src/sub_story/game/task/ai_1403d60f0.h"
#include "americas/src/sub_story/game/animation/animation_140962df0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"

int8_t sub_140962d70(struct s_140962d70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    uint8_t v2;
    uint64_t v6;
    bool v7;
    uint32_t local_ac;
    uint8_t local_a8[24];

    v1 = a1->f0xdc_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        sub_144d9edb0(a1->f0x8_32, &local_ac, a2);
        sub_1454067b0(local_a8, local_ac);
        v3 = *(uint16_u *)(*(uint64_u *)&local_a8[16] + 32);
        v4 = atomic_add32((uint64_t)&a1->f0xe0_32, v3);
        v5 = v4 + *(uint32_u *)&g_1476d5ca8 + a1->f0xd8_32;
        v6 = sub_140962df0();
        v7 = v5 < (uint32_t)v6;
        v2 = v7;
        if (!v7) {
            a1->f0xe4_8 = 1;
        }
    }
    return v2;
}
