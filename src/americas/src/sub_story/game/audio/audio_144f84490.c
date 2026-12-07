#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f84490.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_14005af70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144f84490(void *a1, void *a2, struct s_144f84490_2 *a3)
{
    void *v1;
    struct s_144f84490_2 *v2, *v3, *v4, *v9, *v10;
    uint64_t v5, v6, v7;
    bool v8;

    v1 = a1 + 8;
    sub_140004b40(v1);
    sub_144f845b0(a3, a2);
    v2 = *(ptr_u *)a1;
    if (a3->f0xc_32 == a3->f0xa_16) {
        if (v2 != a3) {
            v3 = (struct s_144f84490_2 *)a3->f0x10_64;
            v4 = (struct s_144f84490_2 *)a3->f0x18_64;
            if (v4 != NULL) {
                v4->f0x10_64 = (uint64_t)v3;
                a3->f0x18_64 = 0;
            }
            if (v3 != NULL) {
                v3->f0x18_64 = (uint64_t)v4;
                a3->f0x10_64 = 0;
            }
        } else {
            *(uint64_u *)a1 = v2->f0x10_64;
        }
        v5 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a3 - *(uint32_u *)&g_149e47720) / *(uint32_u *)&g_149e4772c) << 32;
        v6 = *(uint64_u *)&g_149e47718;
        for (;;) {
            a3->f0x0_16 = (uint16_t)(v6 >> 32);
            v7 = atomic_cas64((uint64_t)&g_149e47718, v6, (uint32_t)(v6 + 1) | (((v6 & 0xffff000000000000) | v5) + 0x1000000000000));
            v8 = v6 == v7;
            v6 = v8 ? v6 : v7;
            if (v8) {
                return sub_144d9dab0(v1);
            }
        }
    }
    if (v2 == a3) {
        return sub_144d9dab0(v1);
    }
    v9 = (struct s_144f84490_2 *)a3->f0x10_64;
    v10 = (struct s_144f84490_2 *)a3->f0x18_64;
    if (v10 != NULL) {
        v10->f0x10_64 = (uint64_t)v9;
        a3->f0x18_64 = 0;
    }
    if (v9 != NULL) {
        v9->f0x18_64 = (uint64_t)v10;
    }
    if (v2 != NULL) {
        v2->f0x18_64 = (uint64_t)a3;
    }
    a3->f0x10_64 = (uint64_t)v2;
    *(ptr_u *)a1 = a3;
    return sub_144d9dab0(v1);
}

void sub_144f845b0(struct s_144f845b0_0 *a1, void *a2)
{
    *(uint16_u *)a2 = a1->f0x8_16;
    a1->f0x8_16 = ((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)a1 - 32) / a1->f0x6_16;
    a1->f0xc_32 = a1->f0xc_32 + 1;
    return;
}
