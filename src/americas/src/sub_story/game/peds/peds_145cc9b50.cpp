#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc9b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/task/ai_142708b80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462512f0 *class_1462512f0::ctor(void *a2, void *a3)
{
    struct s_145cc9b50_32 *v1;
    uint32_t v2, v3, v4;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 164) = v256(0, 0, 0, 0);
    this->f0x10_32 = 484;
    this->vt = ((struct class_1462512f0_vtbl *)((void *)&g_1462512f0));
    this->f0xc8_64 = 0x1ffff0001ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xcc_32 = v2;
    v4 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0xc8_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    this->f0xa0_8 = 0;
    return this;
}

struct class_1462512f0 *class_1462512f0::vf1()
{
    struct class_1462512f0 *self = this;
    struct class_1462512f0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct class_1462512f0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = self->f0xa0_8;
        v3 = self->f0xc8_64;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462512f0_vtbl *)((void *)&g_1462d9950));
        *(v256_u *)&v1->f0xa0_8 = *(v256_u *)&self->f0xa0_8;
        v1->f0xc0_32 = self->f0xc0_32;
        v1->f0x10_32 = 484;
        v1->vt = ((struct class_1462512f0_vtbl *)((void *)&g_1462512f0));
        v1->f0xc8_64 = v3;
        v1->f0xa0_8 = v2;
    }
    return v1;
}
