#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140675ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t sub_140675ad0(void)
{
    return sub_140675ae0();
}

int8_t sub_140675ae0(void)
{
    struct s_140675ae0_32 *v1;
    uint8_t v2, v6;
    uint64_t v3;
    struct s_140675ae0_33 *v4, *v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144f862e0();
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = 1;
        } else {
            v4 = (struct s_140675ae0_33 *)sub_144eda700(v1->f0x9c_32);
            if (v4 == NULL) {
                v5 = v4;
                v6 = __clobbered_rcx;
            } else {
                v5 = (struct s_140675ae0_33 *)sub_140675b40(v4->f0xf868_32);
                v6 = (uint8_t)(uint64_t)v5;
            }
            v2 = (v4 != NULL) & v6;
        }
    }
    return v2;
}

int8_t sub_140675b40(uint32_t a1)
{
    return ((int32_t)(*(uint32_u *)&g_14a943768 - a1) > 1099) & (a1 != 0);
}
