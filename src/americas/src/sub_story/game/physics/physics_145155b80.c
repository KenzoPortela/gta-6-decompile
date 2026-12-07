#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145155b80.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_145155b80(struct s_145155b80_0 *a1)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v6, v8, v9, v12;
    struct s_145155d60_0 *v4;
    void *v10, *v11;

    a1->f0x158_16 = 0;
    sub_145155d60(a1);
    a1->f0x78_64 = 0;
    a1->f0x168_32 = 0x3fffff;
    a1->f0x154_32 = 0x3fffff;
    a1->f0x80_64 = 0xffffffffffff4000;
    sub_145155d60((void *)a1 + 144);
    a1->f0x16c_32 = 0x3fffff;
    a1->f0x108_64 = 0xffffffffffffffff;
    a1->f0x110_32 = 0xffffffff;
    a1->f0x150_32 = 0xffffffff;
    a1->f0x160_64 = 0;
    v1 = *(uint32_u *)&g_14a21b750 + 1;
    *(uint32_u *)&g_14a21b750 = v1;
    a1->f0x88_32 = v1;
    a1->f0x174_32 = 0;
    v2 = a1->f0x178_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x178_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x184_32 = 0;
    v3 = a1->f0x188_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x188_64 = 0;
    a1->f0x180_32 = 0;
    v4 = (struct s_145155d60_0 *)a1->f0x148_64;
    v5 = a1->f0x144_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 * 120;
        do {
            sub_145155d60(v4);
            v4 = (void *)v4 + 120;
            v6 = v6 - 120;
        } while (v6 != 0);
        v4 = (struct s_145155d60_0 *)a1->f0x148_64;
        v7 = a1->f0x144_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 * 120;
            v9 = 0;
            do {
                v10 = (void *)v4 + v9;
                *(uint32_u *)(v10 + 108) = 0;
                v11 = v10 + 112;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(v10 + 104) = 0;
                *(uint64_u *)v11 = 0;
                sub_145224170(*(uint64_u *)(v10 + 88));
                v9 = v9 + 120;
            } while (v8 != v9);
            v4 = (struct s_145155d60_0 *)a1->f0x148_64;
        }
    }
    a1->f0x144_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x148_64 = 0;
    a1->f0x140_32 = 0;
    a1->f0x190_32 = 0;
    return;
}
