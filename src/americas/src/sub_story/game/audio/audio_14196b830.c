#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040860.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14196b830(void)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14196b920_0 *v3;
    struct class_1465f5140 *v4;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    do {
        v3 = (struct s_14196b920_0 *)sub_14196b9c0(v2);
        v4 = (struct class_1465f5140 *)sub_144f97130(704);
        if (v4 != NULL) {
            v4->vt = (void *)&g_1465fa390;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v1 == 0) {
                v4->f0x8_64 = 0;
            }
            v4->f0x10_16 = 0xff00;
            v4->f0x12_8 = 0;
            v4->f0x14_64 = 1;
            v4->f0x1c_32 = 10;
            v4->vt = (void *)&g_1465f5140;
            sub_14007af60((void *)v4 + 32);
            v4->f0x2ac_32 = 0;
        }
        sub_14196b920(v3, 0, v4, 1);
        v2 = v2 + 1;
    } while (v2 != 32);
    return;
}

void sub_14196b920(struct s_14196b920_0 *a1, uint64_t a2, struct class_1465fa390 *a3, uint64_t a4)
{
    uint64_t local_28;

    if (a1->f0x7cc_32 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_28 = (uint32_t)a4;
    sub_14007baa0(a1, a2, a3, &local_28, 1);
    return;
}

void *sub_14196b9c0(int32_t a1)
{
    uint16_t v1;
    struct s_14196b9c0_32 *v2;

    v1 = *(uint16_u *)(g_14aa3460c + ((int64_t)a1 << 1));
    if (v1 >= 0) {
        v2 = *(ptr_u *)&g_14a924088;
        if (v2->f0x14_32 > (uint32_t)v1) {
            return (void *)((uint64_t)(uint32_t)v1 * 2080 + v2->f0x18_64);
        }
    }
    return NULL;
}
