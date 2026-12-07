#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc2690.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"

__regs_t sub_141fc2690(struct s_141fc2690_0 *a1)
{
    uint128_t v1, v4;
    uint64_t v2, v3;
    uint32_t v5;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = a1->f0x8_64;
        local_28 = v1;
        v3 = ((void * (*)(FD_ANYARGS))sub_1455293a0)(v2, &local_28,   &v4);
        if (v3 != 0) {
            sub_145051b80(&local_2c, v3, 0);
            v5 = local_2c;
            a1->f0x30_32 = v5;
            return __regs(  v5,   v4);
        }
    }
    return __tailcall(sub_144e3af40((void *)a1 + 48));
}
