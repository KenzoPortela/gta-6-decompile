#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d34030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_142d29260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t class_1463749f0__vf38(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    struct s_142d34030_32 *v1;
    uint32_t v2, v3;
    struct s_142d34030_33 *v4;

    v1 = (struct s_142d34030_32 *)sub_142d29260(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v3) == 0) {
        v4 = (struct s_142d34030_33 *)sub_144dd7540(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v2 = (rsi & 0xffffffffffffff00) | ((v4->f0x898_64 != 0) & (v4->f0x10_8 >> 5));
        }
    }
    return v2;
}
