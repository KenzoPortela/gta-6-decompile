#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b57580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/audio/audio_144625570.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146659960 *class_146659960::vf1()
{
    struct class_146659960 *v1;
    uint32_t v2, v5, v6, v7, v9, v10;
    uint64_t v3, v11;
    struct s_145b57580_32 *v4;
    struct s_145b57580_33 *v8;

    v1 = (struct class_146659960 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc4_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xc0_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
            ((struct class_146659960 *)(v1))->ctor(((char *)((void *)this)) + 160, v11, v3);
            return v1;
        }
    }
    v11 = 0;
    ((struct class_146659960 *)(v1))->ctor(((char *)((void *)this)) + 160, v11, v3);
    return v1;
}

struct class_146659960 *class_146659960::ctor(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v6;
    struct s_145b57660_32 *v2;
    struct s_145b57660_33 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146659960_vtbl *)((void *)&g_146659dd0));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    this->f0x10_32 = 346;
    this->vt = ((struct class_146659960_vtbl *)((void *)&g_146659960));
    this->f0xc0_64 = 0x1ffff0001ffff;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xc0_32 = v1;
    if (a4 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0xc4_32 = v4;
    return this;
}
