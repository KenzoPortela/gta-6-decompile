#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b869e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int32_t sub_142b869e0(uint32_t a1)
{
    struct s_142b869e0_32 *v1;

    if ((uint8_t)sub_14528e7f0(a1) != 0) {
        v1 = (struct s_142b869e0_32 *)sub_1451e6790(a1);
        if (v1 != NULL) {
            return sub_140d6ce60(v1->f0x10_64);
        }
    }
    return 0xffffffff;
}
