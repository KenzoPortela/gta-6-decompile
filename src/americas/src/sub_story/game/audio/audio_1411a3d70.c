#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a3d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1411a3d70(struct s_1411a3d70_0 *a1)
{
    void *v1, *v2, *v3, *v15;
    uint32_t v4, v8, v9, v10, v13, v14, v17;
    uint64_t v5, v11;
    struct s_144fa4cb0_1 *v6;
    struct s_1411a3d70_32 *v7;
    struct s_1411a3d70_33 *v12;
    struct s_1411a3d70_34 *v16;

    a1->f0x7d_8 = a1->f0x7d_8 | 8;
    v1 = (void *)a1 + 126;
    v2 = (void *)a1 + 8;
    v3 = (void *)a1 + 124;
    v4 = a1->f0xa8_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_144fa4cb0_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    sub_1401af930(v6, v3, v2, v1);
    v10 = a1->f0xa8_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 != NULL) {
        v16 = (struct s_1411a3d70_34 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v15 + (uint32_t)v11 * v12->f0x8_32, 0);
        if (v16 != NULL) {
            v17 = v16->f0x158_32;
            if (v17 != 0) {
                a1->f0x4_32 = v17;
            }
        }
    }
    return;
}
