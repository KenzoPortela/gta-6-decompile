#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142702d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146242200 *class_146242200::ctor(void *a2)
{
    uint32_t v1, v3;
    struct s_142702d70_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 649;
    this->vt = ((struct class_146242200_vtbl *)((void *)&g_146242200));
    this->f0xb0_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb0_32 = v1;
    return this;
}

struct class_146242200 *class_146242200::vf1()
{
    struct class_146242200 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142702df0_32 *v4;
    struct s_142702df0_33 *v8;

    v1 = (struct class_146242200 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb0_32;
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
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146242200_vtbl *)((void *)&g_1462cfe00));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0x10_32 = 649;
    v1->vt = ((struct class_146242200_vtbl *)((void *)&g_146242200));
    v1->f0xb0_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb0_32 = v7;
    return v1;
}

int8_t class_146242200::vf2(struct s_1418e4a30_0 *a2)
{
    if (this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    return this->f0xb0_32 == a2->f0xb0_32;
}

int32_t sub_142702f00(struct s_142702f00_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_142702f00_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0xb0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = ((char *)((void *)a1)) + 160;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(v7)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v8 = 1;
    } else if ((uint32_t)a3 != 16) {
        v8 = 2;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v8 = 0;
    }
    return v8;
}

struct class_1462cfe00 *class_1462cfe00::vf1()
{
    struct class_1462cfe00 *v1;

    v1 = (struct class_1462cfe00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462cfe00_vtbl *)((void *)&g_1462cfe00));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 649;
    }
    return v1;
}
