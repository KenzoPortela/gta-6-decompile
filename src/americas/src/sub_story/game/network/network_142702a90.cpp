#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142702a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146241d90 *class_146241d90::ctor(uint64_t a2, struct s_140007b80_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    struct s_142702a90_32 *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xc0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 648;
    this->vt = ((struct class_146241d90_vtbl *)((void *)&g_146241d90));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xc8_32 = v2;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), a3->f0x0_64, a3->f0x8_64);
    this->f0xc0_32 = a4;
    this->f0xc4_32 = v1;
    return this;
}

struct class_146241d90 *class_146241d90::vf1()
{
    struct class_146241d90 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142702b50_32 *v4;
    struct s_142702b50_33 *v8;

    v1 = (struct class_146241d90 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc8_32;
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
    v1->vt = ((struct class_146241d90_vtbl *)((void *)&g_1462cf990));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_64 = this->f0xc0_64;
    v1->f0x10_32 = 648;
    v1->vt = ((struct class_146241d90_vtbl *)((void *)&g_146241d90));
    v1->f0xc8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xc8_32 = v7;
    return v1;
}

int32_t sub_142702c50(struct s_142702c50_0 *a1, struct s_142702c50_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_142702c50_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0xc8_32;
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
    } else if ((uint32_t)a3 != 40) {
        v8 = 2;
    } else {
        a2->f0x20_64 = a1->f0xc0_64;
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)a1)) + 160);
        v8 = 0;
    }
    return v8;
}

struct class_1462cf990 *class_1462cf990::vf1()
{
    struct class_1462cf990 *v1;

    v1 = (struct class_1462cf990 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462cf990_vtbl *)((void *)&g_1462cf990));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 648;
    }
    return v1;
}
