#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d7000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1451d7000(uint8_t a1)
{
    struct s_1451d7000_34 *v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144fd22c0() != 0 && *(uint8_t *)&g_14801335c == 1), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2 = (v1->f0x10e8_64 != 0) | a1;
    } else {
        v2 = 0;
    }
    return v2;
}
