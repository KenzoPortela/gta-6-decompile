#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451cf970(struct s_1451cf970_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_144eb5740(a1->f0x950_16, a1->f0x958_16) == 0), 0)) {
        v1 = 0;
    } else {
        sub_1451cf9c0((void *)a1 + 2384, &local_14);
        v1 = local_14;
    }
    a1->f0xc64_32 = v1;
    return;
}

void sub_1451cf9c0(struct s_1451cf9c0_0 *a1, void *a2)
{
    int16_t v1;
    uint32_t v2;
    int32_t v3, v4, v5, v6, v7, v8;
    struct s_1451cf9c0_35 *v9;
    uint8_t v10;
    void *v11;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return;
    }
    v1 = a1->f0x118_16;
    v2 = v1 > 3 ? (int32_t)v1 : 3;
    v3 = v2 - 3;
    v4 = (uint32_t)sub_144eb6c10(a1) - 1;
    v5 = (int32_t)v1 + 3;
    v6 = v5 >= v4 ? v4 : v5;
    if (v3 > v6) {
        return;
    }
    v7 = v2 - 4;
    do {
        v8 = v7 + 1;
        v9 = (struct s_1451cf9c0_35 *)sub_144eb7050(a1, (uint32_t)v8);
        if (v9 != NULL) {
            v10 = v9->f0x2b_8;
            v11 = a2 + ((uint64_t)((uint32_t)v10 >> 5) << 2);
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << (v10 & 0x1f));
        }
        v7 = v8;
    } while (v7 < v6);
    return;
}
