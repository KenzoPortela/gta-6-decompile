#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e8690.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/scene/scene_1442e85f0.h"

int8_t class_1465cb840::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1442e8690_32 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    if (sub_140a7bac0(v1) == 0) {
        v2 = (struct s_1442e8690_32 *)sub_140db7a60(v1);
        if (v2 == NULL) {
            v3 = v2;
        } else {
            v3 = (struct s_1442e8690_32 *)sub_1412a94d0(v2->f0x54_32, this->f0x10_32, this->f0x14_32, this->f0x18_8);
            v1 = (struct s_140a7bac0_0 *)(uint64_t)(uint32_t)(uint64_t)v3;
        }
        v4 = (v2 != NULL) & (uint8_t)(uint64_t)v1;
    } else {
        v4 = 0;
    }
    return v4;
}
