#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ad90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"

void sub_141a8ad90(struct s_141a8ad90_0 *a1, struct s_141a8ad90_1 *a2)
{
    struct s_141a8ad90_32 *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6, v9, v13;
    struct s_141a8ad90_33 *v7;
    uint32_t v8, v11, v12, v16, v17, v18;
    struct s_141a8ad90_34 *v10;
    uint8_t v14;
    struct s_141a8ad90_35 *v15;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141a8ad90_32 *)sub_140c39410(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x200_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = 0;
    v5 = 0;
    v6 = a2->f0x4_32;
    do {
        if (v4 > 63) goto continue_b8;
        v7 = *(ptr_u *)((void *)v1 + v5);
        if (v7 == NULL) goto continue_b8;
        v8 = v7->f0x20_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_b8;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        v12 = v10->f0x30_32;
        v13 = (((v8 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v12) ^ v12)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64;
        if (((v13 == (uint64_t)a1) | (v13 == 0)) == 0) {
            v14 = *(uint8_t *)(v13 + 48);
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
            v16 = v6 + 1;
            v17 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2));
            a2->f0x4_32 = v16;
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v6 << 2) + 8) = (((uint32_t)v14 & 0x1f) << 17) | v17 | ((v18 << 5) & 0xffc00000);
            v4 = v4 + 1;
            v6 = v16;
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v3 != v5);
    return;
}
