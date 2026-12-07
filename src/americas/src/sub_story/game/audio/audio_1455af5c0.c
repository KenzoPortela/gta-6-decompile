#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455af5c0(uint64_t a1, uint64_t a2)
{
    uint8_t v1, v3;
    void *v2;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((int32_t)a1 < 0), 1)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
            a1 = __clobbered_rcx;
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        a1 = (a1 & 0xffffffffffffff00) | 2;
        v3 = 0;
    } else {
        if (v1 == 0) {
            sub_1455db994();
            a2 = (uint32_t)a2;
            a1 = (uint32_t)a1;
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if ((int32_t)a2 > -1) {
            *(uint8_t *)(v2 + 0x12740) = a2;
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    *(uint8_t *)(v2 + 0x12741) = v3;
    *(uint8_t *)(v2 + 0x12742) = a1;
    return;
}
