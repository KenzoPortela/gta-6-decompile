#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e585e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140537400(struct s_140537400_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v8, v9;
    uint16_t v5, v10;
    struct s_140537400_35 *v6;
    uint8_t v7;

    v1 = (uint32_t)(a2 << 2) & 0xc;
    v2 = v1 + 2;
    sub_140537520(v1 | 0x12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (uint64_t)v2 * 6;
    v4 = v3 + (uint64_t)g_1484dcb48;
    v5 = *(uint16_u *)(g_1484dcb4a + v3);
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v6->f0x1236e_16 != v5) {
        v6->f0x1236e_16 = v5;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ee_16 != v5) << 20) | (v6->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = *(uint8_t *)(g_1484dcb4c + v3);
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v8 = v6->f0x12520_64;
        if (v6->f0x123ec_8 == v7) {
            v9 = v8 & 0xfffffffffff7ffff;
        } else {
            v9 = v8 | 0x80000;
        }
        v6->f0x12520_64 = v9;
    }
    v10 = *(uint16_u *)v4;
    if (v6->f0x12378_16 != v10) {
        v6->f0x12378_16 = v10;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    return sub_144e585e0(a1->f0x49e0_64);
}

void sub_140537520(uint64_t a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)(g_1484dcba8 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) = a1;
    return;
}
