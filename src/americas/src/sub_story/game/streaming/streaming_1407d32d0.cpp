#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1407d32d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0b90.h"

int8_t class_1463ae7f0::vf2()
{
    return sub_1407d32e0(this->f0x8_32, this->f0xc_32);
}

int8_t sub_1407d32e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (*(uint64_u *)&g_147eff2c0 - *(uint64_u *)&g_147eff2b8 > 15) {
        return 0;
    }
    if (*(uint32_u *)&g_147eff2ac == 0) {
        return 0;
    }
    v1 = 12;
    v2 = 0;
    do {
        v3 = *(uint64_u *)&g_147eff2b0 + v1;
        if ((uint8_t)sub_142ef0b90(*(uint32_u *)(v3 - 4), *(uint32_u *)v3, a1, a2) == 0) goto continue_1407d3347;
        v4 = *(uint64_u *)&g_147eff2c0 - *(uint64_u *)(v3 - 12);
        if (v4 < 15) {
            return 1;
        }
    continue_1407d3347:
        v2 = v2 + 1;
        v1 = v1 + 24;
    } while (v2 < *(uint32_u *)&g_147eff2ac);
    return 0;
}
