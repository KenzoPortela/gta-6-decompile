#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540b7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

void sub_14540b7f0(struct s_14540b7f0_0 *a1)
{
    uint64_t v1, v2, v7, v9;
    void *v3;
    struct s_14534beb0_0 *v4;
    struct s_14540b7f0_32 *v5;
    uint32_t v6, v10, v11, v12, v15;
    struct s_14540b7f0_34 *v8;
    uint8_t v13;
    struct s_14540b7f0_33 *v14;

    v1 = a1->f0x14_32;
    v2 = 0;
    v3 = (void *)a1 + 128;
    do {
        if (v2 < v1) {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 24);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_14540b7f0_32 *)sub_14534beb0(v4);
            }
        } else {
            v5 = NULL;
        }
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v11 = v8->f0x30_32;
                v9 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
            }
        } else {
            v9 = 0;
        }
        if (v9 == (uint64_t)v5) goto continue_b6;
        if (v5 == NULL) {
            v12 = 0x1ffff;
        } else {
            v13 = v5->f0x30_8;
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
            v15 = (uint32_t)(((uint64_t)v5 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)v3 = v12;
    continue_b6:
        v2 = v2 + 1;
        v3 = v3 + 24;
    } while (v2 != 3);
    return;
}
