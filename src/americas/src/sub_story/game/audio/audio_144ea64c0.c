#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea64c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/audio/audio_144ea6620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ea64c0(void)
{
    uint64_t v1, v2, v6, v7;
    void *v3;
    struct s_144ea64c0_37 *v4;
    uint8_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!(*(uint8_t *)(g_148767745 + v2) != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint8_t *)v1;
    }
    if (*(uint8_t *)(g_148767740 + v2) == 1) {
        ((void (*)(FD_ANYARGS))sub_144ea6610)(64); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)(*(uint64_u *)v3 + 4776);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    v5 = *(uint8_t *)(g_146b4d702 + *(uint8_t *)v1);
    if (v4->f0x1236c_8 == v5) {
        return;
    }
    v4->f0x1236c_8 = v5;
    v6 = v4->f0x12520_64;
    if (__builtin_expect(!!(v4->f0x123ec_8 == v5), 0)) {
        v7 = v6 & 0xfffffffffff7ffff;
    } else {
        v7 = v6 | 0x80000;
    }
    v4->f0x12520_64 = v7;
    return;
}

void sub_144ea6610(void)
{
    sub_144ea6620(0); return;
}
