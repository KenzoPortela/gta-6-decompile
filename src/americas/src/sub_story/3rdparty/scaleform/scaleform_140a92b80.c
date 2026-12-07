#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a78800.h"
#include "americas/src/sub_story/game/audio/audio_14545bcf0.h"

struct s_140a92bd0_0 *sub_140a92b80(struct s_140a92b80_0 *a1)
{
    struct s_140a92bd0_0 *v1;
    uint8_t v2;

    v1 = (struct s_140a92bd0_0 *)sub_14545bcf0();
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x30_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 != 2) {
            sub_144a78800(v1, a1);
        } else {
            sub_140a92cb0(v1, a1);
        }
    } else {
        sub_140a92bd0(v1, a1);
    }
    return v1;
}

void sub_140a92bd0(struct s_140a92bd0_0 *a1, struct s_140a92bd0_1 *a2)
{
    uint8_t v1;
    struct s_140a92bd0_32 *v2;
    uint32_t v3;

    sub_140a92c40(a1);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x14_32 = 2;
    a1->f0x18_8 = 1;
    return;
}

void sub_140a92c40(struct s_140a92c40_0 *a1)
{
    void *v1;

    a1->f0x10_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x0_64 = 0;
    }
    a1->f0x18_8 = 0;
    return;
}

struct s_140a92c90_0 *sub_140a92c90(struct s_140a92c90_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x1ffff;
    a1->f0x18_8 = 0;
    return a1;
}

void sub_140a92cb0(struct s_140a92cb0_0 *a1, struct s_140a92cb0_1 *a2)
{
    uint8_t v1;
    struct s_140a92cb0_32 *v2;
    uint32_t v3;

    sub_140a92c40(a1);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x14_32 = 1;
    a1->f0x18_8 = 1;
    return;
}
