#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a60.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145836640.h"

int32_t class_1463f14e0::vf3()
{
    uint32_t v1;

    v1 = this->f0x44_32;
    if (v1 != 0) {
        if ((int32_t)(*(uint32_u *)&g_14a943768 - v1) > 2999) {
            return sub_145836640(this);
        }
    }
    return v1;
}
