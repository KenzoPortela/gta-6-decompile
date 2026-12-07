#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144420e00.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_144420d90.h"

uint64_t class_146606b90::vf4()
{
    uint128_t v1;
    uint32_t v2;

    ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(((char *)((void *)this)) + 16,   &v1);
    v2 = v_fcmp_ole32x4((uint128_t)this->f0x1c_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)this->f0x20_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
