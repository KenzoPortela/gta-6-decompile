#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fde40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_141cc2150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1459fde40(void *a1, struct s_1459fdf60_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v7, v9;
    uint64_t v3, v6, v8;
    void *v4, *v10;
    struct s_1459fde40_32 *v5;
    uint8_t local_50[8];
    uint8_t local_48[17];
    uint64_t local_30;

    local_30 = (uint64_t)a2;
    sub_140644b10(local_50, 2);
    sub_141cc2150(a1 + ((uint32_t)(a3 != 0) << 4) + 264, local_48, &local_30);
    v1 = *(uint32_u *)&local_48[12];
    v2 = v1 & 0xf;
    v3 = v1 >> 4;
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] != 1), 0)) {
        v4 = (void *)((v2 << 4) + (v3 * 272 + *(uint64_u *)local_48) + 24);
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) goto L_b5;
    } else {
        v6 = (v2 << 4) + (v3 * 272 + *(uint64_u *)local_48);
        v4 = (void *)(v6 + 24);
        *(ptr_u *)(v6 + 16) = a2;
        *(uint64_u *)v4 = 0;
    }
    v5 = (struct s_1459fde40_32 *)sub_144f97130(24);
    if (v5 != NULL) {
        sub_1459fdf60(v5, a2);
    }
    *(ptr_u *)v4 = v5;
L_b5:
    v7 = v5->f0xc_32;
    if (v7 != v5->f0x8_32) {
        v8 = v7;
    } else {
        v9 = v7 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)v5 + 8, (v7 > 1 ? v9 : 1) + v7, (uint8_t)v9);
        v8 = v5->f0xc_32;
    }
    v10 = (void *)v5->f0x10_64;
    v5->f0xc_32 = v8 + 1;
    *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v8 << 3)) = a4;
    ((uint64_t (*)(FD_ANYARGS))sub_140644920)(local_50, __noarg);
    return;
}

struct s_1459fdf60_0 *sub_1459fdf60(struct s_1459fdf60_0 *a1, struct s_1459fdf60_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1459fdf60_32 *v3;

    a1->f0x0_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
