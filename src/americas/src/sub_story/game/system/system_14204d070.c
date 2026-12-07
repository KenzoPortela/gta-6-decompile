#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14204d070.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031190.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02c0.h"

void sub_14204d070(struct s_140031190_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_148fc01c0;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_148fc3118;
        v3 = (uint32_t)v1 >> 2;
        sub_144ff02c0(a1, v1, *(uint64_u *)(*(uint64_u *)&g_148fc3100 + 16), *(uint64_u *)&g_148fc3110 * v2, v2, 0);
        sub_144e2f870(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x6200) = 0;
    }
    return;
}
