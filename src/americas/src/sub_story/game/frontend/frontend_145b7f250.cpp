#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_14084df40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_142709250.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146252920 *class_146252920::vf1()
{
    struct class_146252920 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_145b7f250_32 *v4;
    struct s_145b7f300_3 *v7;

    v1 = (struct class_146252920 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_145b7f300_3 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            ((struct class_146252920 *)(v1))->ctor(((struct s_140003340_34 *)(((char *)((void *)this)) + 160)), this->f0xbc_8, v7);
            return v1;
        }
    }
    v7 = NULL;
    ((struct class_146252920 *)(v1))->ctor(((struct s_140003340_34 *)(((char *)((void *)this)) + 160)), this->f0xbc_8, v7);
    return v1;
}

struct class_146252920 *class_146252920::ctor(struct s_140003340_34 *a2, uint8_t a3, struct s_14003d350_38 *a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_145b7f300_32 *v3;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146252920_vtbl *)((void *)&g_1462daf80));
    *(uint128_u *)(((char *)((void *)this)) + 160) = *(uint128_u *)a2;
    this->f0xb0_32 = a2->f0x10_32;
    this->f0x10_32 = 490;
    this->vt = ((struct class_146252920_vtbl *)((void *)&g_146252920));
    this->f0xb8_32 = 0x1ffff;
    if (a4 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a4->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v1;
    this->f0xbc_8 = a3;
    return this;
}
