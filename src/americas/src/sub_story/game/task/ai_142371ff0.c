#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142371ff0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/scene/scene_141581280.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"

void sub_142371ff0(float a1)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = *(v256_u *)&g_14ab5cdc0;
    *(float_u *)&g_14ab46144 = a1;
    *(v256_u *)local_28 = v1;
    ((void (*)(FD_ANYARGS))sub_1423710a0)(local_28,   &v2);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)&g_14ab461c8 = 0;
    }
    return;
}
