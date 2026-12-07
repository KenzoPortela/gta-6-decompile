#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b65c40.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int32_t sub_143b65c40(struct s_143b65c40_0 *a1, struct s_143b65c40_1 *a2)
{
    void *v1;
    uint32_t v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2)   == 0 || a2->f0x2c_32 != 0) {
        return 0;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL || *(uint8_t *)(v1 + 49) != 0 || *(uint8_t *)(v1 + 384) != 0 || *(uint8_t *)(v1 + 48) == 0) {
        v2 = 1;
    } else if ((uint8_t)sub_144ee56b0(a1->f0x18_64) == 0) {
        v2 = 1;
    } else {
        v2 = (uint32_t)sub_144f86280() < 4;
    }
    return v2;
}
