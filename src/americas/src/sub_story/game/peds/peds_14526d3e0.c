#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/animation/animation_145220050.h"
#include "americas/src/sub_story/game/peds/peds_14526d4f0.h"

void sub_14526d3e0(struct s_14526d3e0_0 *a1, uint32_t a2, struct s_14526d4d0_1 *a3)
{
    uint32_t v1, v4, v5, v7;
    bool v2;
    struct s_144e4a420_0 *v3, *v6;

    *(ptr_u *)sub_145220050(a1, (uint64_t)a2 | 0x2400000000) = a3;
    v1 = a1->f0x14_32;
    v2 = v1 < 0x40000000;
    if (!v2) {
        if ((v1 & 0x7ffe) != 0) {
            v3 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v4 = v1 & 0x7fff;
            sub_144e4a420(v3, (void *)v3 + (v4 << 5), v4);
            v5 = a1->f0x14_32;
            goto L_b3;
        }
    }
    if (!v2) {
        if ((v1 & 0x7ffe) != 0) {
            v6 = (struct s_144e4a420_0 *)a1->f0x0_64;
            v7 = v1 & 0x7fff;
            sub_144e4a420(v6, (void *)v6 + (v7 << 5), v7);
            v5 = a1->f0x14_32;
        } else {
            v5 = v1;
        }
    L_b3:
        a1->f0x14_32 = v5 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_14526d480(*(uint64_u *)sub_1450286b0(), a3); return;
}

uint64_t sub_14526d480(struct s_14526d4f0_0 *a1, struct s_14526d4d0_1 *a2)
{
    uint64_t v1;
    uint8_t local_30[17];
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    v1 = sub_14526d4f0(a1, local_30, &local_18);
    if (*(uint8_t *)&local_30[16] != 1) {
        return v1;
    }
    return sub_14526d4d0(*(uint64_u *)local_30 + (uint64_t)*(uint32_u *)&local_30[12] * 24 + 8, a2);
}

struct s_14526d4d0_0 *sub_14526d4d0(struct s_14526d4d0_0 *a1, struct s_14526d4d0_1 *a2)
{
    uint32_t v1;

    a1->f0x8_32 = 8;
    a1->f0x0_64 = (uint64_t)a2;
    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    return a1;
}
