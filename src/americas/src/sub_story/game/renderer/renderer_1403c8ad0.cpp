#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

int32_t class_1466a5e70::vf15()
{
    struct s_144db7a60_0 *v1;
    struct s_1403c8ad0_32 *v2;
    uint64_t v3, v10, v12, v13, v15, v16, v18;
    uint32_t v4, v9;
    uint8_t v5, v6;
    struct s_1403c8ad0_48 *v7;
    void *v8;
    struct s_1403c8ad0_41 *v11;
    struct s_1403c8ad0_45 *v14;
    struct s_1403c8ad0_44 *v17;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_1403c8ad0_32 *)sub_144db7a60(v1);
    v3 = sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(v1) + 80))), 0x94a68d97);
    v4 = this->f0x44_32;
    if (v4 != 0x407ce5ef) {
        if (v4 == 0xe6dcf84c || v4 == 0x2a680852) {
            v5 = v3;
            this->f0x202_8 = (uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0xca8d06a4);
            if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x6dd1abbc) != 0) {
                this->f0x200_8 = 1;
            } else if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x834634) != 0) {
                this->f0x200_8 = 1;
            } else if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0xc6db9d8d) != 0) {
                this->f0x200_8 = 1;
            } else if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x9d370a93) != 0) {
                this->f0x200_8 = 1;
            }
            v6 = (uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x271e7d89);
            if (v6 != 0 && this->f0x44_32 == 0x2a680852) {
                v7 = (struct s_1403c8ad0_48 *)sub_144d9f7c0(v2->f0x9c_32);
                if (v7 != NULL) {
                    v8 = (void *)v7->f0x1eb0_64;
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)&g_147c24d40 + 6;
                        v10 = (uint64_t)v8 + ((uint64_t)(v9 >> 5) << 2) + 136;
                        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                    }
                }
            }
            v11 = (struct s_1403c8ad0_41 *)sub_144dd7540(v2->f0x9c_32);
            if (v11 != NULL) {
                if (((v6 ^ 1) | (((v11->f0x3c_32 & 0x40000) | (v11->f0x10_32 & 0x200000)) == 0)) == 0) {
                    this->f0x200_8 = 1;
                }
            }
            v12 = sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x5b48167e);
            if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
                if ((uint64_t)v2 != ((uint64_t)(sub_145234970(v2, 0, 0)))) {
                    v5 = (uint8_t)v3 | ((v6 | (uint8_t)v12) ^ 1);
                }
            } else {
                v5 = (uint8_t)v3 | ((v6 | (uint8_t)v12) ^ 1);
            }
            v13 = sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x6c9bd6f8);
            this->f0x203_8 = this->f0x203_8 | (uint8_t)v13;
            if (v5 == 0) goto L_b3;
            goto L_b17;
        }
    } else if (this->f0x3c_32 == 0x651df323) {
        v14 = (struct s_1403c8ad0_45 *)sub_144f12500(v2->f0x9c_32);
        if (v14 != NULL) {
            v15 = sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x6dd1abbc);
            v14->f0x218_32 = (v14->f0x218_32 & 0xffdfffff) | ((uint32_t)(uint8_t)v15 << 21);
            v16 = sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x3a78ee97);
            v14->f0x218_32 = (v14->f0x218_32 & 0xffbfffff) | ((uint32_t)(uint8_t)v16 << 22);
            if ((uint8_t)v3 == 0) goto L_b3;
            goto L_b17;
        }
        v3 = (uint32_t)v3;
    }
    if ((uint8_t)v3 != 0) {
    L_b17:
        v17 = (struct s_1403c8ad0_44 *)sub_144f12500(v2->f0x9c_32);
        if (v17 != NULL) {
            v17->f0x21a_8 = v17->f0x21a_8 | 0x80;
        }
    }
L_b3:
    v18 = sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x73a3daa);
    this->f0x204_8 = v18;
    return v18;
}
