#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142700d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623e3e0 *class_14623e3e0::ctor(void *a2, void *a3, void *a4)
{
    v256_t v1, v2;
    struct s_142700d30_32 *v3;
    uint32_t v4, v6;
    struct s_142700d30_33 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14623e3e0_vtbl *)((void *)&g_1462b5fb0));
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    *(v256_u *)(((char *)((void *)this)) + 224) = v2;
    this->f0x10_32 = 357;
    this->vt = ((struct class_14623e3e0_vtbl *)((void *)&g_14623e3e0));
    this->f0x100_32 = 0x1ffff;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    this->f0x100_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    this->f0x104_32 = 0x1ffff;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = (uint32_t)(((uint64_t)a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    this->f0x104_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    return this;
}

struct class_14623e3e0 *class_14623e3e0::vf1()
{
    struct class_14623e3e0 *v1;
    v256_t v2, v3;

    v1 = (struct class_14623e3e0 *)sub_140871a00();
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14623e3e0_vtbl *)((void *)&g_1462b5fb0));
    v2 = *(v256_u *)(((char *)((void *)this)) + 192);
    v3 = *(v256_u *)(((char *)((void *)this)) + 224);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
    *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
    v1->f0x10_32 = 357;
    v1->vt = ((struct class_14623e3e0_vtbl *)((void *)&g_14623e3e0));
    v1->f0x100_64 = 0x1ffff0001ffff;
    v1->f0x100_32 = this->f0x100_32;
    v1->f0x104_32 = this->f0x104_32;
    return v1;
}

int32_t class_14623e3e0::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v11, v15;
    struct s_142700eb0_32 *v2;
    void *v5, *v6, *v7, *v12, *v13, *v14;
    struct s_142700eb0_33 *v9;
    v256_t v16, v17;

    v1 = this->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = ((char *)((void *)this)) + 160;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(v7)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = this->f0x104_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                v14 = ((char *)((void *)this)) + 176;
                sub_1402a6520(((struct s_1400016d0_33 *)(v13)), ((struct s_14007c4d0_32 *)(v14)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if ((uint32_t)a3 != 96) {
        v15 = 2;
    } else {
        v16 = *(v256_u *)(((char *)((void *)this)) + 160);
        v17 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)(a2)) + 32) = v17;
        *(v256_u *)a2 = v16;
        v15 = 0;
    }
    return v15;
}

struct class_1462b5fb0 *class_1462b5fb0::vf1()
{
    struct class_1462b5fb0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462b5fb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b5fb0_vtbl *)((void *)&g_1462b5fb0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        v1->f0x10_32 = 357;
    }
    return v1;
}
