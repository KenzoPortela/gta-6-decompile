#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142facc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1426f8140.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_142facc90(struct s_142facc90_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v19, v20;
    uint64_t v2, v8, v16;
    struct s_142facc90_32 *v3;
    void *v6, *v12, *v14, *v15;
    struct s_142facc90_33 *v9;
    struct s_1426f8140_2 *v17;
    struct s_142facc90_34 *v18;
    struct class_1462b03e0 *v21;
    uint8_t local_118[256];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x8_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = a1->f0x4_32;
    v14 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v15 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
    v16 = (uint64_t)v13 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (struct s_1426f8140_2 *)((((v13 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
        }
    }
    v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14622eb30 *)((struct class_14622eb30 *)local_118))->ctor(((struct s_14003d350_38 *)(v14)), v17, ((struct s_14003d350_38 *)(v15)), ((uint64_t)(((char *)((void *)a1)) + 16)), a1->f0x20_8, a1->f0x24_32, a1->f0x28_32);
    v21->vt->vf1(v21, local_118, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    return;
}
