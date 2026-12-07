#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140731740.h"
#include "americas/src/sub_story/game/peds/peds_1453a84e0.h"

int32_t sub_140731740(struct s_140731740_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a1, 1)(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 < a1->f0x10_32) {
        if ((uint8_t)sub_1453a84e0() == 0) {
            v2 = (rbx & 0xffffffffffffff00) | a1->f0x2c_8;
        }
    }
    return v2;
}
