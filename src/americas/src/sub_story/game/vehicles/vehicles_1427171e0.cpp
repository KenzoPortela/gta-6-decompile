#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427171e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/scene/scene_1427166e0.h"

struct class_1462aa880 *class_1462aa880::ctor(struct s_1400016d0_33 *a2, struct s_14003d350_38 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1;
    uint32_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a7;
    local_28 = *(uint128_t *)a6;
    local_38 = *(uint128_t *)v1;
    ((struct class_1462aa3e0 *)((struct class_1462aa3e0 *)this))->ctor(a2, a3, a4, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), v3, 0);
    this->vt = ((struct class_1462aa880_vtbl *)((void *)&g_1462aa880));
    this->f0x140_32 = v2;
    this->f0x10_32 = 489;
    return this;
}

int8_t class_1462aa880::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    struct s_142717270_32 *v4;

    if (__builtin_expect(!!(a2->f0x10_32 != 489), 0)) {
        return 0;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            if (v1 == v7) {
                return 1;
            }
            return 0;
        }
    }
    v7 = 0;
    if (v1 == v7) {
        return 1;
    }
    return 0;
}

int32_t sub_142717320(void)
{
    return 187;
}

struct class_1462aa880 *class_1462aa880::vf140()
{
    struct s_142717330_16 *v1;
    int32_t v2, v3, v7, v8, v9, v13, v14, v15, v19, v20, v21, v22, v24, v26, v27, v28;
    uint64_t v4, v10, v16;
    struct s_140872e30_2 *v5;
    struct s_142717330_32 *v6;
    struct s_142716f20_2 *v11;
    struct s_142717330_33 *v12;
    struct s_140872e30_1 *v17;
    struct s_142717330_34 *v18;
    struct s_142717330_35 *v23;
    void *v25;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_142717330_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x140_32;
    *(uint64_u *)&local_38[16] = this->f0xf0_64;
    *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)this)) + 224);
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v3 = this->f0xbc_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140872e30_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = this->f0x130_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_142716f20_2 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    v15 = this->f0xb8_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (struct s_140872e30_1 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
        }
    }
    ((struct class_1462aa880 *)((struct class_1462aa880 *)v1))->ctor_2(v17, v11, v5, ((uint64_t)(&local_58)), ((uint64_t)(&local_48)), ((uint64_t)(local_38)), v2);
    v21 = this->f0x110_32;
    if (v21 == 0x1ffff) {
        v22 = 0x1ffff;
        v1->f0x110_32 = v22;
        return v1;
    }
    v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v24 = v21 & 0x1ffff;
    v25 = (void *)v23->f0x28_64;
    v26 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2));
    if ((~v26 & v23->f0x30_32) == 0) {
        if ((v26 & 0x7fe0000) != (v21 & 0xfffe0000) || v23->f0x0_64 == 0) {
            v22 = 0x1ffff;
            v1->f0x110_32 = v22;
            return v1;
        }
        v27 = v23->f0x8_32;
        v28 = (v24 * v27 / v27) & 0x1ffff;
        v22 = (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v1->f0x110_32 = v22;
        return v1;
    }
    v22 = 0x1ffff;
    v1->f0x110_32 = v22;
    return v1;
}

struct class_1462aa880 *class_1462aa880::ctor_2(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_142717590_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_142717590_32 *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a8;
    *(uint64_u *)&local_48[16] = v1->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    local_58 = *(uint128_t *)v2;
    local_68 = *(uint128_t *)v3;
    ((struct class_1462aa3e0 *)((struct class_1462aa3e0 *)this))->ctor_2(a2, a3, a4, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), ((uint64_t)(local_48)), 0);
    this->vt = ((struct class_1462aa880_vtbl *)((void *)&g_1462aa880));
    this->f0x140_32 = v4;
    this->f0x10_32 = 489;
    return this;
}
