#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa25e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462343f0 *class_1462343f0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v8, v10;
    void *v2;
    bool v3, v4;
    struct s_141fa25e0_32 *v6;
    struct s_141fa25e0_33 *v9;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 98;
    this->vt = ((struct class_1462343f0_vtbl *)((void *)&g_1462343f0));
    this->f0xc8_64 = 0x1ffff0001ffff;
    v3 = a2 == NULL;
    if (!v3) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    v4 = a3 == NULL;
    if (!v4) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_32 = a4;
    this->f0xc4_32 = v1;
    if (v3) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    this->f0xc8_32 = v5;
    if (v4) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    this->f0xcc_32 = v8;
    this->f0xd0_32 = v1;
    return this;
}

struct class_1462343f0 *class_1462343f0::vf1()
{
    struct class_1462343f0 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v13, v15, v16, v18;
    uint64_t v3, v8;
    struct s_141fa2700_32 *v4;
    struct s_141fa2700_33 *v9;
    struct s_141fa2700_34 *v14;
    struct s_141fa2700_35 *v17;

    v1 = (struct class_1462343f0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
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
    v7 = this->f0xc8_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    v12 = this->f0xd0_32;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_1462343f0_vtbl *)((void *)&g_1462c4c60));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_64 = this->f0xc0_64;
    v1->f0x10_32 = 98;
    v1->vt = ((struct class_1462343f0_vtbl *)((void *)&g_1462343f0));
    v1->f0xc8_64 = 0x1ffff0001ffff;
    if (v8 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = (uint32_t)((v8 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v1->f0xc8_32 = v13;
    if (v3 == 0) {
        v16 = 0x1ffff;
    } else {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = (uint32_t)((v3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    v1->f0xcc_32 = v16;
    v1->f0xd0_32 = v12;
    return v1;
}
