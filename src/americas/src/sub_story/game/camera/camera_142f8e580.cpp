#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8e580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1426f7350.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_145cc8b50.h"

void sub_142f8e580(struct s_142f8e580_0 *a1)
{
    uint32_t v1, v5, v6, v7, v10, v11;
    uint64_t v2, v3, v8;
    struct s_142f8e580_32 *v4;
    struct s_142f8e580_33 *v9;
    void *v12;
    struct class_1462b03e0 *v13;
    uint8_t local_178[352];

    v1 = a1->f0x64_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    v7 = a1->f0x0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622dde0 *)((struct class_14622dde0 *)local_178))->ctor_2(((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 16)), a1->f0x50_32, a1->f0x54_32, a1->f0x58_8, a1->f0x5c_32, a1->f0x60_32, v3, a1->f0x68_32);
            v13->vt->vf1(v13, local_178, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_178))->dtor();
        }
    }
    return;
}
