#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145236160.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint64_t sub_145236160(struct s_145236160_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if ((v1 & 0x10000) != 0) {
        return 1;
    }
    if ((v1 & 0x200) != 0) {
        return (uint32_t)((v1 >> 11) & 1) + 4;
    }
    v2 = a1->f0x30_8;
    if (v2 == 12) {
        v3 = 2;
    } else {
        v3 = (uint64_t)(v2 == 13) * 3;
    }
    return v3;
}
