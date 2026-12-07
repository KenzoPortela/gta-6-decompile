#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06150.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c061f0.h"

__regs_t sub_145c06150(struct s_145c06150_0 *a1, void *a2, struct s_1414a67c0_0 *a3)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1410dcc90)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    v1 = ((int8_t (*)(FD_ANYARGS))sub_145c061c0)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_145c061f0(a1->f0x10_64, *(uint32_u *)a2, a3) == 0) {
            return __tailcall(sub_1423d7a10(a1, a2, a3));
        }
        return __tailcall(sub_1414a67c0(a3));
    }
    return __regs(  v1,   v2);
}

int8_t sub_145c061c0(struct s_145c061c0_0 *a1)
{
    uint8_t v1;
    struct s_145c061c0_32 *v2;

    if ((uint8_t)sub_1410dcc90(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_145c061c0_32 *)a1->f0x10_64;
        v1 = v2->f0x28_16 == 1;
    }
    return v1;
}
