#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_141a30940(struct s_141a309b0_0 *a1, uint8_t a2, struct s_141a30940_2 *a3)
{
    uint8_t v1;
    struct s_141a30940_32 *v2;
    uint32_t v3;
    uint8_t local_10[6];

    *(uint8_t *)&local_10[5] = 1;
    v1 = a3->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_10 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_10[4] = a2;
    sub_141a309b0(a1, local_10);
    return;
}

void sub_141a309b0(struct s_141a309b0_0 *a1, void *a2)
{
    uint8_t v1, v2;

    v1 = atomic_add8((uint64_t)&a1->f0x8fd4_8, 1);
    if (__builtin_expect(!!(v1 > 23), 0)) {
        v2 = atomic_add8((uint64_t)&a1->f0x8fd4_8, 255);
        return;
    }
    *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 3840) = *(uint64_u *)a2;
    return;
}
