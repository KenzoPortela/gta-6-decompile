#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14620b770 *class_14620b770::ctor(void *a2, float a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    uint32_t v1, v3, v6, v7, v10;
    struct s_1426e4b70_33 *v2;
    void *v4;
    uint8_t v5, v8;
    struct s_1426e4b70_32 *v9;

    v1 = a6;
    v2 = (struct s_1426e4b70_33 *)a7;
    v3 = a8;
    v4 = (void *)a9;
    v5 = a10;
    v6 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14620b770_vtbl *)((void *)&g_14620b770));
    *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)a4;
    this->f0xc0_32 = as_u32(a3);
    this->f0xc4_32 = v6;
    this->f0xc8_32 = v1;
    this->f0xcc_32 = 0x1ffff;
    if (v2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xcc_32 = v7;
    this->f0xd0_32 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 224) = *(uint128_t *)v4;
    this->f0xf0_8 = v5;
    this->f0x10_32 = 26;
    return this;
}

struct class_14620b770 *class_14620b770::vf1()
{
    struct class_14620b770 *v1;
    uint8_t v2;
    uint32_t v3, v4, v8, v9, v10, v11;
    uint64_t v5, v6;
    struct s_1426e4cb0_32 *v7;
    uint128_t v12;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct class_14620b770 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xf0_8;
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v3 = this->f0xcc_32;
    v4 = this->f0xd0_32;
    v5 = (uint64_t)v3 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (((v3 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
        }
    }
    v10 = this->f0xc8_32;
    v11 = this->f0xc4_32;
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v12 = this->f0xc0_32;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 160);
    ((struct class_14620b770 *)(v1))->ctor(&local_38, v12, &local_28, v11, v10, v6, v4, ((uint64_t)(&local_48)), v2);
    return v1;
}
