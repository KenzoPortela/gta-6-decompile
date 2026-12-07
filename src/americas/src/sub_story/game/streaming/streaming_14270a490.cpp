#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14270a490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146254830 *class_146254830::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1;
    bool v2, v7;
    uint32_t v3, v6, v8, v11;
    uint8_t v4, v9;
    struct s_14270a490_32 *v5;
    struct s_14270a490_33 *v10;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 583;
    this->vt = ((struct class_146254830_vtbl *)((void *)&g_146254830));
    this->f0xc8_64 = 0x1ffff0001ffff;
    v2 = a2 == NULL;
    if (v2) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v3;
    v7 = a3 == NULL;
    if (v7) {
        v8 = 0x1ffff;
    } else {
        v9 = a3->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    this->f0xcc_32 = v8;
    if (!v2) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    if (!v7) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_32 = a4;
    return this;
}

struct class_146254830 *class_146254830::vf1()
{
    struct class_146254830 *v1;

    v1 = (struct class_146254830 *)sub_140871a00();
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146254830_vtbl *)((void *)&g_1462b43a0));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0x10_32 = 583;
    v1->vt = ((struct class_146254830_vtbl *)((void *)&g_146254830));
    v1->f0xc8_64 = 0x1ffff0001ffff;
    v1->f0xc8_32 = this->f0xc8_32;
    v1->f0xcc_32 = this->f0xcc_32;
    return v1;
}

struct class_1462b43a0 *class_1462b43a0::vf1()
{
    struct class_1462b43a0 *v1;

    v1 = (struct class_1462b43a0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b43a0_vtbl *)((void *)&g_1462b43a0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 583;
    }
    return v1;
}
