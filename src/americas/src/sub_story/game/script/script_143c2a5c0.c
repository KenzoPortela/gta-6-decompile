#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2a5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143c2a5c0(struct s_143c2a5c0_0 *a1, struct s_143c2a5c0_1 *a2)
{
    uint64_t v1, v2, v9, v14, v16, v21, v23, v28;
    struct s_143c2a5c0_32 *v3;
    struct s_143c2a5c0_33 *v4;
    struct s_144ef3fe0_0 *v5;
    uint32_t v6, v8, v11, v12, v15, v18, v19, v22, v25, v26;
    void *v7, *v13, *v20, *v27;
    struct s_143c2a5c0_34 *v10;
    struct s_143c2a5c0_36 *v17;
    struct s_143c2a5c0_35 *v24;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c2a5c0_32 *)sub_1407ba630(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c2a5c0_33 *)sub_1450da490(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    a2->f0x10_64 = v4->f0xc00_64;
    *(uint128_t *)a2 = 0;
    v5 = (struct s_144ef3fe0_0 *)v4->f0xbb0_64;
    if (v5 != NULL) {
        sub_1402a6520(v5, a2, 2);
    }
    a2->f0x18_64 = v4->f0xc0c_64;
    v6 = (int32_t)(v4->f0xbd0_32 << 25) >> 25;
    if (v6 > 4) {
        return;
    }
    v7 = (void *)v4 + 3008;
    switch ((uint64_t)v6) {
    case 0:
        v8 = v4->f0xbe8_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            return;
        }
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            return;
        }
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v14 = (uint32_t)v9 * v10->f0x8_32;
                a2->f0x44_32 = 2;
                sub_1402a6520(v13 + v14, (void *)a2 + 32, 2); return;
            }
        }
        break;
    case 1:
        v15 = v4->f0xbe8_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) {
            return;
        }
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 == NULL) {
            return;
        }
        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
            v19 = v17->f0x30_32;
            if ((v18 & v19) == v19) {
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    v21 = (uint32_t)v16 * v17->f0x8_32;
                    a2->f0x44_32 = 3;
                    sub_1402a6520(v20 + v21, (void *)a2 + 32, 2);
                    sub_144ffa230(v7, (void *)a2 + 48, 0); return;
                }
            }
        }
        break;
    case 2:
        break;
    case 3:
        v22 = v4->f0xbe8_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            return;
        }
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v24 == NULL) {
            return;
        }
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
            v26 = v24->f0x30_32;
            if ((v25 & v26) == v26) {
                v27 = (void *)v24->f0x0_64;
                if (v27 != NULL) {
                    v28 = (uint32_t)v23 * v24->f0x8_32;
                    a2->f0x44_32 = 4;
                    sub_1402a6520(v27 + v28, (void *)a2 + 32, 2);
                    sub_144ffa230(v7, (void *)a2 + 48, 0);
                    a2->f0x40_32 = v4->f0xbf0_32;
                }
            }
        }
        break;
    case 4:
        a2->f0x44_32 = 1;
        sub_144fa06a0(v7, local_28);
        *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)local_28;
        break;
    default:
        __unreachable();
    }
    return;
}
