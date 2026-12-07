#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142705560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146247fa0 *class_146247fa0::ctor(struct s_14003d350_38 *a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142705560_32 *v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 427;
    this->vt = ((struct class_146247fa0_vtbl *)((void *)&g_146247fa0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v1;
    this->f0xb0_8 = a3;
    return this;
}

struct class_146247fa0 *class_146247fa0::vf1()
{
    struct class_146247fa0 *v1;
    uint32_t v2, v6, v7;
    uint8_t v3;
    uint64_t v4;
    struct s_142705600_32 *v5;
    struct s_142705560_1 *v8;

    v1 = (struct class_146247fa0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    v3 = this->f0xb0_8;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (struct s_142705560_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            ((struct class_146247fa0 *)(v1))->ctor(v8, v3);
            return v1;
        }
    }
    v8 = NULL;
    ((struct class_146247fa0 *)(v1))->ctor(v8, v3);
    return v1;
}
