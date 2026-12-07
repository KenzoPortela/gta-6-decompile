#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e8eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/audio/audio_1410e91e0.h"

struct class_1462a9160 *class_1462a9160::vf140()
{
    struct s_1410e8eb0_16 *v1;
    uint32_t v2, v8, v9, v13, v14, v15, v19, v20, v21, v22, v24, v26, v27, v28;
    uint8_t v3, v4, v5, v6, v7;
    uint64_t v10, v16;
    struct s_140b7dff0_2 *v11;
    struct s_1410e8eb0_32 *v12;
    struct s_140b7dff0_1 *v17;
    struct s_1410e8eb0_33 *v18;
    struct s_1410e8eb0_34 *v23;
    void *v25;
    uint8_t local_6d;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1410e8eb0_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xe4_32;
    v3 = this->f0x121_8;
    v4 = this->f0x134_8;
    v5 = this->f0xfe_8;
    v6 = this->f0x120_8;
    local_6d = this->f0xff_8;
    sub_140019da0(v2, &local_6c);
    v7 = this->f0xfc_8;
    v8 = local_6c;
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v9 = this->f0xbc_32;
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
            v11 = (struct s_140b7dff0_2 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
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
            v17 = (struct s_140b7dff0_1 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
        }
    }
    ((struct class_1462a9160 *)((struct class_1462a9160 *)v1))->ctor_2(v17, v11, &local_68, ((uint64_t)(&local_58)), v7, v8, v6, v5, v4, v3, local_6d);
    v1->f0x135_8 = this->f0x135_8;
    v21 = this->f0x110_32;
    if (v21 == 0x1ffff) {
        v22 = 0x1ffff;
    } else {
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v24 = v21 & 0x1ffff;
        v25 = (void *)v23->f0x28_64;
        v26 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2));
        if ((~v26 & v23->f0x30_32) != 0) {
            v22 = 0x1ffff;
        } else if ((v26 & 0x7fe0000) != (v21 & 0xfffe0000) || v23->f0x0_64 == 0) {
            v22 = 0x1ffff;
        } else {
            v27 = v23->f0x8_32;
            v28 = (v24 * v27 / v27) & 0x1ffff;
            v22 = (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        }
    }
    v1->f0x110_32 = v22;
    v1->f0x118_64 = this->f0x118_64;
    return v1;
}

struct class_1462a9160 *class_1462a9160::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = a9;
    v5 = a11;
    v6 = a12;
    v7 = a10;
    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)this))->ctor_3(a2, a3, &local_48, ((uint64_t)(&local_38)), v2, v1, v3, v4, v5, v6);
    this->vt = ((struct class_1462a9160_vtbl *)((void *)&g_1462a9160));
    this->f0x130_32 = 0;
    this->f0x134_8 = v7;
    this->f0x135_16 = 256;
    this->f0x10_32 = 259;
    return this;
}
