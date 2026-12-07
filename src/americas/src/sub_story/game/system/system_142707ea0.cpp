#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142707ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_142700810.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624ef70 *class_14624ef70::ctor(void *a2, uint32_t a3)
{
    struct s_142707ea0_32 *v1;
    uint32_t v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 475;
    this->vt = ((struct class_14624ef70_vtbl *)((void *)&g_14624ef70));
    this->f0xb8_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0xb8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0xb0_32 = a3;
    return this;
}

struct class_14624ef70 *class_14624ef70::vf1()
{
    struct class_14624ef70 *v1;
    struct s_142707f20_32 *v2;

    v1 = (struct class_14624ef70 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
        ((struct class_14624ef70 *)(v1))->ctor_2((this->f0xb8_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64, ((struct s_140003340_34 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

int32_t sub_142707f70(struct s_142707f70_0 *a1, struct s_142707f70_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_142707f70_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0xb8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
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
    } else if ((uint32_t)a3 != 20) {
        v8 = 2;
    } else {
        a2->f0x10_32 = a1->f0xb0_32;
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v8 = 0;
    }
    return v8;
}

struct class_14624ef70 *class_14624ef70::ctor_2(uint64_t a2, struct s_140003340_34 *a3)
{
    struct s_142708030_32 *v1;
    uint32_t v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14624ef70_vtbl *)((void *)&g_1462d75d0));
    *(uint128_u *)(((char *)((void *)this)) + 160) = *(uint128_u *)a3;
    this->f0xb0_32 = a3->f0x10_32;
    this->f0x10_32 = 475;
    this->vt = ((struct class_14624ef70_vtbl *)((void *)&g_14624ef70));
    this->f0xb8_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0xb8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return this;
}

struct class_1462d75d0 *class_1462d75d0::vf1()
{
    struct class_1462d75d0 *v1;

    v1 = (struct class_1462d75d0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d75d0_vtbl *)((void *)&g_1462d75d0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 475;
    }
    return v1;
}
