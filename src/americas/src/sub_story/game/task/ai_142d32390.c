#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d32390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d32280.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

int32_t class_146375030__vf38(uint64_t a1, struct s_142d32390_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_142d32390_32 *v2;
    struct s_142d32390_33 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d32390_32 *)sub_140de5ee0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_145440dc0(v1) == 0) {
        v3 = (rsi & 0xffffffffffffff00) | ((v2->f0x1660_8 & 2) >> 1);
    } else {
        v4 = (struct s_142d32390_33 *)sub_144dd7540(v1);
        if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0) {
            v3 = 0;
        }
    }
    return v3;
}
