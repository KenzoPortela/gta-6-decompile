#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cb3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fe0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

uint64_t class_14626a570::vf56(struct class_1463b7370 *a2, struct s_1402150f0_33 *a3)
{
    struct s_1426cb3b0_32 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_1426cb3b0_36 *v4;
    uint8_t v9;
    struct s_1426cb3b0_35 *v10;
    struct s_1426cb3b0_33 *v12;
    struct s_1426cb3b0_34 *v13;
    uint128_t local_38;

    sub_14060d080(((struct class_14620ae90 *)(this)), &local_38);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_38;
    v1 = (struct s_1426cb3b0_32 *)sub_1404e2c40(this->f0xf4_32);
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
        if (v1 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x130_32 = v8;
    }
    v12 = (struct s_1426cb3b0_33 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v12 != NULL) {
        a2->f0xd8_32 = v12->f0xa0_32;
    }
    if (this->f0x131_8 != 1) {
        a3->f0x0_32 = 12;
        a3->f0x4_64 = a3->f0x4_64 | 0x8000200000;
        v13 = (struct s_1426cb3b0_34 *)0x8000200000;
    } else {
        a3->f0x0_32 = 26;
        a2->f0x16c_8 = a2->f0x16c_8 | 2;
        v13 = (struct s_1426cb3b0_34 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v13 != NULL) {
            v13 = (struct s_1426cb3b0_34 *)sub_144dd7510(v13->f0x9c_32);
            if (v13 != NULL) {
                sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v13)));
                v13 = (struct s_1426cb3b0_34 *)sub_14037d730(((struct s_140086070_2 *)(((char *)((void *)a2)) + 112)), ((struct s_1400016d0_33 *)(v13)), 1);
            }
        }
    }
    return (uint64_t)v13;
}
