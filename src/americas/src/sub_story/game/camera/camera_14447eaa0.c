#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447eaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14447eaa0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = (uint32_t)a1 & 3;
    if ((uint8_t)a2 == 0) {
        v2 = ~v1 & *(uint32_u *)&g_147bd5a54;
    } else {
        v2 = v1 | *(uint32_u *)&g_147bd5a54;
    }
    *(uint32_u *)&g_147bd5a54 = v2;
    return;
}
