#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f83720.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

void sub_144f83720(struct s_144f83720_0 *a1, struct s_144f83720_1 *a2)
{
    struct s_144f83720_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v7, v8;
    void *v4, *v9;
    struct s_144f83720_33 *v6;

    v1 = (struct s_144f83720_32 *)a1->f0x0_64;
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 != 5), 0)) {
        if (v2 != 7 && v2 != 10) {
            v3 = a1->f0x8_64;
            a2->f0x0_64 = (uint64_t)&g_1499a6b88;
            a2->f0x8_64 = 0;
            a2->f0x10_64 = v3;
            return;
        }
        v4 = (void *)a1->f0x8_64;
        v5 = *(uint64_u *)a1->f0x10_64;
        if (v5 << 8 == 0) {
            a2->f0x0_64 = (uint64_t)&g_1499a6b88;
            a2->f0x10_64 = (uint64_t)v4;
            a2->f0x8_64 = 0;
            return;
        }
        a2->f0x0_64 = (uint64_t)&g_1499a6b88;
        a2->f0x10_64 = (uint64_t)v4;
        v6 = *(ptr_u *)v4;
        v7 = v6->f0x38_64 + (((uint32_t)v5 & 0xfffff) << 4);
        sub_144e95640(v6, a2, *(uint32_u *)(v7 - 16));
        v8 = ((v5 >> 20) & 0xfffffffff) + *(uint64_u *)(v7 - 8);
    } else {
        v9 = (void *)a1->f0x8_64;
        a2->f0x0_64 = (uint64_t)&g_1499a6b88;
        a2->f0x10_64 = (uint64_t)v9;
        sub_144f83810(v1->f0xc_32, *(uint64_u *)v9, a2);
        v8 = a1->f0x10_64;
    }
    a2->f0x8_64 = v8;
    return;
}

void sub_144f83810(uint32_t a1, struct s_144e95640_0 *a2, void *a3)
{
    sub_144e95640(a2, a3, a1); return;
}
