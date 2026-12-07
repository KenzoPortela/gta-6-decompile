#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd8d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/task/ai_142cd8cf0.h"
#include "americas/src/sub_story/game/task/ai_142cd9100.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

void class_14635e5e0::vf19(struct s_142cd8d60_1 *a2)
{
    struct s_142cd8d60_33 *v1;
    uint32_t v2, v4, v5, v17, v19, v20, v21, v23, v24, v26, v27, v32, v34, v37, v38, v39;
    struct s_142cd8d60_34 *v3;
    void *v6, *v28, *v29;
    struct s_142cd8d60_35 *v7;
    uint64_t v8, v13, v14, v15, v18, v22, v33, v35;
    float v9, v10, v11, v12;
    struct s_142cd8d60_36 *v16;
    struct s_142cd8d60_37 *v25;
    uint8_t v30;
    struct s_142cd8d60_38 *v31;
    struct s_142cd8d60_40 *v36;
    uint8_t local_70[16];
    uint8_t local_60[37];

    v1 = (struct s_142cd8d60_33 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142cd8d60_35 *)sub_144dd7540(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v7) == 0) {
        return;
    }
    v8 = v7->f0x898_64;
    if (((v8 == 0) | ((v7->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v9 = this->f0x8_f32;
    if (!(v9 > 0.0f)) {
        v10 = -1.0f;
    } else {
        v11 = this->f0x10_f32;
        if (!(v11 > 0.0f)) {
            v10 = -1.0f;
        } else {
            v12 = this->f0xc_f32;
            if (!(v11 > v12)) {
                v10 = -1.0f;
            } else {
                v13 = *(uint64_u *)&g_146df5b88;
                v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                *(uint64_u *)&g_146df5b88 = v14;
                if (!(v9 > (float)(int32_t)((uint32_t)v14 & 0x7fff) * 3.051851e-5f)) {
                    v10 = -1.0f;
                } else {
                    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    *(uint64_u *)&g_146df5b88 = v15;
                    v10 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (v11 - v12) * 3.051851e-5f, v12);
                }
            }
        }
    }
    v16 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbe8c8));
    v17 = this->f0x14_32;
    v18 = v16->f0x0_64;
    v19 = v16->f0x8_32;
    v20 = v1->f0x68_32;
    v21 = (uint32_t)((v8 - v18) / v19) & 0x1ffff;
    v22 = (uint64_t)v20 & 0x1ffff;
    v23 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    if (v22 == 0x1ffff) {
        v24 = 0x1ffff;
    } else {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v24 = 0x1ffff;
        } else {
            v26 = *(uint32_u *)(v25->f0x28_64 + (v22 << 2));
            if (((v26 >> 17) & 0x3ff) != v20 >> 22) {
                v24 = 0x1ffff;
            } else {
                v27 = v25->f0x30_32;
                if ((v26 & v27) != v27) {
                    v24 = 0x1ffff;
                } else {
                    v28 = (void *)v25->f0x0_64;
                    if (v28 == NULL) {
                        v24 = 0x1ffff;
                    } else {
                        v29 = ((char *)(v28)) + (uint32_t)v22 * v25->f0x8_32;
                        v30 = *(uint8_t *)(((char *)(v29)) + 48);
                        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                        v32 = (uint32_t)(((uint64_t)v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v24 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    *(uint32_u *)local_70 = v23;
    *(uint32_u *)&local_70[4] = v24;
    *(float_u *)&local_70[8] = v10;
    *(uint32_u *)&local_70[12] = v17;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        v33 = sub_144e24670(*(uint32_u *)(v18 + v19 * v21 + 156));
        if (v33 == 0) {
            return;
        }
        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_60)));
        v34 = v24 & 0x1ffff;
        if (v34 == 0x1ffff) {
            v35 = 0;
        } else {
            v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v36 == NULL) {
                v35 = 0;
            } else {
                v37 = v36->f0x30_32;
                v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v34 << 2));
                v35 = (((v24 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0 ? v34 * v36->f0x8_32 + v36->f0x0_64 : 0;
            }
        }
        *(uint64_u *)local_60 = v35;
        *(uint32_u *)&local_60[12] = 1;
        *(uint8_t *)&local_60[9] = *(uint8_t *)&local_60[9] | 0x10;
        *(uint8_t *)&local_60[16] = 0;
        *(uint8_t *)&local_60[36] = 1;
        *(uint8_t *)&local_60[21] = 1;
        *(uint32_u *)&local_60[17] = 0x1010101;
        if (!(v10 > 0.0f)) {
            *(uint32_u *)&local_60[32] = v17;
            v39 = 2;
        } else {
            *(float_u *)&local_60[28] = v10;
            v39 = 3;
        }
        *(uint32_u *)&local_60[24] = v39;
        sub_14051fcb0(((struct s_14051fcb0_0 *)(v33 + 7856)), ((struct s_14051fcb0_1 *)(local_60)), 0);
    } else {
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_142cd9100;
        *(ptr_u *)&local_60[16] = (void *)sub_142467190;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    }
    return;
}
