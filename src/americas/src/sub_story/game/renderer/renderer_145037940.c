#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145037940.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t sub_145037940(struct s_145037940_0 *a1)
{
    uint32_t local_c;

    if ((uint8_t)sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16) != 0) {
        sub_145110740(a1->f0xaf4_32, &local_c);
        return sub_144f57850(local_c);
    }
    return 0;
}
