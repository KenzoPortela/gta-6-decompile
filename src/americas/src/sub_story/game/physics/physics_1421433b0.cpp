#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421433b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1466e4b70 *class_1466e4b70::vf1()
{
    struct class_1466e4b70 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v18, v20, v23, v24;
    uint64_t v3;
    struct s_1421433b0_35 *v4;
    struct s_1421433b0_32 *v5;
    void *v9, *v17;
    struct s_1410c8590_1 *v10;
    struct s_1421433b0_33 *v11;
    v256_t v14, v15, v16;
    struct s_1421433b0_34 *v19;
    uint8_t v21;
    struct s_1421433b0_36 *v22;

    v1 = (struct class_1466e4b70 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x124_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_1421433b0_32 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    v8 = this->f0x120_32;
    v9 = ((char *)((void *)this)) + 160;
    if (v8 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v8 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_1410c8590_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_1466e4b70_vtbl *)((void *)&g_1466e4fe0));
    v14 = *(v256_u *)(((char *)((void *)this)) + 192);
    v15 = *(v256_u *)(((char *)((void *)this)) + 224);
    v16 = *(v256_u *)(((char *)((void *)this)) + 256);
    v17 = ((char *)((void *)v1)) + 160;
    *(v256_u *)v17 = *(v256_u *)v9;
    *(v256_u *)(((char *)((void *)v1)) + 192) = v14;
    *(v256_u *)(((char *)((void *)v1)) + 224) = v15;
    *(v256_u *)(((char *)((void *)v1)) + 256) = v16;
    v1->f0x10_32 = 58;
    v1->vt = ((struct class_1466e4b70_vtbl *)((void *)&g_1466e4b70));
    v1->f0x120_32 = 0x1ffff;
    if (v10 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = (uint32_t)(((uint64_t)v10 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    v1->f0x120_32 = v18;
    v1->f0x124_32 = 0x1ffff;
    if (v5 != NULL) {
        v21 = v5->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)v5 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    } else {
        v24 = 0x1ffff;
    }
    v1->f0x124_32 = v24;
    sub_1410c8590(((struct s_1410c8590_0 *)(v17)), v10);
    return v1;
}
