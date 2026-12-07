#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426fc3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146233230 *class_146233230::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v8, v9, v10, v11;
    struct s_1426fc3a0_32 *v6;
    struct s_1426fc3a0_33 *v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 176;
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 624;
    this->vt = ((struct class_146233230_vtbl *)((void *)&g_146233230));
    this->f0xc0_64 = 0x1ffff0001ffff;
    if (a2 == NULL) {
        if (a3 == NULL) {
            v3 = 0x1ffff;
            this->f0xc0_32 = v3;
            v4 = 0x1ffff;
            this->f0xc4_32 = v4;
            return this;
        }
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
        v5 = 0x1ffff;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    } else {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
        if (a3 == NULL) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            this->f0xc0_32 = v9;
            v4 = 0x1ffff;
            this->f0xc4_32 = v4;
            return this;
        }
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    this->f0xc0_32 = v5;
    v11 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    this->f0xc4_32 = v4;
    return this;
}

struct class_146233230 *class_146233230::vf1()
{
    struct class_146233230 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v14, v15, v17;
    uint64_t v3, v8;
    struct s_1426fc4f0_32 *v4;
    struct s_1426fc4f0_33 *v9;
    struct s_1426fc4f0_34 *v13;
    struct s_1426fc4f0_35 *v16;

    v1 = (struct class_146233230 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc4_32;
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
    v7 = this->f0xc0_32;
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
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146233230_vtbl *)((void *)&g_1462c3aa0));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0x10_32 = 624;
    v1->vt = ((struct class_146233230_vtbl *)((void *)&g_146233230));
    v1->f0xc0_64 = 0x1ffff0001ffff;
    if (v8 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)((v8 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v1->f0xc0_32 = v12;
    if (v3 == 0) {
        v15 = 0x1ffff;
    } else {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = (uint32_t)((v3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    v1->f0xc4_32 = v15;
    return v1;
}

struct class_1462c3aa0 *class_1462c3aa0::vf1()
{
    struct class_1462c3aa0 *v1;

    v1 = (struct class_1462c3aa0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c3aa0_vtbl *)((void *)&g_1462c3aa0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 624;
    }
    return v1;
}
