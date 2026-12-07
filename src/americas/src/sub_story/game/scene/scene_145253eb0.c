#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145253eb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403e3660.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"

uint64_t sub_145253eb0(struct s_145253eb0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145253ed0)(a1, 28);
    }
    return v1;
}

uint64_t sub_145253ed0(struct s_145253ed0_0 *a1)
{
    uint64_t v1;
    uint8_t local_14[12];

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        *(uint8_t *)local_14 = 2;
        *(uint64_u *)&local_14[4] = 0;
        sub_1454357e0(v1, 1, local_14);
    }
    sub_1403e36d0(a1->f0x9c_32);
    return sub_1403e3660(a1, 132);
}
