#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b617e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140535f10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1427031e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146242ae0 *class_146242ae0::vf1()
{
    struct class_146242ae0 *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    struct s_145b617e0_33 *v3;
    uint64_t v6, v11;
    struct s_145b617e0_32 *v8;

    v1 = (struct class_146242ae0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xdc_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    v7 = this->f0xd8_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
            ((struct class_146242ae0 *)(v1))->ctor(((char *)((void *)this)) + 160, v11, v6);
            return v1;
        }
    }
    v11 = 0;
    ((struct class_146242ae0 *)(v1))->ctor(((char *)((void *)this)) + 160, v11, v6);
    return v1;
}

struct class_146242ae0 *class_146242ae0::ctor(void *a2, uint64_t a3, uint64_t a4)
{
    v256_t v1;
    uint32_t v2, v4, v6, v7;
    struct s_145b618c0_32 *v3;
    struct s_145b618c0_33 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146242ae0_vtbl *)((void *)&g_1462d06e0));
    v1 = *(v256_u *)(((char *)(a2)) + 20);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 180) = v1;
    this->f0x10_32 = 397;
    this->vt = ((struct class_146242ae0_vtbl *)((void *)&g_146242ae0));
    this->f0xd8_32 = 0x1ffff;
    if (a3 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xd8_32 = v2;
    this->f0xdc_32 = 0x1ffff;
    if (a4 != 0) {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    } else {
        v7 = 0x1ffff;
    }
    this->f0xdc_32 = v7;
    return this;
}
