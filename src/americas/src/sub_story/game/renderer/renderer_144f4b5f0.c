#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b5f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b620.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b630.h"

void sub_144f4b5f0(struct s_144f4b630_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a2;
    for (;;) {
        if ((uint8_t)sub_144f4b630(a1, v1) != 0) break;
        sub_144f4b620();
        v1 = (uint32_t)a2;
    }
    return;
}
