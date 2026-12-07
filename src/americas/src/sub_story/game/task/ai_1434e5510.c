#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e5510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412822f0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_1434e5510(struct class_146412c90 *a1)
{
    struct s_1434e5510_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v10;
    struct s_1412822f0_0 *v3;
    uint64_t v7;
    struct s_1434e5510_33 *v8;
    void *v11;
    struct s_140a44630_0 *v12;

    v1 = (struct s_1434e5510_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1412822f0_0 *)sub_145311f50(v2);
    if (v3 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v1, v1->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
        v4 = v1->f0x9c_32;
        v3 = (struct s_1412822f0_0 *)sub_145311f50(v4);
        if (v3 == NULL) {
            return;
        }
        v5 = v4;
    } else {
        v5 = v2;
    }
    v6 = a1->f0x608_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        sub_1412822f0(v3, v11 + (uint32_t)v7 * v8->f0x8_32, 0);
                        v5 = v1->f0x9c_32;
                    }
                }
            }
        }
    }
    v12 = (struct s_140a44630_0 *)sub_144edb7b0(v5);
    if (v12 == NULL) {
        return;
    }
    sub_140a44730(v12, 1);
    sub_140a44620(v12); return;
}
