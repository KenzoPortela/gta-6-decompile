#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_142338590.h"

uint64_t class_1461b81f0::vf19(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v3;

    v1 = this->f0x50_64;
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    if (v2 == 0) {
        return ((fn_t)v3)(v1, v1, a3);
    }
    return ((fn_t)v3)(v2, v1, a3);
}
