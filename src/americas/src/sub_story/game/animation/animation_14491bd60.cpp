#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14491bd60.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_1414503a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182bc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/animation/animation_14212e8f0.h"
#include "americas/src/sub_story/game/animation/animation_145e847c0.h"

void class_146697c50::vf17(uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_14182bc10(this, *(uint32_u *)a3); return;
    case 1:
        sub_1414503a0(this, *(uint32_u *)a3); return;
    case 2:
        sub_141ae8eb0(this, *(uint32_u *)a3); return;
    case 3:
        sub_145e847c0(this, *(uint32_u *)a3); return;
    case 4:
        sub_14212e8f0(this, *(uint32_u *)a3); return;
    default:
        __unreachable();
    }
}
