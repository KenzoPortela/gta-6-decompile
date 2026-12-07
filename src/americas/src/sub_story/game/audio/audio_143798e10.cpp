#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143798e10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143798ce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t class_14650bf90::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = ((uint64_t)(sub_144eda820(v1)));
    if (v2 == 0) {
        v3 = 2;
    } else {
        v4 = this->f0x10_32;
        v5 = *(uint32_u *)(v2 + ((uint64_t)(v4 >> 5) << 2) + 872);
        v3 = 2 - ((v5 >> (v4 & 0x1f)) & 1);
    }
    return v3;
}
