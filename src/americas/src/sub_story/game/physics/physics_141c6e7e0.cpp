#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c6e7e0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_143163190.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_141c6e7e0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    v1 = sub_144da3550(*(uint64_u *)&local_38[8]);
    if (a4 <= 3 && (uint8_t)v1 != 0) {
        sub_143163190(((struct class_1463cdd30 *)(local_38)), a2, a3, a4);
    }
    return;
}
