#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112890.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1413476d0.h"
#include "americas/src/sub_story/game/system/system_141e84da0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_142112890(struct s_1413476d0_1 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_249[1];
    uint8_t local_248[32];
    uint8_t local_228[16];
    uint8_t local_218[512];

    *(ptr_u *)local_248 = local_249;
    *(ptr_u *)&local_248[8] = (void *)sub_144796010;
    *(ptr_u *)&local_248[16] = (void *)sub_140004380;
    *(ptr_u *)&local_228[8] = local_218;
    *(uint64_u *)local_228 = 64;
    *(ptr_u *)&local_248[24] = (void *)sub_140004380;
    sub_1413476d0(&g_149e483e8, a1, local_228, local_248);
    v1 = *(uint32_u *)&local_228[4];
    *(uint32_u *)&local_228[4] = 0;
    v2 = *(uint64_u *)&local_228[8];
    if ((uint64_t)local_218 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1 != 0;
}
