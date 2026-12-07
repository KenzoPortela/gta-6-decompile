#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b72060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_14112dc20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_141b72060(struct s_141b72060_0 *a1, uint8_t a2)
{
    struct s_141b72060_32 *v1;
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = (struct s_141b72060_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 != NULL) {
        a1->f0x30_32 = 0x36cd9e35;
        sub_140567d60(v1->f0x9c_32, a1->f0x38_64);
        sub_140567d60(v1->f0x9c_32, a1->f0x40_64);
        if (a2 != 0) {
            sub_14112de00(local_50, a1->f0x38_64, 0x2fa32d29, 0xe2a49ad6, 4, 0, 2000);
            ((void (*)(FD_ANYARGS))sub_14055a1d0)(v1->f0x9c_32, local_50, 41, 214);
            sub_14112de00(local_70, a1->f0x40_64, 0xa4b0ff16, 0x3d5278e9, 4, 0, 2000);
            ((void (*)(FD_ANYARGS))sub_14055a1d0)(v1->f0x9c_32, local_70, 22, 233);
        }
    }
    return;
}
