#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6c290.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"

int8_t sub_141f6c290(void)
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 4) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14926a998;
    v2 = *(uint32_u *)&g_14926a99c;
    if (v1 >= v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_14926a988;
    }
    if (v1 != v2 - v3) {
        v4 = 1;
    } else {
        v4 = *(uint32_u *)&g_147c1cc94 != 0;
    }
    return v4;
}
