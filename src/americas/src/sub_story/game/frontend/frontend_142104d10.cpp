#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104d10.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"

int8_t class_146642660::vf4()
{
    struct s_142104d10_32 *v1;
    uint64_t v2;

    v1 = (struct s_142104d10_32 *)sub_145047900();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
    return (uint32_t)v2 - v1->f0xf8_32 <= this->f0x10_32;
}
