#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"

void sub_1453f8e30(struct class_146659830 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149e39830;
    *(uint64_u *)&g_149e39830 = v1 + 1;
    a1->f0x8_64 = v1;
    sub_1453f8e90(a1);
    *(uint64_u *)((void *)a1 + 16) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 24) = 0xffffffff;
    a1->f0x20_8 = 0;
    v2 = (uint64_t)a1->vt->vf4;
    if (__builtin_expect(!!(v2 != (uint64_t)class_146659830__vf4), 0)) {
        ((fn_t)v2)(a1, u128(0xffffffff, 0xffffffff00000000), class_146659830__vf4); return;
    }
    ((int32_t (*)(FD_ANYARGS))class_146659830__vf4)(a1, 160); return;
}

void sub_1453f8e90(struct class_146659830 *a1)
{
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t class_146659830__vf4(struct class_146659830 *self)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_1453f8ea0_32 *v3;

    self->f0xc8_64 = 0;
    self->f0xd0_32 = 0xffffff;
    self->f0xd8_64 = 0;
    self->f0xe0_32 = 0xffffff;
    v1 = self->f0xf8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v5 = v1 >> 22;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v5) {
                v4 = v5;
            } else {
                v7 = v3->f0x30_32;
                if ((v6 & v7) != v7 || v3->f0x0_64 == 0) {
                    v4 = v7;
                } else {
                    self->f0xf8_32 = 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        v4 = v1;
    }
    self->f0x100_64 = 0;
    *(v256_u *)((void *)self + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)self + 304) = v256(0, 0, 0, 0);
    return v4;
}
