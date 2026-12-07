#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b300.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/system/system_140b0aa80.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"

void sub_14503b300(struct s_14521d2a0_0 *a1)
{
    uint64_t v1;

    sub_14521d280(a1);
    v1 = *(uint64_u *)&g_149e4eb40;
    if (v1 != (uint64_t)sub_140018ce0) {
        ((fn_t)v1)(a1); return;
    }
    sub_140018ce0(a1); return;
}
