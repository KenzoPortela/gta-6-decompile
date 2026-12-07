#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145944330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_142701cb0.h"
#include "americas/src/sub_story/game/network/network_142701f30.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623fe80 *class_14623fe80::vf1()
{
    struct class_14623fe80 *v1;
    uint32_t v2, v6, v7, v8, v10, v11;
    uint64_t v3, v12;
    struct s_145944430_3 *v4;
    struct s_145944330_32 *v5;
    struct s_145944330_33 *v9;

    v1 = (struct class_14623fe80 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xcc_32;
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
            v4 = (struct s_145944430_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xc8_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v10 * v9->f0x8_32 + v9->f0x0_64;
            ((struct class_14623fe80 *)(v1))->ctor_2(((struct s_1400095e0_35 *)(((char *)((void *)this)) + 160)), v12, v4);
            return v1;
        }
    }
    v12 = 0;
    ((struct class_14623fe80 *)(v1))->ctor_2(((struct s_1400095e0_35 *)(((char *)((void *)this)) + 160)), v12, v4);
    return v1;
}

struct class_14623fe80 *class_14623fe80::ctor_2(struct s_1400095e0_35 *a2, uint64_t a3, struct s_14003d350_38 *a4)
{
    uint32_t v1, v3, v4, v7;
    struct s_145944430_32 *v2;
    uint8_t v5;
    struct s_145944430_33 *v6;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14623fe80_vtbl *)((void *)&g_1462cda80));
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    this->f0xc0_64 = a2->f0x20_64;
    this->f0x10_32 = 370;
    this->vt = ((struct class_14623fe80_vtbl *)((void *)&g_14623fe80));
    this->f0xc8_32 = 0x1ffff;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xc8_32 = v1;
    this->f0xcc_32 = 0x1ffff;
    if (a4 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a4->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    this->f0xcc_32 = v4;
    return this;
}
