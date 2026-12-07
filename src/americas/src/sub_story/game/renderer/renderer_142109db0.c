#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142109db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142109db0(struct class_14665a4f0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_142109db0_33 *v1;

    v1 = (struct s_142109db0_33 *)sub_1450bd950(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!(sub_145491cc0(v1->f0x330_32, v1->f0x334_8) != 0), 0)) {
            a1->f0x80c_32 = 0;
            return;
        }
    }
    if (a3 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x80c_f32 = a1->f0x80c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    return;
}
