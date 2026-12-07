#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0f10.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/animation/animation_141da57e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab1ce0.h"

void sub_142bb0f10(void)
{
    uint64_t v1, v2;

    sub_145ab1ce0(&g_14983c0c8);
    v1 = *(uint64_u *)&g_14983c0d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14983c0c8 = 0;
    *(uint64_u *)&g_14983c0d0 = 0;
    *(uint32_u *)&g_14983c0b4 = 0;
    v2 = *(uint64_u *)&g_14983c0b8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14983c0b0 = 0;
    *(uint64_u *)&g_14983c0b8 = 0;
    sub_142bb0fb0(&g_14983bfc8);
    sub_142bb0fb0(&g_14983bee0);
    sub_142bb0fb0(&g_14983bdf8);
    sub_142bb0fb0(&g_14983bd10); return;
}

void sub_142bb0fb0(struct s_142bb0fb0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9;
    void *v3, *v7, *v8;
    uint32_t v4;

    a1->f0xa0_64 = 8;
    a1->f0x58_64 = 8;
    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 224;
        v6 = 0;
        do {
            v7 = v3 + v6;
            *(uint32_u *)(v7 + 52) = 0;
            v8 = v7 + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 48) = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 224;
        } while (v5 != v6);
        v3 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
