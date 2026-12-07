#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0b0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_144839890.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

void sub_144c0b0a0(void *a1)
{
    struct s_144c0b0a0_32 *v1;
    uint64_t v2, v4, v5, v7, v13, v14, v15;
    struct s_144c0b0a0_33 *v3;
    uint32_t v6, v9, v10;
    struct s_144c0b0a0_34 *v8;
    void *v11, *v16;
    uint128_t v12;
    uint8_t v17, v19, v20, v21, v22, v23;
    struct s_144c0b0a0_35 *v18;
    uint64_t local_20;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c0b0a0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144c0b0a0_33 *)local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v3->f0x10_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v1->f0x10_64;
    v13 = v1->f0x8_64;
    v14 = sub_144d9fa40(*(uint32_u *)(v11 + (uint32_t)v7 * v8->f0x8_32 + 156));
    if (v14 == 0) {
        return;
    }
    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v16 = (void *)(v14 + v15);
    v17 = *(uint8_t *)(v16 + 24);
    if (v17 != 30) {
        v18 = *(ptr_u *)(v14 + ((uint64_t)v17 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) {
            sub_144839890((void *)v18 + 168, v13, v12, 2);
            return;
        }
    }
    v19 = *(uint8_t *)(v14 + (v15 + 1) + 24);
    if (v19 != 30) {
        v18 = *(ptr_u *)(v14 + ((uint64_t)v19 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) {
            sub_144839890((void *)v18 + 168, v13, v12, 2);
            return;
        }
    }
    v20 = *(uint8_t *)(v16 + 26);
    if (v20 != 30) {
        v18 = *(ptr_u *)(v14 + ((uint64_t)v20 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) {
            sub_144839890((void *)v18 + 168, v13, v12, 2);
            return;
        }
    }
    v21 = *(uint8_t *)(v16 + 27);
    if (v21 != 30) {
        v18 = *(ptr_u *)(v14 + ((uint64_t)v21 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) {
            sub_144839890((void *)v18 + 168, v13, v12, 2);
            return;
        }
    }
    v22 = *(uint8_t *)(v16 + 28);
    if (v22 != 30) {
        v18 = *(ptr_u *)(v14 + ((uint64_t)v22 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) {
            sub_144839890((void *)v18 + 168, v13, v12, 2);
            return;
        }
    }
    v23 = *(uint8_t *)(v16 + 29);
    if (v23 != 30) {
        v18 = *(ptr_u *)(v14 + ((uint64_t)v23 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) {
            sub_144839890((void *)v18 + 168, v13, v12, 2);
        }
    }
    return;
}
