#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e76d0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1418c8f40.h"

int8_t class_1465cbc00::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((uint64_t)(sub_140db7a60(((struct s_140a7bac0_0 *)(a2->f0x90_64)))));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x10_32;
        v4 = *(uint32_u *)(v1 + ((uint64_t)(v3 >> 5) << 2) + 92);
        v2 = (v4 >> (v3 & 0x1f)) & 1;
    }
    return v2;
}
