#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"

__regs_t sub_144ee9db0(struct s_144ee9db0_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint16_t v1, v2;
    int32_t v3;

    if (a1 != NULL) {
        v1 = a1->f0x10_16;
        v2 = a1->f0x24_16;
        v3 = v1 >= v2 ? (uint32_t)v2 : (uint32_t)v1;
        return __regs(  (uint32_t)v3,   insert128(xmm0, as_u32((float)v3 / (float)(int32_t)(uint32_t)v2), 0, 32));
    }
    return __regs(  rax,   0x3f800000);
}
