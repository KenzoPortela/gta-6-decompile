#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e23e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2350.h"

int8_t sub_1406e23e0(struct s_1406e23e0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 <= 6), 1)) {
        if (((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return 0;
        }
    }
    if ((uint8_t)(v1 - 12) >= 3) {
        v2 = VCALL(a1, 66)(a1);
        return as_f32((uint32_t)v2) >= *(float_u *)(g_149e2ee4c + ((uint64_t)*(uint8_t *)&g_149e2ee58 << 2));
    }
    return 0;
}
