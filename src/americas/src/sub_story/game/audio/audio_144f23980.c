#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f23980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_1400935d0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f23980(struct s_144f23980_0 *a1)
{
    uint64_t v1, v3;
    struct s_144f23980_33 *v2;
    uint32_t v4;

    v1 = *(uint64_u *)&g_149c3a8d0;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = v2->f0x1400_64;
        v2->f0x1400_64 = *(uint64_u *)&g_149c3a8e8;
        if (__builtin_expect(!!(v1 != (uint64_t)sub_144f23a80), 0)) {
            ((fn_t)v1)(a1, v2);
        } else {
            sub_144f23a80(a1);
        }
        v2->f0x1400_64 = v3;
    }
    a1->f0xa_8 = 0;
    sub_144f23a90(&g_149c37880, a1);
    v4 = atomic_add32((uint64_t)&g_149c3a900, 1);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0), 0)) {
        sub_144f23ad0(); return;
    }
    sub_144fab4b0(1);
    ((void (*)(FD_ANYARGS))sub_144f23ad0)(1);
    sub_144da28d0(1); return;
}

void sub_144f23a80(struct s_144f23a80_0 *a1)
{
    struct s_1400935d0_0 *v1;

    v1 = (struct s_1400935d0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1400935d0(v1); return;
    }
    return;
}

void sub_144f23a90(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4, v5;
    bool v6;

    for (;;) {
        v1 = *(uint32_u *)a1;
        for (;;) {
            v2 = (uint32_t)v1 & 0x3ff;
            v3 = (uint64_t)a1 + (v2 << 2) + 8;
            if (*(uint32_u *)v3 != (uint32_t)v1) break;
            v4 = v1 + 1;
            v5 = atomic_cas32((uint64_t)a1, (uint32_t)v1, v4);
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? (uint64_t)(uint32_t)v1 : (uint64_t)v5;
            if ((uint32_t)v1 == (uint32_t)v7) {
                *(ptr_u *)(a1 + (v2 << 3) + 4104) = a2;
                *(uint32_u *)v3 = v4;
                return;
            }
            v1 = v7;
        }
    }
}
