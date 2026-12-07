#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a8be0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_14245b560.h"

int8_t sub_1417a8be0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1417a8be0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1417a8be0_32 *)sub_14245b5d0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_8 & 1;
    }
    return v2;
}
