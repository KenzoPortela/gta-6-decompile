#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dac620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t sub_145dac620(struct s_145dac620_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    if (a1->f0xb04_32 <= a2) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_1453aaea0(a1->f0x4a8_64, a1->f0x4b0_16, 54, a2);
        v3 = (uint32_t)sub_1453aaea0(a1->f0x4a8_64, a1->f0x4b0_16, 66, a2);
        if (v3 != 0) {
            v1 = v3 > v2 ? v3 : v2;
        } else {
            v1 = v2;
        }
    }
    return v1;
}
