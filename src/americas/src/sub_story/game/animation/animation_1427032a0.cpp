#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1427032a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462433c0 *class_1462433c0::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct s_1427032a0_32 *v1;
    uint32_t v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    this->f0x10_32 = 402;
    this->vt = ((struct class_1462433c0_vtbl *)((void *)&g_1462433c0));
    this->f0xb8_32 = 0x1ffff;
    if (a2->f0x30_8 == 4) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0xb8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    this->f0xa0_32 = a3;
    return this;
}

struct class_1462433c0 *class_1462433c0::vf1()
{
    struct class_1462433c0 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142703330_32 *v4;
    struct s_142703330_33 *v8;

    v1 = (struct class_1462433c0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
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
    v1->vt = ((struct class_1462433c0_vtbl *)((void *)&g_1462d0fc0));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_32 = this->f0xb0_32;
    v1->f0x10_32 = 402;
    v1->vt = ((struct class_1462433c0_vtbl *)((void *)&g_1462433c0));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb8_32 = v7;
    return v1;
}

int32_t class_1462433c0::vf7(struct s_140003340_34 *a2, uint64_t a3)
{
    void *v1, *v6, *v7;
    uint32_t v2, v4, v5, v8;
    struct s_142703430_32 *v3;

    v1 = ((char *)((void *)this)) + 164;
    *(uint128_u *)v1 = 0;
    v2 = this->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                sub_1402a6520(((struct s_1400016d0_33 *)(v7)), ((struct s_14007c4d0_32 *)(v1)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v8 = 1;
    } else if ((uint32_t)a3 != 20) {
        v8 = 2;
    } else {
        a2->f0x10_32 = this->f0xb0_32;
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)this)) + 160);
        v8 = 0;
    }
    return v8;
}

struct class_1462d0fc0 *class_1462d0fc0::vf1()
{
    struct class_1462d0fc0 *v1;

    v1 = (struct class_1462d0fc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d0fc0_vtbl *)((void *)&g_1462d0fc0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 402;
    }
    return v1;
}
