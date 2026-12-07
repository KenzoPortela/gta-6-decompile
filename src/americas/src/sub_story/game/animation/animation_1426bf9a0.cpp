#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426bf9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

uint64_t class_14627fc10::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426bf9a0_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v12, v16, v20;
    uint64_t v3, v5, v19, v21;
    struct s_1426bf9a0_37 *v4;
    uint8_t v8, v15;
    struct s_1426bf9a0_35 *v9;
    struct s_1426bf9a0_33 *v13;
    struct s_1426bf9a0_34 *v14;
    struct s_1426bf9a0_36 *v17;
    uint128_t v18;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (struct s_1426bf9a0_32 *)this->vt->vf61(this);
    if (v1 != NULL) {
        v2 = a2->f0x118_32;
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
            a2->f0x118_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
        sub_140888210(a3, v1);
        v11 = this->f0x140_32;
        local_48 = 0;
        local_44 = v11;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_40)), 0);
        sub_140886c70(a3, local_48, local_44);
        if (v1->f0x30_8 == 2) {
            a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
        }
    }
    a3->f0x9_8 = a3->f0x9_8 | 1;
    v12 = a2->f0x16c_32;
    a2->f0x16c_32 = v12 | 0x36;
    v13 = (struct s_1426bf9a0_33 *)sub_14060e450(((struct class_14625ec90 *)(this)));
    if (this->f0x145_8 != 0) {
        v14 = (struct s_1426bf9a0_34 *)v13;
    } else {
        if (v13 == NULL) {
            if (this->f0x144_8 == 0) {
                v14 = (struct s_1426bf9a0_34 *)v13;
                goto L_b23;
            }
            v15 = 0;
            v14 = (struct s_1426bf9a0_34 *)v13;
            goto L_b11;
        }
        v16 = v13->f0x9c_32;
        v14 = (struct s_1426bf9a0_34 *)sub_144e71090(v16);
        if ((uint8_t)(uint64_t)v14 == 0) {
            v15 = 1;
            if (a3->f0x0_32 != -1) goto L_b10;
            v14 = (struct s_1426bf9a0_34 *)sub_144f47600(v16, 1, 1, 1);
            if ((uint8_t)(uint64_t)v14 != 0) {
                a3->f0x0_32 = 7;
                goto L_b10;
            }
            v17 = (struct s_1426bf9a0_36 *)sub_1451e6790(v16);
            if (v17 == NULL) {
                v18 = ((float (*)(FD_ANYARGS))sub_1404c8310)(v13,   &v14);
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)))) goto L_b10;
            } else {
                v19 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
                v14 = (struct s_1426bf9a0_34 *)sub_1418e02c0(((struct s_1418e0280_0 *)(v17->f0x10_64)), ((void *)(v19)), 5000, 0.0);
                v15 = 1;
                if ((uint8_t)(uint64_t)v14 != 0) goto L_b10;
            }
            a3->f0x0_32 = 8;
            goto L_b10;
        }
    }
    v20 = v12 | 0x136;
    a2->f0x16c_32 = v20;
    a3->f0x0_32 = 14;
    v15 = v13 != NULL;
L_b10:
    if (this->f0x144_8 == 0) {
        if (v15 == 0) goto L_b23;
        v14 = (struct s_1426bf9a0_34 *)sub_144e3fa30(v13->f0x9c_32);
        v15 = 1;
        if ((uint8_t)(uint64_t)v14 == 0) goto L_b12;
    }
L_b11:
    a2->f0x16c_32 = a2->f0x16c_32 | 0x118;
    a3->f0x0_32 = 13;
L_b12:
    if (v15 != 0 && this->f0x145_8 != 0) {
        v14 = (struct s_1426bf9a0_34 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v14 != NULL) {
            v21 = sub_144e238f0(v14->f0x9c_32);
            if ((uint8_t)v21 == 0) {
                v14 = (struct s_1426bf9a0_34 *)v21;
            } else {
                v14 = (struct s_1426bf9a0_34 *)sub_140082c90(v13, 14, v14);
                if ((uint32_t)(uint64_t)v14 == 0) {
                    a3->f0x6_8 = a3->f0x6_8 | 8;
                }
            }
        }
    }
L_b23:
    if (a3->f0x0_32 == -1) {
        a3->f0x0_32 = 3;
    }
    return (uint64_t)v14;
}
