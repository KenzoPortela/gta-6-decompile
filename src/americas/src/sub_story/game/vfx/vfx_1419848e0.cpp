#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1419848e0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_143163040.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_1419848e0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        return;
    }
    if ((uint8_t)a4 == 0) {
        if (a3 > 23) {
            return;
        }
    } else if (a3 >= 7) {
        return;
    }
    sub_143163040(((struct class_1463cdd30 *)(local_38)), a2, a3, a4, a5);
    return;
}
