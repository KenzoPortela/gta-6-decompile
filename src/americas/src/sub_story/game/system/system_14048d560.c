#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048d560.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14048d560(struct s_14048d560_0 *a1, struct s_140f5dd90_0 *a2)
{
    struct s_14048d560_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1402191e0_0 *v4;

    sub_14048d5c0(a1->f0x8_64, a1->f0x10_64, a2);
    v1 = (struct s_14048d560_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x128_64;
    v3 = v1->f0x15a_8;
    v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(a2);
    sub_140678320(v4, v2, v3); return;
}

void sub_14048d5c0(uint64_t a1, struct s_14048d5c0_1 *a2, struct s_140f5dd90_0 *a3)
{
    struct s_140437e10_0 *v1;
    uint8_t v2, v6;
    void *v3, *v7, *v10;
    uint64_t v4, v5, v8, v9;

    v1 = (struct s_140437e10_0 *)sub_144e6e9f0(a3);
    if (a1 == 0 || a2 == NULL) {
        return;
    }
    v2 = a2->f0x14f_8;
    if (v2 != 0) {
        v3 = (void *)a2->f0xd0_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v5) | 0x100000000, 0);
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    v6 = a2->f0x158_8;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x118_64;
    v8 = (uint64_t)((uint32_t)v6 << 2) * 3;
    v9 = 0;
    for (;;) {
        v10 = v7 + v9;
        if (*(uint8_t *)(v10 + 8) == 1) {
            sub_140f5dd90(a3, 1, *(uint32_u *)v10);
        }
        v9 = v9 + 12;
        if (v8 == v9) break;
    }
    return;
}
