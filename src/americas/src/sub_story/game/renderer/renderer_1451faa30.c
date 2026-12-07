#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451faa30(int32_t a1)
{
    uint8_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    v1 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1451faac0(*(uint8_t *)(*(uint64_u *)v3 + 0x12742));
    v4 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a1 < 0) {
        v1 = 2;
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v3;
    *(uint8_t *)(v5 + 0x12741) = 0;
    *(uint8_t *)(v5 + 0x12742) = v1;
    return;
}
