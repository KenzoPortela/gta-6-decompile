#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fa30d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623db00 *class_14623db00::ctor(struct s_1400f8e20_33 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_141fa30d0_32 *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 172) = v256(0, 0, 0, 0);
    this->f0x10_32 = 358;
    this->vt = ((struct class_14623db00_vtbl *)((void *)&g_14623db00));
    this->f0xd8_64 = 0x1ffff0001ffff;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xd8_32 = v2;
    this->f0xdc_32 = a2->f0xc_32;
    this->f0xa0_64 = a2->f0x0_64;
    this->f0xa8_32 = a2->f0x8_32;
    this->f0xcc_32 = a4;
    this->f0xd1_8 = v1;
    this->f0xd0_8 = 0;
    this->f0x20_8 = this->f0x20_8 | 8;
    return this;
}

struct class_14623db00 *class_14623db00::vf1()
{
    struct class_14623db00 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v13, v15, v16, v18;
    uint64_t v3, v11;
    struct s_141fa31a0_32 *v4;
    struct s_141fa31a0_33 *v8;
    v256_t v12;
    struct s_141fa31a0_34 *v14;
    struct s_141fa31a0_35 *v17;

    v1 = (struct class_14623db00 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xdc_32;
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
    v7 = this->f0xd8_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14623db00_vtbl *)((void *)&g_1462cc450));
    v12 = *(v256_u *)(((char *)((void *)this)) + 180);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 180) = v12;
    v1->f0x10_32 = 358;
    v1->vt = ((struct class_14623db00_vtbl *)((void *)&g_14623db00));
    v1->f0xd8_32 = 0x1ffff;
    if (v11 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = (uint32_t)((v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v1->f0xd8_32 = v13;
    v1->f0xdc_32 = 0x1ffff;
    if (v3 == 0) {
        v16 = 0x1ffff;
    } else {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = (uint32_t)((v3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    v1->f0xdc_32 = v16;
    v1->f0x20_8 = v1->f0x20_8 | 8;
    return v1;
}
