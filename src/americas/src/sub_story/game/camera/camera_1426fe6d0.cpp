#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fe6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff38e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146238f90 *class_146238f90::ctor(void *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5;
    void *v2;
    struct s_1426fe6d0_32 *v4;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v2 = 0;
    this->f0x10_32 = 473;
    this->vt = ((struct class_146238f90_vtbl *)((void *)&g_146238f90));
    this->f0xc0_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0xc0_32 = v3;
    *(uint128_u *)v2 = 0;
    this->f0xb0_8 = a3;
    this->f0xb4_32 = a4;
    this->f0xb8_32 = v1;
    return this;
}

struct class_146238f90 *class_146238f90::vf1()
{
    struct class_146238f90 *v1;
    uint128_t v2;

    v1 = (struct class_146238f90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146238f90_vtbl *)((void *)&g_1462c8aa0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 473;
        v1->vt = ((struct class_146238f90_vtbl *)((void *)&g_146238f90));
        v1->f0xc0_32 = 0x1ffff;
    }
    return v1;
}

int32_t class_146238f90::vf7(void *a2, uint64_t a3)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v7;
    struct s_1426fe7f0_32 *v3;
    uint128_t v8;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xc0_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v7 = 1;
    } else if ((uint32_t)a3 != 28) {
        v7 = 2;
    } else {
        v8 = *(uint128_u *)v1;
        *(uint128_u *)(((char *)(a2)) + 12) = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)a2 = v8;
        v7 = 0;
    }
    return v7;
}

struct class_1462c8aa0 *class_1462c8aa0::vf1()
{
    struct class_1462c8aa0 *v1;
    uint128_t v2;

    v1 = (struct class_1462c8aa0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c8aa0_vtbl *)((void *)&g_1462c8aa0));
        v2 = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        *(uint128_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 473;
    }
    return v1;
}
