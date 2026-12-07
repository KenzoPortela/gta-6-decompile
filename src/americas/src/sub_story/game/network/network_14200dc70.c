#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200dc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200dc70(void)
{
    void *v1, *v6;
    uint64_t v2;
    int32_t v3;
    uint8_t v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1451faac0(*(uint8_t *)(*(uint64_u *)v2 + 0x12742));
    v3 = *(uint32_u *)&g_146ade594;
    v4 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v3 < 0) {
        v5 = 2;
    } else {
        v5 = v3;
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    *(uint8_t *)(v6 + 0x12741) = 0;
    *(uint8_t *)(v6 + 0x12742) = v5;
    return;
}
