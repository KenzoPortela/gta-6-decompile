#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6320.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/network/network_141d26d70.h"
#include "americas/src/sub_story/game/network/network_145ab6390.h"
#include "americas/src/sub_story/game/network/network_145ab63a0.h"

__regs_t sub_145ab6320(struct s_145ab6320_0 *a1)
{
    uint128_t xmm0;
    struct s_145ab6320_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14aad4500;
    if (v1 == NULL || v1->f0x20_8 != 1) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (__builtin_expect(!!(a1->f0x2dc8_8 != 0), 0)) {
        v2 = 4;
    } else {
        v1 = (struct s_145ab6320_32 *)((int32_t (*)(FD_ANYARGS))sub_145ab6390)(1, 0,   &xmm0);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return __regs(  (uint64_t)v1,   xmm0);
        }
        v2 = 4 - (uint32_t)(uint8_t)sub_145ab63a0(1, 0);
    }
    return __tailcall(sub_141d26d70(a1, v2));
}
