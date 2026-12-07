#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a37c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/control/control_140d1d020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

void sub_141a37c20(struct s_141a37c20_0 *a1, struct s_141a37c20_1 *a2, struct s_141a37c20_2 *a3)
{
    struct s_141a37c20_32 *v1;
    uint32_t v2;

    a1->f0xb14_16 = 2;
    a1->f0xb19_8 = 0;
    v1 = (struct s_141a37c20_32 *)sub_144e681d0(a3->f0x9c_32);
    sub_141a37d00((void *)v1 + 16, sub_144e681d0(a2->f0x9c_32) + 16);
    v2 = v1->f0x64_32;
    if (v2 == -1) {
        return;
    }
    sub_141a37c90(v2, a3); return;
}

void sub_141a37c90(uint32_t a1, struct s_141a37c90_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
            return;
        }
    }
    sub_140004b40(&g_1476b8e50);
    if ((int32_t)a1 >= 0 && *(uint32_u *)&g_14908efec > a1) {
        sub_140d1d0d0((uint64_t)a1 * 48 + *(uint64_u *)&g_14908eff0, a2);
    }
    sub_144d9dab0(&g_1476b8e50); return;
}

struct s_141a37d00_0 *sub_141a37d00(struct s_141a37d00_0 *a1, struct s_141a37d00_1 *a2)
{
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x34_64 = a2->f0x34_64;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    sub_141a37d80((void *)a1 + 80, (void *)a2 + 80);
    a1->f0x1d0_64 = a2->f0x1d0_64;
    return a1;
}

struct s_141a37d80_0 *sub_141a37d80(struct s_141a37d80_0 *a1, struct s_141a37d80_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6;

    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x1_8 = a2->f0x1_8;
    a1->f0x2_8 = a2->f0x2_8;
    a1->f0x4_32 = a2->f0x4_32;
    memcpy((void *)a1 + 8, (void *)a2 + 8, 256);
    v1 = (a1->f0x108_8 & 0xfe) | (a2->f0x108_8 & 1);
    a1->f0x108_8 = v1;
    v2 = (v1 & 0xfd) | (a2->f0x108_8 & 2);
    a1->f0x108_8 = v2;
    v3 = (v2 & 0xfb) | (a2->f0x108_8 & 4);
    a1->f0x108_8 = v3;
    v4 = (v3 & 0xf7) | (a2->f0x108_8 & 8);
    a1->f0x108_8 = v4;
    v5 = (v4 & 0xef) | (a2->f0x108_8 & 0x10);
    a1->f0x108_8 = v5;
    v6 = (v5 & 0xdf) | (a2->f0x108_8 & 0x20);
    a1->f0x108_8 = v6;
    a1->f0x108_8 = (v6 & 0xbf) | (a2->f0x108_8 & 0x40);
    a1->f0x10d_8 = a2->f0x10d_8;
    a1->f0x109_32 = a2->f0x109_32;
    a1->f0x130_32 = a2->f0x130_32;
    *(v256_u *)((void *)a1 + 320) = *(v256_u *)((void *)a2 + 320);
    *(uint128_t *)((void *)a1 + 352) = *(uint128_t *)((void *)a2 + 352);
    a1->f0x170_64 = a2->f0x170_64;
    return a1;
}
