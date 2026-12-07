#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145804360.h"
#include "americas/src/sub_story/game/streaming/streaming_145a161e0.h"

__regs_t sub_140938790(uint32_t a1, struct s_140938790_1 *a2)
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v4;
    struct s_14248d9b0_0 *v3;
    struct s_14248dc70_0 *v5;
    int64_t v6;
    uint64_t local_8;

    local_8 = rsi;
    v1 = a1 - 2;
    v2 = *(int32_u *)(g_14674eadc + (v1 << 2)) + (uint64_t)g_14674eadc;
    switch (v1) {
    case 0:
        if (a2->f0x24_8 != 1) {
            sub_145a161e0(a2->f0x0_64, a2->f0x8_64);
            if (a2->f0x20_32 == 1) {
                *(uint8_t *)&g_1475e7c10 = 1;
            }
            v3 = *(ptr_u *)&g_1475ddb90;
            if (v3 == NULL) {
                v3 = (struct s_14248d9b0_0 *)sub_144f97130(1488);
                if (v3 != NULL) {
                    sub_14248d9b0(v3, a2->f0x10_64, a2->f0x18_64, a2->f0x28_64);
                }
                *(ptr_u *)&g_1475ddb90 = v3;
            }
            ((void (*)(FD_ANYARGS))sub_14248dc30)(v3,   &xmm0,   &v4);
            return __regs(  (uint64_t)(uint8_t)v4 - 1,   xmm0);
        }
        *(uint8_t *)&g_1475e7c10 = 1;
        break;
    case 1:
        sub_1458044a0();
        xmm0 = __clobbered_xmm0;
        break;
    case 2:
        v5 = *(ptr_u *)&g_1475ddb90;
        if (v5 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14248dc70)(v5,   &xmm0);
        }
        break;
    case 3:
        return __regs(  *(uint8_t *)&g_1475e7c14,   xmm0);
    case 4:
        break;
    case 5:
        if (*(uint8_t *)&g_1475e7c10 != 0) {
            return __regs(  0xffffffffffffffff,   xmm0);
        }
        v6 = ((uint64_t (*)(FD_ANYARGS))sub_14248e070)(*(uint64_u *)&g_1475ddb90,   &xmm0);
        if (v6 < 1) {
            return __regs(  v6,   xmm0);
        }
        *(uint8_t *)&g_1475e7c14 = 1;
        return __regs(  v6,   xmm0);
    default:
        __indirect_jump(__undef64(),   g_14674eadc,   v2,   a2,   r8,   r9,   r10,   r11);
    }
    return __regs(  0,   xmm0);
}
