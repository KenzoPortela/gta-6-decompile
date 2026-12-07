#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a547c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416190a0.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"

int8_t class_146316f10__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1416190a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a25430(v1);
    }
    return 1;
}
