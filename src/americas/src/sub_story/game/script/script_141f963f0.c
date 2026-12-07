#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f963f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f963f0(struct s_141f963f0_0 *a1)
{
    struct s_145022920_0 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        if (*(uint32_u *)(*(uint64_u *)&g_14a95dee0 + 0x22f10) != 3) {
            VCALL(a1, 177)(a1); return;
        }
    }
    a1->f0x1bb_8 = a1->f0x1bb_8 | 4;
    v1 = (struct s_145022920_0 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    sub_145022920(v1, 1); return;
}
