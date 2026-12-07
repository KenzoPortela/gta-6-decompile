#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb53b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140e5ebe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb53b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    uint8_t local_58[56];

    if ((uint8_t)sub_140e5ebe0() != 0) {
        v1 = a7;
        v2 = a6;
        v3 = a5;
        *(uint64_u *)local_58 = a1;
        *(uint64_u *)&local_58[8] = a2;
        *(uint64_u *)&local_58[16] = a3;
        *(uint64_u *)&local_58[24] = a4;
        *(uint64_u *)&local_58[32] = v3;
        *(uint64_u *)&local_58[40] = v2;
        *(uint64_u *)&local_58[48] = v1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453d5db0(*(uint64_u *)&g_147b99ea0, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), local_58, sub_142915760);
    }
    return;
}
