#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141733e70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/audio/audio_14245b560.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/peds/peds_1457baa60.h"
#include "americas/src/sub_story/game/system/system_145eb1740.h"

void sub_141733e70(struct class_1461da120 *a1)
{
    struct s_141733e70_33 *v1;

    if ((a1->f0x310_64 | a1->f0x308_64) == 0) {
        return;
    }
    if (*(uint32_u *)(a1->f0x2f0_64 + 8) != 0xf2e0deb8) {
        sub_141733f00(a1); return;
    }
    v1 = (struct s_141733e70_33 *)sub_144fd4560(*(uint64_u *)&g_14ab5cdf8);
    if (v1 != NULL && (v1->f0x38c_32 & 0xfffffffb) != 0) {
        if (v1->f0x1c0_64 == *(uint64_u *)a1->f0x78_64) {
            sub_14245b560(*(uint64_u *)&g_14ab5cdf8, *(uint32_u *)(a1->f0x2f8_64 + 8));
        }
    }
    sub_141733f00(a1); return;
}

void sub_141733f00(struct class_1461da120 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x308_64;
    if (v1 != 0) {
        sub_1457baa60(*(uint64_u *)&g_14ab5cdf8, a1->f0x2f0_64, v1);
        a1->f0x308_64 = 0;
    }
    v2 = a1->f0x310_64;
    if (v2 != 0) {
        sub_141733f70(*(uint64_u *)a1->f0x78_64, a1->f0x2f0_64, v2);
        a1->f0x310_64 = 0;
    }
    return;
}

void sub_141733f70(struct s_140d6aeb0_0 *a1, struct s_141733f70_1 *a2, uint64_t a3)
{
    struct s_141733fb0_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_141733fb0_0 *)sub_1408081d0(a1, a2->f0x8_32);
        if (v1 != NULL) {
            sub_141733fb0(v1, a3); return;
        }
    }
    return;
}

void sub_141733fb0(struct s_141733fb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7, v9, v10;
    void *v2, *v4, *v5;
    uint64_t v3, v8;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    for (;;) {
        v5 = v2 + 8;
        if (*(uint64_u *)v2 == a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, v4 - (uint64_t)v5);
    a1->f0x2c_32 = a1->f0x2c_32 - 1;
    v6 = a1->f0x10_32;
    v7 = a1->f0x14_32;
    if (v7 == v6) {
        sub_145eb1740((void *)a1 + 16, (v7 > 1 ? v7 >> 1 : 1) + v7);
        v8 = a1->f0x10_32;
    } else {
        v8 = v6;
    }
    v9 = v8 + a1->f0x18_32 - 1;
    v10 = v9 - (v9 >= (uint32_t)v8 ? (uint32_t)v8 : 0);
    a1->f0x18_32 = v10;
    *(uint64_u *)(a1->f0x20_64 + ((uint64_t)v10 << 3)) = a2;
    a1->f0x14_32 = a1->f0x14_32 + 1;
    return;
}
