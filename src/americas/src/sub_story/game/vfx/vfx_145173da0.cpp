#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145173da0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6690.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a66e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6750.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465bbed0::sub_145173da0()
{
    sub_145173dc0(((struct class_1465bd670 *)(this->f0x38_64)));
    this->f0x40_8 = this->f0x40_8 & 0xfc;
    return;
}

void sub_145173dc0(struct s_145173dc0_0 *a1)
{
    uint64_t v1, v2;

    sub_145173ec0(((struct s_14000bb80_33 *)(a1)));
    v1 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v1 != (uint64_t)class_1465bd670__vf5) {
        if (v1 != (uint64_t)class_1465c2670__vf5) {
            if (v1 != (uint64_t)class_1465c2770__vf5) {
                ((fn_t)v1)(a1);
            } else {
                class_1465c2770__vf5((struct class_1465c2770 *)a1);
            }
        } else {
            class_1465c2670__vf5((struct class_1465c2670 *)a1);
        }
    } else {
        class_1465bd670__vf5((struct class_1465bd670 *)a1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (v2 == (uint64_t)class_1465c2670__vf6) {
        class_1465c2670__vf6((struct class_1465c2670 *)a1);
    } else if (v2 == (uint64_t)class_1465c27b0__vf6) {
        class_1465c27b0__vf6((struct class_1465c27b0 *)a1);
    } else if (v2 != (uint64_t)class_1465c2cf0__vf6) {
        ((fn_t)v2)(a1);
    } else {
        class_1465c2cf0__vf6((struct class_1465c2cf0 *)a1);
    }
    a1->f0x30_8 = 0;
    return;
}

void class_1465bd670__vf5(struct class_1465bd670 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_1402a67f0(((struct s_14004cb50_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_145173ec0(struct s_145173ec0_0 *a1)
{
    int32_t v1;
    int64_t v2, v7;
    uint64_t v3, v4;
    struct s_145173ec0_32 *v5;
    void *v6;

    v1 = a1->f0x24_32 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(a1->f0x28_64 + v4 - 8)));
        sub_1402a6890(v5);
        if (v5->f0xc_32 == 0) {
            sub_141546250(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = (void *)(a1->f0x28_64 + v4);
            memmove(((char *)(v6)) - 8, v6, v3 + ((uint64_t)a1->f0x24_32 << 3));
            a1->f0x24_32 = a1->f0x24_32 - 1;
        }
        v3 = v3 + 8;
        v7 = v2 - 1;
        if (v2 < 2) break;
        v2 = v7;
    }
    return;
}
