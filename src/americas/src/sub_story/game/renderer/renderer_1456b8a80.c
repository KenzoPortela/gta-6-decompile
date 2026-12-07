#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t sub_1456b8a80(struct class_146404bd0 *a1, struct s_140091fc0_0 *a2)
{
    struct s_140091fc0_1 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    sub_144ecf9d0(a1);
    sub_1456b8b10(a1);
    v1 = (struct s_140091fc0_1 *)sub_140d4a2b0(a2, __noarg, __noarg);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
        v2 = 1;
    } else {
        if ((uint8_t)sub_140091fc0(a2, v1) != 0) {
            if ((uint8_t)sub_1403e58c0(a1, a2, &local_14, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v3 = local_14;
            sub_144ecf9b0();
            return v3;
        }
        v2 = 10;
    }
    sub_1403e9ba0(a1, v2);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_1456b8b10(struct class_146404bd0 *a1)
{
    sub_1403e8780(a1); return;
}
