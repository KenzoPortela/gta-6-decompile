#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea6620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ea6620(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8;
    uint16_t v4, v9;
    struct s_144ea6620_36 *v5;
    uint8_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint32_u *)(g_1484dcba8 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2));
    if (((uint8_t)v1 & 0x10) == 0) {
        return;
    }
    v2 = (uint64_t)((v1 & 0xe) | ((uint32_t)a1 == 1)) * 6;
    v3 = v2 + (uint64_t)g_1484dcb48;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)(g_1484dcb4a + v2);
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v5->f0x1236e_16 != v4) {
        v5->f0x1236e_16 = v4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v4) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v6 = *(uint8_t *)(g_1484dcb4c + v2);
    if (__builtin_expect(!!(v5->f0x1236c_8 != v6), 0)) {
        v5->f0x1236c_8 = v6;
        v7 = v5->f0x12520_64;
        if (__builtin_expect(!!(v5->f0x123ec_8 == v6), 0)) {
            v8 = v7 & 0xfffffffffff7ffff;
        } else {
            v8 = v7 | 0x80000;
        }
        v5->f0x12520_64 = v8;
    }
    v9 = *(uint16_u *)v3;
    if (__builtin_expect(!!(v5->f0x12378_16 != v9), 0)) {
        v5->f0x12378_16 = v9;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    return;
}
