#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611930.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144611890.h"

uint64_t class_146642900::vf4()
{
    uint128_t xmm0;
    uint128_t v1;
    uint32_t v2;

    v1 = insert128(xmm0, as_u32((float)*(int32_u *)&g_14a9450f0 * *(float_u *)&g_14a94511c), 0, 32);
    v2 = v_fcmp_ole32x4((uint128_t)this->f0x10_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)this->f0x14_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
