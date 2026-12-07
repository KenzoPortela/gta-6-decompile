#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455c3030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455c3030(uint64_t a1)
{
    uint64_t v1;
    int32_t v2;
    uint8_t v3, v5;
    void *v4, *v6;

    if (__builtin_expect(!!((uint32_t)(a1 - 12) < 3), 0)) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2728;
        v2 = *(uint32_u *)v1;
        if (v2 == -1) {
            return;
        }
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v2 < 0), 0)) {
            if (v3 == 0) {
                sub_1455db994();
            }
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = 2;
        } else {
            if (__builtin_expect(!!(v3 == 0), 0)) {
                sub_1455db994();
            }
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = v2;
        }
        v6 = *(ptr_u *)(*(uint64_u *)v4 + 4776);
        *(uint8_t *)(v6 + 0x12741) = 0;
        *(uint8_t *)(v6 + 0x12742) = v5;
        *(uint32_u *)v1 = 0xffffffff;
    } else if ((uint32_t)a1 == 43) {
        sub_14329d590(); return;
    }
    return;
}
