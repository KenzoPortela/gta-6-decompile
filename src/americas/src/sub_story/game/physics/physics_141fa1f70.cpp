#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fa1f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb670.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622d500 *class_14622d500::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v5, v6, v8;
    uint8_t v3;
    struct s_141fa1f70_32 *v4;
    struct s_141fa1f70_33 *v7;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 458;
    this->vt = ((struct class_14622d500_vtbl *)((void *)&g_14622d500));
    this->f0xc8_32 = 0x1ffff;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xc8_32 = v2;
    this->f0xcc_32 = 0x1ffff;
    if (a3 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = (uint32_t)((a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0xcc_32 = v6;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0xc0_32 = a4;
    return this;
}

struct class_14622d500 *class_14622d500::vf1()
{
    struct class_14622d500 *v1;
    uint32_t v2, v5, v6, v7, v12, v13, v14, v17, v18, v20;
    uint64_t v3, v9;
    struct s_141fa2070_32 *v4;
    void *v8;
    struct s_141fa2070_34 *v10;
    struct s_141fa2070_33 *v11;
    uint8_t v15;
    struct s_141fa2070_35 *v16;
    struct s_141fa2070_36 *v19;

    v1 = (struct class_14622d500 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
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
    v7 = this->f0xc8_32;
    v8 = ((char *)((void *)this)) + 160;
    v9 = (uint64_t)v7 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v7 >> 22) {
                v10 = NULL;
            } else {
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_141fa2070_34 *)((uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14622d500_vtbl *)((void *)&g_1462be1e0));
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)v8;
    v1->f0xc0_32 = this->f0xc0_32;
    v1->f0x10_32 = 458;
    v1->vt = ((struct class_14622d500_vtbl *)((void *)&g_14622d500));
    v1->f0xc8_32 = 0x1ffff;
    if (v10 == NULL) {
        v14 = 0x1ffff;
    } else {
        v15 = v10->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v10 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc8_32 = v14;
    v1->f0xcc_32 = 0x1ffff;
    if (v3 == 0) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v20 = (uint32_t)((v3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    v1->f0xcc_32 = v18;
    return v1;
}
