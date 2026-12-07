#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153edf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/text/text_14153eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14153edf0(uint64_t a1, void *a2, struct s_14153edf0_2 *a3)
{
    struct s_14153edf0_36 *v1;
    uint32_t v2, v4;
    struct s_14153edf0_37 *v3;
    uint64_t v5;
    float v6;
    uint8_t v7;
    bool v8, v9;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)a2 = 0;
    }
    v1 = (struct s_14153edf0_36 *)a3->f0x0_64;
    v2 = *(uint32_u *)(a3->f0x18_64 + 172);
    v3 = (struct s_14153edf0_37 *)sub_1415707a0(v1, v2);
    v4 = (uint32_t)sub_1415707e0(v1, v2 + 1) + 1;
    v5 = sub_14013d470(v1->f0x1c_32);
    v6 = v1->f0x26c_f32;
    if (v3 == NULL) {
        v7 = 0;
    } else {
        v7 = as_f32(v3->f0x68_32 & 0x7fffffff) > 3.1415927f;
    }
    v8 = v4 == (uint32_t)v5;
    v9 = 0.6f > v6;
    if ((v8 & (uint8_t)sub_14153eef0(v1)) == 0 && (v9 | v7) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 4;
    }
    return a2;
}
