#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455c1210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144e96e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1455c1210(void)
{
    void *v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    return *(uint32_u *)(g_148fca274 + ((v2 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 7));
}
