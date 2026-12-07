#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144119f30.h"
#include "americas/src/sub_story/game/physics/physics_1419b4010.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"

void sub_144119f30(uint64_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144fe33d0(v1) == 0) {
        return;
    }
    sub_1419b4010(v1, 3, 0); return;
}
