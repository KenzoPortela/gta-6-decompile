#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444d9430.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a5d0.h"

void sub_1444d9430(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1444d9430_32 *v2;
    uint16_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_u *)a2;
    local_38 = *(uint128_u *)a1;
    v2 = (struct s_1444d9430_32 *)sub_145c3a5d0(&local_38, &local_28, &local_18, a4, v1, 4, 0x41a00000, 0x40800000, 0, 0, 0);
    if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 462) {
        v3 = v2->f0x2f0_16;
        if (((uint8_t)v3 & 8) == 0) {
            v2->f0x2f0_16 = v3 | 8;
        }
    }
    return;
}
