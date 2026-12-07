#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146228520 *class_146228520::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;
    struct s_1426f5820_32 *v2;
    uint8_t v3, v8;
    uint32_t v4, v7, v10;
    struct s_144ef3fe0_0 *v5;
    struct s_1426f5820_33 *v6;
    struct s_1426f5820_34 *v9;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 284;
    this->vt = ((struct class_146228520_vtbl *)((void *)&g_146228520));
    this->f0xc0_64 = 0x1ffff0001ffff;
    v2 = (struct s_1426f5820_32 *)sub_144fc0920(a2->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0x1ffff;
        v5 = NULL;
    } else {
        v5 = (struct s_144ef3fe0_0 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
        if (v5 == NULL) {
            v4 = 0x1ffff;
            v5 = NULL;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)(((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v3 = 0;
        }
    }
    this->f0xc0_32 = v4;
    v8 = a2->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    this->f0xc4_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    if (v3 == 0) {
        sub_1402a6520(v5, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    return this;
}

struct class_146228520 *class_146228520::vf1()
{
    struct class_146228520 *v1;

    v1 = (struct class_146228520 *)sub_140871a00();
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146228520_vtbl *)((void *)&g_1462b09f0));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0x10_32 = 284;
    v1->vt = ((struct class_146228520_vtbl *)((void *)&g_146228520));
    v1->f0xc0_64 = 0x1ffff0001ffff;
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0xc4_32 = this->f0xc4_32;
    return v1;
}

struct class_1462b09f0 *class_1462b09f0::vf1()
{
    struct class_1462b09f0 *v1;

    v1 = (struct class_1462b09f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b09f0_vtbl *)((void *)&g_1462b09f0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 284;
    }
    return v1;
}
