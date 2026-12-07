#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142717650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/scene/scene_1427166e0.h"

struct class_1462aad20 *class_1462aad20::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a4;
    ((struct class_1462aa3e0 *)((struct class_1462aa3e0 *)this))->ctor(a2, 0, a3, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), v1, 0);
    this->vt = ((struct class_1462aad20_vtbl *)((void *)&g_1462aad20));
    this->f0x10_32 = 621;
    return this;
}

int8_t class_1462aad20::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    struct s_1427176d0_32 *v4;

    if (__builtin_expect(!!(a2->f0x10_32 != 621), 0)) {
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

struct class_1462aad20 *class_1462aad20::vf140()
{
    struct s_142717780_16 *v1;
    int32_t v2, v6, v7, v8, v12, v13, v14, v15, v17, v19, v20, v21;
    uint64_t v3, v9;
    struct s_140872e30_2 *v4;
    struct s_142717780_32 *v5;
    struct s_140872e30_1 *v10;
    struct s_142717780_33 *v11;
    struct s_142717780_34 *v16;
    void *v18;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_142717780_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    *(uint64_u *)&local_28[16] = this->f0xf0_64;
    *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 224);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v2 = this->f0xbc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_140872e30_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xb8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_140872e30_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    ((struct class_1462aad20 *)((struct class_1462aad20 *)v1))->ctor_2(v10, v4, &local_48, ((uint64_t)(&local_38)), ((uint64_t)(local_28)));
    v14 = this->f0x110_32;
    if (v14 == 0x1ffff) {
        v15 = 0x1ffff;
        v1->f0x110_32 = v15;
        return v1;
    }
    v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v17 = v14 & 0x1ffff;
    v18 = (void *)v16->f0x28_64;
    v19 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2));
    if ((~v19 & v16->f0x30_32) == 0) {
        if ((v19 & 0x7fe0000) != (v14 & 0xfffe0000) || v16->f0x0_64 == 0) {
            v15 = 0x1ffff;
            v1->f0x110_32 = v15;
            return v1;
        }
        v20 = v16->f0x8_32;
        v21 = (v17 * v20 / v20) & 0x1ffff;
        v15 = (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        v1->f0x110_32 = v15;
        return v1;
    }
    v15 = 0x1ffff;
    v1->f0x110_32 = v15;
    return v1;
}

struct class_1462aad20 *class_1462aad20::ctor_2(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_142717950_32 *v1;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_142717950_32 *)a6;
    v2 = (void *)a5;
    *(uint64_u *)&local_28[16] = v1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)v1;
    local_38 = *(uint128_t *)v2;
    local_48 = *(uint128_t *)a4;
    ((struct class_1462aa3e0 *)((struct class_1462aa3e0 *)this))->ctor_2(a2, 0, a3, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)), ((uint64_t)(local_28)), 0);
    this->vt = ((struct class_1462aad20_vtbl *)((void *)&g_1462aad20));
    this->f0x10_32 = 621;
    return this;
}
