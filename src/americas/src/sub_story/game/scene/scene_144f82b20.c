#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f82b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/scene/scene_144f82d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f82b20(struct s_144f82b20_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v5;
    uint8_t v4;

    v1 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 4241;
        v4 = *(uint8_t *)v3;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v1 = __clobbered_rdx;
        } else {
            sub_1455db994();
            v1 = __clobbered_rdx;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241;
        v4 = *(uint8_t *)v3;
    }
    *(uint8_t *)v3 = 1;
    sub_144f82d50(a1, (v1 & 0xffffffffffffff00) | 1, 0, 0);
    if ((uint8_t)sub_144f82c30(a1) != 0) {
        v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_144efcdd0(*(uint32_u *)(v5 + 156)) != 0) {
            sub_140651480(*(uint64_u *)&g_14ab56e30, v5, 37, 1, 1, 5);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v3 = v4;
    return;
}

int8_t sub_144f82c30(struct s_144f82c30_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_144f82c90(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (a1->f0xd1_8 == 0) & a1->f0xb9_8;
    }
    return v2;
}
