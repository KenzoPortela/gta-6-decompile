#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144adb410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144adb410(struct s_144adb410_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_144adb410_32 *v4;

    v1 = a1->f0x40_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_140006c10_32 *)(*(ptr_u *)(a1->f0x38_64 + (v2 << 3))));
        if (v4 != NULL && v4->f0xc_32 == 0) {
            sub_144adb460(((struct s_144adb470_0 *)(v4)));
            v3 = a1->f0x40_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_144adb460(struct s_144adb470_0 *a1)
{
    sub_144adb470(a1); return;
}

void sub_144adb470(struct s_144adb470_0 *a1)
{
    struct s_144adb470_32 *v1;
    struct class_1466d0f58 *v2, *v3;
    uint64_t v4;

    v1 = (struct s_144adb470_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        if (a1->f0x80_8 == 1 && v1->f0x8_16 != 0) {
            v2 = (struct class_1466d0f58 *)a1->f0x60_64;
            if (v2 == NULL) {
                v2 = (struct class_1466d0f58 *)sub_144f97130(144);
                if (v2 != NULL) {
                    ((struct class_1466d0f58 *)(v2))->ctor_2();
                }
                a1->f0x60_64 = (uint64_t)v2;
            }
            v2->f0x8e_8 = 1;
            return;
        }
    }
    v3 = (struct class_1466d0f58 *)a1->f0x60_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x80_64;
    if (v4 != 0) {
        sub_140bfb010(((void *)(v4)));
        v3->f0x80_64 = 0;
    }
    v3->vt->vf0_deleting_dtor(v3, 1);
    a1->f0x60_64 = 0;
    return;
}

struct class_1466d0f58 *class_1466d0f58::ctor_2()
{
    struct class_1466d0f58 *self = this;
    void *v1;
    uint64_t v2, v3;

    self->vt = ((struct class_1466d0f58_vtbl *)((void *)&g_1466d0f58));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)((void *)self)) + 8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        self->f0x28_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
        self->f0x50_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    self->f0x80_64 = 0;
    self->f0x88_8 = 0;
    self->f0x89_32 = 0xffffffff;
    self->f0x8d_16 = 511;
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x28_64 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return self;
}
