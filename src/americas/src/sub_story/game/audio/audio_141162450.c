#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1411625d0_0 *sub_141162450(void *a1, uint32_t a2)
{
    struct s_1411625d0_0 *v1;

    v1 = (struct s_1411625d0_0 *)sub_141162480(*(uint32_u *)a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1411625c0(v1, a2);
    }
    *(uint32_u *)a1 = 0xffffffff;
    return v1;
}

void *sub_141162480(uint32_t a1)
{
    struct s_141162480_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_147f039e0;
    if (__builtin_expect(!!((((int32_t)a1 < 0) | (v1 == NULL)) == 0), 0)) {
        v2 = a1 >> 8;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

void sub_1411624d0(struct s_1411624d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x15c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x160_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = (uint64_t)v2 + v4 + 8;
            sub_141162530(*(uint64_u *)v5);
            *(uint64_u *)v5 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    a1->f0x15c_32 = 0;
    return;
}

void sub_141162530(struct s_141162530_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x5a4_16, 0xffff);
    if (v1 != 1) {
        return;
    }
    VCALL(a1, 0)(a1, 1); return;
}

void sub_141162550(struct s_141162550_0 *a1)
{
    struct s_141162550_32 *v1;
    uint32_t v2;
    struct s_1401bd0b0_0 *v3;
    uint64_t v4;

    v1 = (struct s_141162550_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x170_64 = 0;
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + 8;
        v4 = (uint64_t)v2 << 5;
        do {
            sub_1401bd0a0(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    a1->f0x170_64 = 0;
    return;
}

void sub_1411625c0(struct s_1411625d0_0 *a1, uint32_t a2)
{
    sub_1411625d0(a1, a2 + *(uint32_u *)&g_14a955174); return;
}

void sub_1411625d0(struct s_1411625d0_0 *a1, uint32_t a2)
{
    a1->f0x330_32 = a2;
    return;
}
