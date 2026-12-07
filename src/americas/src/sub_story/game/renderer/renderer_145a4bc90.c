#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4bc90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/animation/animation_143c43630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a4bc90(struct s_145a4bc90_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x2e0_32;
    if ((uint16_t)v1 != 0xffff) {
        sub_141ad8a70(v1);
        a1->f0x2e0_32 = 0xffff;
    }
    a1->f0x2ac_32 = 0;
    v2 = (void *)a1->f0x2b0_64;
    if ((uint64_t)a1 + 696 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x2a8_32 = 1;
    a1->f0x2b0_64 = 0;
    sub_145a4bd40((void *)a1 + 152);
    a1->f0xc_32 = 0;
    v3 = (void *)a1->f0x10_64;
    if ((uint64_t)a1 + 24 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x8_32 = 8;
    a1->f0x10_64 = 0;
    return;
}

void sub_145a4bd40(struct s_145a4bd40_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 16;
    a1->f0x8_64 = 0;
    return;
}
