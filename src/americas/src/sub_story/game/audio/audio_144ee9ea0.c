#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"

void sub_144ee9ea0(struct s_144ee9ea0_0 *a1)
{
    struct s_144ee9ea0_32 *v1;
    struct s_144ee9ea0_33 *v2;
    struct s_144ee9ea0_34 *v3;
    struct s_144ee9ea0_35 *v4;
    int32_t v5, v15, v31, v32;
    float v6, v9;
    uint64_t v7, v10, v17, v18, v21, v23, v25, v26;
    void *v8, *v13, *v20, *v28;
    uint32_t v11, v12, v14, v16, v19, v22, v24, v27;
    v256_t v29, v30;

    v1 = (struct s_144ee9ea0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x8_8 = a1->f0x8_8 & 0xfd;
    } else {
        v2 = (struct s_144ee9ea0_33 *)sub_144eea0b0(v1);
        a1->f0x8_8 = (a1->f0x8_8 & 0xfd) | ((v2->f0x40_8 << 1) & 2);
        if ((v1->f0x154_8 & 1) == 0) {
            return;
        }
        v3 = (struct s_144ee9ea0_34 *)v1->f0x48_64;
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x30_8 != 4) {
            return;
        }
        v4 = (struct s_144ee9ea0_35 *)sub_144eea0c0(v3->f0x9c_32);
        if (v4 == NULL || (v4->f0xc70_8 & 1) == 0) {
            return;
        }
        v5 = v4->f0xcc8_32;
        if (v5 < 1) {
            return;
        }
        v6 = v4->f0xe64_f32;
        v7 = v4->f0xcc0_32;
        v8 = (void *)v4->f0xcb8_64;
        v9 = v4->f0xe60_f32 - v4->f0xe68_f32;
        v10 = 0;
        for (;;) {
            if (*(float_u *)(v8 + ((int64_t)(int32_t)sub_142c07d60((uint32_t)v5, (uint32_t)(v7 + v10)) << 7) + 4) > v9) break;
            v11 = (uint32_t)v10 + 1;
            if ((uint32_t)v5 == v11) {
                return;
            }
            v10 = v11;
        }
        if ((int32_t)v10 > v5) {
            return;
        }
        v12 = a1->f0x10_32;
        v13 = (void *)a1 + 32;
        v14 = v5;
        v15 = (uint32_t)v10 - 1;
        v16 = a1->f0x14_32;
        do {
            v17 = sub_142c07d60(v14, v4->f0xcc0_32 + v15);
            v18 = v4->f0xcb8_64 + ((int64_t)(int32_t)v17 << 7);
            v19 = *(uint32_u *)(v18 + 116);
            if (v19 != 0) {
                v20 = *(ptr_u *)(v18 + 120);
                v21 = (uint64_t)v19 * 80 + (uint64_t)v20;
                v22 = v16;
                do {
                    if (__builtin_expect(!!(v22 == v12), 0)) {
                        v22 = v12;
                    } else {
                        if (v22 == 0) {
                            v23 = 0;
                        } else {
                            v23 = v22;
                            v24 = *(uint32_u *)v20;
                            v25 = (v23 << 4) + (v23 << 6);
                            v26 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v13 + v26) == v24) goto continue_b25;
                                v26 = v26 + 80;
                                if (v25 == v26) break;
                            }
                        }
                        v27 = v22 + 1;
                        a1->f0x14_32 = v27;
                        v28 = v13 + v23 * 80;
                        *(uint32_u *)v28 = 0;
                        v29 = *(v256_u *)v20;
                        v30 = *(v256_u *)(v20 + 48);
                        *(v256_u *)(v28 + 32) = *(v256_u *)(v20 + 32);
                        *(v256_u *)(v28 + 48) = v30;
                        *(v256_u *)v28 = v29;
                        v22 = v27;
                        v16 = v27;
                    }
                continue_b25:
                    v20 = v20 + 80;
                } while ((uint64_t)v20 != v21);
            }
            if (*(float_u *)(v18 + 4) > v6) {
                return;
            }
            v31 = v4->f0xcc8_32;
            v32 = v15 + 1;
            v14 = v31;
            v15 = v32;
        } while (v15 < (int32_t)v14);
    }
    return;
}
