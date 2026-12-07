#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455af6f0(void)
{
    void *v1, *v5, *v7;
    uint64_t v2;
    int32_t v3;
    uint8_t v4, v6;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 1976;
    v3 = *(uint32_u *)v2;
    v4 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v3 < 0), 0)) {
        if (v4 == 0) {
            sub_1455db994();
        }
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = 2;
    } else {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
        }
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = v3;
    }
    v7 = *(ptr_u *)(*(uint64_u *)v5 + 4776);
    *(uint8_t *)(v7 + 0x12741) = 0;
    *(uint8_t *)(v7 + 0x12742) = v6;
    *(uint32_u *)v2 = 2;
    return;
}
