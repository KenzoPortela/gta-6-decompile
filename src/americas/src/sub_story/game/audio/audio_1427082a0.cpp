#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427082a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14624fcc0 *class_14624fcc0::ctor(uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1427082a0_32 *v1;
    uint32_t v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 474;
    this->vt = ((struct class_14624fcc0_vtbl *)((void *)&g_14624fcc0));
    this->f0xb8_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0xb8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0xb0_8 = a3;
    this->f0xb1_8 = a4;
    return this;
}

struct class_14624fcc0 *class_14624fcc0::vf1()
{
    struct class_14624fcc0 *v1;
    struct s_142708330_32 *v2;

    v1 = (struct class_14624fcc0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
        ((struct class_14624fcc0 *)(v1))->ctor_2((this->f0xb8_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64, ((struct s_140003340_34 *)(((char *)((void *)this)) + 160)));
    }
    return v1;
}

struct class_14624fcc0 *class_14624fcc0::ctor_2(uint64_t a2, struct s_140003340_34 *a3)
{
    struct s_142708380_32 *v1;
    uint32_t v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14624fcc0_vtbl *)((void *)&g_1462d8320));
    *(uint128_u *)(((char *)((void *)this)) + 160) = *(uint128_u *)a3;
    this->f0xb0_32 = a3->f0x10_32;
    this->f0x10_32 = 474;
    this->vt = ((struct class_14624fcc0_vtbl *)((void *)&g_14624fcc0));
    this->f0xb8_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0xb8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return this;
}

struct class_1462d8320 *class_1462d8320::vf1()
{
    struct class_1462d8320 *v1;

    v1 = (struct class_1462d8320 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d8320_vtbl *)((void *)&g_1462d8320));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 474;
    }
    return v1;
}
