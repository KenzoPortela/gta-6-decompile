#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc8660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

int32_t class_1462223b0::vf56(struct class_1463b7370 *a2, void *a3)
{
    void *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v14;
    uint64_t v3, v9;
    struct s_145524260_1 *v4;
    struct s_145cc8660_32 *v5;
    struct s_145524260_1 *v10;
    struct s_145cc8660_33 *v11;

    v1 = ((char *)((void *)a2)) + 264;
    a2->f0xe0_64 = (a2->f0xe0_64 & 0xffffffffe7fdf7ff) | 0x18000800;
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_145524260_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(v1)), v4);
    v8 = this->f0xb8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_145524260_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v10);
    v14 = this->f0xc0_32;
    a2->f0xb8_32 = v14;
    *(uint32_u *)a3 = 10;
    return v14;
}
