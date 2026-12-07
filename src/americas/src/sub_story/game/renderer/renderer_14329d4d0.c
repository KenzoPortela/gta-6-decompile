#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14329d4d0(void)
{
    uint64_t v1;
    void *v2, *v4, *v6;
    uint32_t v3;
    int32_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = *(uint8_t *)(v2 + 0x12742);
    if (*(uint32_u *)&g_146ade730 != v3) {
        if (*(uint32_u *)&g_146ade734 != v3) {
            return;
        }
        v4 = (void *)&g_146ade73c;
    } else {
        v4 = (void *)&g_146ade738;
    }
    v5 = *(uint32_u *)v4;
    if (v5 < 0) {
        return;
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v6 + 2412) = v3;
    if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    *(uint8_t *)(v2 + 0x12741) = 0;
    *(uint8_t *)(v2 + 0x12742) = v5;
    return;
}
