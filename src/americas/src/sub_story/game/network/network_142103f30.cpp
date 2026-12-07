#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103f30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int8_t class_146643a90::vf4()
{
    struct s_142103f30_32 *v1;
    uint64_t v2;

    v1 = (struct s_142103f30_32 *)sub_144ed2680();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    return (uint32_t)v2 - v1->f0x240_32 >= this->f0x10_32;
}
