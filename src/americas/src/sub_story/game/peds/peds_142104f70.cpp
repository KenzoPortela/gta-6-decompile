#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_1466423c0::vf4()
{
    uint64_t v1;
    struct s_142104f70_32 *v2;
    uint32_t v3;
    bool v4;
    uint8_t v5, v7;
    struct s_142104f70_33 *v6;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v1);
    v2 = (struct s_142104f70_32 *)sub_145073c10();
    v3 = this->f0x10_32;
    v4 = v3 != 0;
    v5 = (uint32_t)v1 - v2->f0xb90_32 <= v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v6 = (struct s_142104f70_33 *)sub_145073c10();
        v7 = v6->f0xb8e_8;
    } else {
        v7 = v4 & v5;
    }
    return v7;
}
