#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/physics/physics_1413ce560.h"

int8_t sub_141f6c2f0(void)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    struct s_141f6c2f0_33 *v5;

    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 3) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14760e6f0;
    v2 = *(uint32_u *)&g_14760e6f4;
    if (v1 >= v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_14760e6e0;
    }
    if (v1 != v2 - v3) {
        v4 = 1;
    } else {
        v5 = *(ptr_u *)&g_1478aeef0;
        v4 = v5->f0x4_32 != 0;
    }
    return v4;
}
