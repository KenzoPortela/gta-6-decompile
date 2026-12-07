#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f72d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void *sub_1440f72d0(struct s_1440f72d0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a3 != 0) {
        if ((uint32_t)sub_144dc06c0(a2) > a3) {
            a1 = NULL;
            return (void *)a1;
        }
    }
    if (a1 == NULL || a1->f0x30_8 != 3) {
        a1 = NULL;
    }
    return (void *)a1;
}
