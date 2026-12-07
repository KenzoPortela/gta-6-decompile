#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426fc780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146233f80 *class_146233f80::ctor(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v6, v8;
    void *v5;
    struct s_1426fc780_32 *v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v5 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v5 = 0;
    this->f0x10_32 = 97;
    this->vt = ((struct class_146233f80_vtbl *)((void *)&g_146233f80));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        this->f0xb0_32 = a3;
        this->f0xb4_32 = a4;
        this->f0xb8_32 = v1;
        this->f0xbc_32 = v2;
        this->f0xc0_32 = v3;
        this->f0xc4_32 = v4;
        v6 = 0x1ffff;
    } else {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v5)), 2);
        this->f0xb0_32 = a3;
        this->f0xb4_32 = a4;
        this->f0xb8_32 = v1;
        this->f0xbc_32 = v2;
        this->f0xc0_32 = v3;
        this->f0xc4_32 = v4;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0xc8_32 = v6;
    this->f0xcc_32 = v3;
    return this;
}

struct class_146233f80 *class_146233f80::vf1()
{
    struct class_146233f80 *v1;
    uint32_t v2, v5, v6, v7, v8, v10;
    uint64_t v3;
    struct s_1426fc8b0_32 *v4;
    struct s_1426fc8b0_33 *v9;

    v1 = (struct class_146233f80 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc8_32;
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
    v7 = this->f0xcc_32;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146233f80_vtbl *)((void *)&g_1462c47f0));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_64 = this->f0xc0_64;
    v1->f0x10_32 = 97;
    v1->vt = ((struct class_146233f80_vtbl *)((void *)&g_146233f80));
    v1->f0xc8_32 = 0x1ffff;
    if (v3 == 0) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)((v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    v1->f0xc8_32 = v8;
    v1->f0xcc_32 = v7;
    return v1;
}

struct class_1462c47f0 *class_1462c47f0::vf1()
{
    struct class_1462c47f0 *v1;

    v1 = (struct class_1462c47f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c47f0_vtbl *)((void *)&g_1462c47f0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 97;
    }
    return v1;
}
