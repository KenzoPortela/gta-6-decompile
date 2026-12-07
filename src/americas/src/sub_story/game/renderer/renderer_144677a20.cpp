#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144677a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d7b0.h"

void sub_144677a20(struct class_146660100 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v12, v14, v15;
    struct s_144677a20_32 *v2;
    uint64_t v5, v7;
    struct class_1462b03e0 *v9;
    struct s_145a8d860_3 *v10;
    struct s_144ef3fe0_0 *v11;
    struct s_144677a20_33 *v13;
    uint8_t local_108[224];

    v1 = a1->f0x518_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v7 = v2->f0x0_64;
                if (v7 == 0) {
                    v5 = 0;
                } else {
                    v5 = v7 + v3 * v2->f0x8_32;
                }
            }
        }
    } else {
        v5 = 0;
    }
    v8 = a1->f0x1a0_32;
    v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v10 = (struct s_145a8d860_3 *)a1->f0x5c0_64;
    if ((uint8_t)sub_14501bbd0(v8, a1->f0x1f0_8) == 0) {
        v11 = NULL;
    } else {
        v12 = v8 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v11 = NULL;
            } else {
                v14 = v13->f0x30_32;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v12 << 2));
                v11 = (struct s_144ef3fe0_0 *)((((v8 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12 * v13->f0x8_32 + v13->f0x0_64 : 0);
            }
        } else {
            v11 = NULL;
        }
    }
    ((struct class_146243ca0 *)((struct class_146243ca0 *)local_108))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)), v11, v10, v5);
    v9->vt->vf1(v9, local_108, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    return;
}
