#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142148b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_140661330.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"

uint64_t sub_142148b40(struct s_142148b40_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_142148b40_35 *v1;
    uint32_t v2, v3, v5, v6, v10, v14, v15, v16;
    struct s_142148b40_33 *v4;
    void *v7, *v8, *v9;
    uint64_t v11, v13;
    struct s_142148b40_34 *v12;
    uint8_t v17;
    uint64_t local_10;

    v1 = (struct s_142148b40_35 *)a1->f0x88_64;
    if (((uint8_t)(uint64_t)v1 & 8) != 0) {
        if (a3 != 1) {
            return (uint64_t)v1;
        }
        v2 = (uint32_t)(uint64_t)v1 & 0x20;
        if (v2 != 0) {
            return v2;
        }
    } else if (a3 != 1) {
        return (uint64_t)v1;
    }
    sub_145227d00((void *)a1 + 80, &local_10);
    v3 = *(uint32_u *)(local_10 + 272);
    v1 = (struct s_142148b40_35 *)((uint64_t)v3 & 0x1ffff);
    if ((uint64_t)v1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v5 >> 17) & 0x3ff) != v3 >> 22) {
        return (uint64_t)v1;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (uint64_t)v1;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    v8 = v7 + (uint32_t)(uint64_t)v1 * v4->f0x8_32;
    v9 = v8 + 48;
    v10 = *(uint32_u *)v9;
    if (((uint32_t)28 >> (v10 & 0x1f)) & 1) {
        v11 = sub_14531dd40(v8, 1, 0, 0);
        v1 = (struct s_142148b40_35 *)((v11 & 0xffffffffffffff00) | *(uint8_t *)v9);
    } else {
        v1 = (struct s_142148b40_35 *)(uint64_t)v10;
    }
    if ((uint8_t)(uint64_t)v1 != 3) {
        return (uint64_t)v1;
    }
    v12 = *(ptr_u *)&g_14abbe7d8;
    v13 = v12->f0x0_64;
    v14 = v12->f0x8_32;
    v1 = (struct s_142148b40_35 *)(((uint64_t)v8 - v13) / v14);
    v15 = (uint32_t)(uint64_t)v1 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v16 = ~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v15 << 2)) & v12->f0x30_32;
    v17 = v16 != 0;
    if (((v13 == 0) | v17) != 0) {
        return ((uint64_t)v16 & 0xffffffffffffff00) | v17;
    }
    v1 = (struct s_142148b40_35 *)sub_144e63d10(*(uint32_u *)(v13 + v14 * v15 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0x225_8 = v1->f0x225_8 | 0x80;
    return (uint64_t)v1;
}
