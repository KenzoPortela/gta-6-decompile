#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079dae0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_14079db70.h"

void sub_14079dae0(struct s_14079db10_0 *a1)
{
    sub_14079db10(a1, (void *)a1 + 224);
    sub_14079db10(a1, (void *)a1 + 240); return;
}

void sub_14079db10(struct s_14079db10_0 *a1, struct s_14079db10_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    int64_t v3;
    uint128_t v4;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = VCALL(a1, 14)(a1, *(uint64_u *)(a2->f0x8_64 + (v3 << 3)));
        if (as_f32((uint32_t)v4) > a1->f0x60_f32) {
            sub_14079db70(a1, (uint32_t)v3, a2);
        }
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
