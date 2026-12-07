#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db72f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/camera/camera_1426f78e0.h"
#include "americas/src/sub_story/game/peds/peds_142db7130.h"
#include "americas/src/sub_story/game/text/text_1440c9cd0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142db72f0(struct s_142db72f0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v10, v15, v17, v18;
    struct s_142db72f0_32 *v2;
    void *v5, *v11, *v13, *v19, *v20, *v24;
    uint64_t v7, v12;
    struct s_142db72f0_33 *v8;
    struct s_142db72f0_34 *v14;
    struct s_142db72f0_35 *v16;
    struct class_1462b03e0 *v21;
    uint8_t v22, v23;
    uint32_t local_13c;
    uint8_t local_138[256];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v3 * v2->f0x8_32;
    v13 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
    v14 = (struct s_142db72f0_34 *)sub_1450da490(*(uint32_u *)(((char *)(v13)) + 156));
    if (v14 == NULL) {
        return;
    }
    if (a1->f0x14_8 == 0 && v14->f0x1269_8 != 0) {
        return;
    }
    sub_1440c9cd0(v14, a1->f0x10_32, 0);
    v14->f0x1269_8 = 1;
    sub_141430800(((struct s_1400016d0_33 *)(v13)), 36, 1, 0);
    v15 = a1->f0x8_32;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    if ((~v18 & v16->f0x30_32) == 0) {
        if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
            v19 = (void *)v16->f0x0_64;
            if (v19 != NULL) {
                v20 = ((char *)(v5)) + v12;
                v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v22 = a1->f0xc_8;
                v23 = a1->f0xd_8;
                v24 = ((char *)(v19)) + v17 * v16->f0x8_32;
                sub_140dcf0a0(&local_13c, v13, ((struct s_1400016d0_33 *)(v20)));
                ((struct class_14622e6c0 *)((struct class_14622e6c0 *)local_138))->ctor(((struct s_14003d350_38 *)(v20)), ((struct s_14003d350_38 *)(v13)), ((struct s_14003d350_38 *)(v24)), local_13c, 2, v22, v23, ((uint64_t)(&g_14abb6900)));
                v21->vt->vf1(v21, local_138, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
            }
        }
    }
    return;
}
