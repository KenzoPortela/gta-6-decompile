#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddd8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_142ddd8e0(struct s_142ddd8e0_0 *a1, struct s_142ddd8e0_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a1->f0x58_32;
        if (__builtin_expect(!!(((uint8_t)v1 & 0xe0) == 0 && (a2->f0x54_32 >> (v1 & 0x1f)) & 1), 0)) {
            sub_145d102c0(a1, 3); return;
        }
    }
    return;
}
