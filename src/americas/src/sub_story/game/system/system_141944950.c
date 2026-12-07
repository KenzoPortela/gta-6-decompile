#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141944950.h"
#include "americas/src/sub_story/game/system/system_141944970.h"

int8_t sub_141944950(uint32_t a1, uint128_t a2)
{
    uint128_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_141944970)(a1, a2,   &v1);
    return f32_lessgreater(as_f32((uint32_t)v1), 0.0f);
}
