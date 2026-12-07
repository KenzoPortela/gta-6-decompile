#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/scene/scene_145428ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140947ea0(struct s_140947ea0_0 *a1)
{
    uint32_t v1;
    struct s_140c10800_0 *v2;
    uint64_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_140c10800_0 *)a1->f0x18_64;
        v3 = (uint64_t)v1 * 224;
        do {
            sub_145428ae0(v2);
            sub_140c10800(v2);
            v2 = (void *)v2 + 224;
            v3 = v3 - 224;
        } while (v3 != 0);
    }
    return;
}
