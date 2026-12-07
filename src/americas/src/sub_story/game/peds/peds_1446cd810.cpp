#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446cd810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_14666a240::vf94()
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16, v17, v19, v20;
    uint64_t v2, v8, v10;
    struct s_1446cd810_33 *v3;
    struct s_1446cd810_32 *v4;
    struct s_1446cd810_38 *v9;
    uint8_t v14, v23;
    struct s_1446cd810_37 *v15;
    struct s_1446cd810_36 *v18;
    void *v21;
    struct s_1446cd810_34 *v22;
    struct s_1446cd810_35 *v24;
    uint128_t local_28;

    v1 = this->f0x158_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1446cd810_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = this->f0x220_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v3) {
        if (v3 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        this->f0x220_32 = v13;
    } else {
        v13 = v7;
    }
    v17 = v13 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2));
            if (((v19 >> 17) & 0x3ff) == v13 >> 22) {
                v20 = v18->f0x30_32;
                if ((v19 & v20) == v20) {
                    if (v18->f0x0_64 != 0) goto L_b10;
                }
            }
        }
    }
    v21 = ((char *)((void *)this)) + 304;
    local_28 = 0;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v21))) == 0) {
        sub_1451b9ca0(((char *)((void *)this)) + 560, &local_28);
    } else {
        sub_144fa06b0(((struct s_1401013c0_1 *)(v21)), ((uint64_t)(&local_28)));
        sub_1451b9ca0(((char *)((void *)this)) + 560, &local_28);
    }
L_b10:
    v22 = (struct s_1446cd810_34 *)this->f0x10_64;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = (struct s_1446cd810_35 *)sub_144dd7540(v22->f0x9c_32);
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v23 = (v24->f0x14_8 >> 5) & 1;
        }
    }
    if (this->f0x1b0_8 != v23) {
        this->f0x1b0_8 = v23;
    }
    return v23;
}
