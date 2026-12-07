#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec2fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"

int32_t sub_145ec2fe0(struct s_141315570_0 *a1, struct s_145ec2fe0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    local_38 = 0;
    v3 = (uint8_t)sub_142b48800(a1, v1, &local_38, a3);
    if ((a3 & v3) == 1) {
        sub_141315570(a1, local_38, a2->f0x0_32, a4, 0, 0);
    }
    if (v3 != 0) {
        return v2;
    }
    return 0;
}
