#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c6700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"

uint64_t class_14625e170::vf56(struct class_1463b7370 *a2, void *a3, struct s_140001440_32 *a4)
{
    struct s_1426c6700_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v19, v23, v24, v27;
    uint64_t v3, v5, v12, v15, v20, v22;
    struct s_1426c6700_37 *v4;
    uint8_t v8, v14, v17, v25;
    struct s_1426c6700_35 *v9;
    struct s_144ffa120_0 *v13;
    struct s_1426c6700_33 *v16;
    struct s_1426c6700_34 *v18;
    struct s_1426c6700_38 *v21;
    struct s_1426c6700_36 *v26;

    *(uint32_u *)a3 = 3;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x24;
    v1 = (struct s_1426c6700_32 *)this->vt->vf173(this);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14185b0a0(a3, v1);
    a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    if (a4 != NULL) {
        v11 = a4->f0x9c_32;
        v12 = sub_144e58980(v11);
        v13 = (struct s_144ffa120_0 *)sub_144f20050(v11);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = this->vt->vf174(this);
            if (v15 == 0) {
                v14 = 0;
            } else {
                v16 = (struct s_1426c6700_33 *)sub_144ffa120(v13, ((void *)(v15)));
                if (v16 == NULL) {
                    v14 = 0;
                } else {
                    v17 = v16->f0x215_8 & 2;
                    if (v17 != 0 && (int32_t)v16->f0x208_32 < 3) {
                        a2->f0x16c_8 = a2->f0x16c_8 | 2;
                        goto L_b15;
                    }
                    if ((v16->f0x214_8 & 0x40) != 0) {
                        v14 = (*(uint32_u *)&g_14abbef40 - v16->f0x1a8_32 < 5001) | (v17 >> 1);
                    } else {
                        v14 = 0;
                    }
                }
            }
        }
        if (v12 == (uint64_t)v1) {
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
        } else if (v14 != 0) {
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
        }
    }
L_b15:
    v18 = (struct s_1426c6700_34 *)sub_145299800(((struct class_1461f7650 *)(v1)), 0, 0);
    if (v18 == NULL) {
        v18 = (struct s_1426c6700_34 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
        if (v18 == NULL) {
            return (uint64_t)v18;
        }
    }
    v19 = a2->f0x118_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v23 = v21->f0x30_32;
            v24 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            v22 = (((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0;
        }
    } else {
        v22 = 0;
    }
    if (v22 != (uint64_t)v18) {
        v25 = v18->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)v18 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        a2->f0x118_32 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
        v1 = (struct s_1426c6700_32 *)(uint64_t)v27;
    } else {
        v1 = (struct s_1426c6700_32 *)v18;
    }
    return (uint64_t)v1;
}
