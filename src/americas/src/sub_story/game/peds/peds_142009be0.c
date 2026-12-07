#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142009be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142009be0(void)
{
    void *v1;
    uint64_t v2, v5, v6;
    uint8_t v3, v4;
    float v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4824;
        v3 = *(uint32_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = v3;
        } else {
            sub_1455db994();
            v4 = v3;
            v3 = *(uint32_u *)v2;
        }
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
        v4 = v3;
    }
    if ((v3 & 6) == 0) {
        v5 = sub_1409805c0();
    } else {
        v5 = sub_1406d1da0();
    }
    if ((uint32_t)v5 >= 2) {
        v6 = (v4 & 6) == 0 ? (uint64_t)&g_1498e6440 : (uint64_t)&g_148fdbd80;
        v7 = *(float_u *)(v6 + 84);
        if (v7 != 0.0f) {
            return (*(uint32_u *)(v6 + 140) & 0x40) >> 6;
        }
    }
    return 0;
}
