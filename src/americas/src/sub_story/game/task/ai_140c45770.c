#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c45770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1454a25a0.h"

int32_t sub_140c45770(struct s_140c45770_0 *a1, struct s_1454a25a0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x378_32;
    if (((uint8_t)v1 & 8) != 0) {
        sub_1454a25a0(a1, a2);
    }
    return (v1 & 8) >> 3;
}
