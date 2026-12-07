#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145796290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_145796290(struct class_1463ba0c0 *a1)
{
    struct s_145796290_32 *v1;
    bool v2;
    uint32_t v3, v5, v7, v10, v11;
    struct s_145796290_34 *v4;
    struct s_145796290_35 *v6;
    uint64_t v8;
    struct s_145796290_33 *v9;
    void *v12;
    struct class_1462b03e0 *v13;
    uint8_t local_108[232];

    v1 = (struct s_145796290_32 *)a1->f0x10_64;
    v2 = v1 == NULL;
    if (!v2 && v1->f0x30_8 == 3) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_145796290_34 *)sub_1450f21c0(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v4->f0x10_8 = v4->f0x10_8 & 0xfb;
            v5 = v1->f0x9c_32;
        }
        v6 = (struct s_145796290_35 *)sub_144d9f7c0(v5);
        if (v6 != NULL) {
            v6->f0x16c_8 = v6->f0x16c_8 | 0x10;
        }
    }
    if ((a1->f0xc4_8 & 1) != 0) {
        return;
    }
    a1->f0x7cc_32 = 0xffffffff;
    if ((uint8_t)sub_140392ba0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) != 0) {
        return;
    }
    if (v2) {
        a1->f0x340_32 = 0x1ffff;
        return;
    }
    v7 = a1->f0x340_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        a1->f0x340_32 = 0x1ffff;
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        a1->f0x340_32 = 0x1ffff;
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_108))->ctor(v1, ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)), 0, 0, 1);
            v13->vt->vf1(v13, local_108, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
        }
    }
    a1->f0x340_32 = 0x1ffff;
    return;
}
