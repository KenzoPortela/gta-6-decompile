#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_1403280a0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140151c40(struct s_140151da0_0 *a1)
{
    sub_140151da0(a1, 0); return;
}

void sub_140151c50(struct class_1462e6510 *a1)
{
    struct s_140151c50_32 *v1;
    uint8_t v2;
    struct s_140151c50_33 *v3;
    uint32_t v4, v5, v6, v7, v9, v13, v14;
    void *v8;
    uint64_t v10, v11, v12, v15;

    v1 = (struct s_140151c50_32 *)a1->f0xd8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = *(uint32_u *)&g_14abbef44;
    v1->f0xce_8 = v1->f0xce_8 | 8;
    v7 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
    v1->f0x4_32 = v6;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147bdd5c8, __noarg);
    v8 = *(ptr_u *)&g_147bdd5c0;
    v9 = *(uint32_u *)&g_147bdd5bc;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 2;
        v11 = 0;
        do {
            if (*(uint32_u *)(v8 + v11) == v7) {
                sub_144d9dab0(&g_147bdd5c8); return;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    if (v9 != *(uint32_u *)&g_147bdd5b8) {
        v12 = v9;
    } else {
        v13 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
        v14 = *(uint32_u *)&g_147bdd5bc;
        if (v14 != 0) {
            memcpy(v8, *(uint64_u *)&g_147bdd5c0, (uint64_t)v14 << 2);
        }
        v15 = *(uint64_u *)&g_147bdd5c0;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(ptr_u *)&g_147bdd5c0 = v8;
        *(uint32_u *)&g_147bdd5b8 = v13;
        v12 = *(uint32_u *)&g_147bdd5bc;
    }
    *(uint32_u *)&g_147bdd5bc = (uint32_t)v12 + 1;
    *(uint32_u *)(v8 + (v12 << 2)) = v7;
    sub_144d9dab0(&g_147bdd5c8); return;
}

void sub_140151d90(struct s_140993d10_0 *a1)
{
    if (a1 != NULL) {
        sub_140993d10(a1); return;
    }
    return;
}

void sub_140151da0(struct s_140151da0_0 *a1, struct s_1403280a0_0 *a2)
{
    struct s_140151de0_0 *v1;

    if (a2 != NULL) {
        VCALL(a1, 16)(a1);
    }
    v1 = (struct s_140151de0_0 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    sub_140151de0(v1, a2); return;
}

void sub_140151de0(struct s_140151de0_0 *a1, struct s_1403280a0_0 *a2)
{
    struct s_1403280a0_0 *v1;

    v1 = (struct s_1403280a0_0 *)a1->f0x10_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        sub_1403280a0(a2);
        v1 = (struct s_1403280a0_0 *)a1->f0x10_64;
    }
    if (v1 != NULL) {
        sub_140993d10(v1);
    }
    a1->f0x10_64 = (uint64_t)a2;
    return;
}
