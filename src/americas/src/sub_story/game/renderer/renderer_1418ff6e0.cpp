#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff6e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/audio/audio_141651200.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff730.h"

int32_t class_14619a4c0::vf12(void *a2, void *a3)
{
    uint64_t r9;
    uint64_t v1;
    int16_t v2;
    uint32_t v3;

    v1 = ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf12(a2, a3, r9);
    v2 = this->f0x1a_16;
    if (v2 >= 0) {
        v3 = *(uint32_u *)(*(uint64_u *)a3 + 56);
        if (v3 != 0) {
            if ((int32_t)(*(uint32_u *)&g_14a943768 - v3) >= v2) {
                sub_1418ff730(((struct s_1401f1400_1 *)(*(uint64_u *)a2)));
                v1 = (uint32_t)v1;
            }
        }
    }
    return v1;
}
