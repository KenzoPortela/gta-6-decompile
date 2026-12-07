#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fe910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141303c80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146239400 *class_146239400::ctor(void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_1426fe910_32 *v4;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v2 = 0;
    this->f0x10_32 = 511;
    this->vt = ((struct class_146239400_vtbl *)((void *)&g_146239400));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0xb8_32 = v3;
    *(uint128_u *)v2 = 0;
    this->f0xb4_32 = a3;
    this->f0xb0_8 = a4;
    this->f0xb1_8 = v1;
    return this;
}

struct class_146239400 *class_146239400::vf1()
{
    struct class_146239400 *v1;

    v1 = (struct class_146239400 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146239400_vtbl *)((void *)&g_1462c8f10));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 511;
        v1->vt = ((struct class_146239400_vtbl *)((void *)&g_146239400));
        v1->f0xb8_32 = 0x1ffff;
    }
    return v1;
}

int32_t class_146239400::vf7(struct s_140001830_35 *a2, uint64_t a3)
{
    void *v1, *v6;
    uint32_t v2, v4, v5, v7;
    struct s_1426fea30_32 *v3;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xb8_32;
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
    } else if ((uint32_t)a3 != 24) {
        v7 = 2;
    } else {
        a2->f0x10_64 = this->f0xb0_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
        v7 = 0;
    }
    return v7;
}

struct class_1462c8f10 *class_1462c8f10::vf1()
{
    struct class_1462c8f10 *v1;

    v1 = (struct class_1462c8f10 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c8f10_vtbl *)((void *)&g_1462c8f10));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 511;
    }
    return v1;
}
