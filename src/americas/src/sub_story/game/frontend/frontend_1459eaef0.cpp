#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eaef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd630.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146236300 *class_146236300::vf1()
{
    struct class_146236300 *v1;
    uint32_t v2, v5, v6, v7, v9, v10;
    uint64_t v3, v11;
    struct s_1459eaef0_32 *v4;
    struct s_1459eaef0_33 *v8;

    v1 = (struct class_146236300 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xec_32;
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
    v7 = this->f0xe8_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
            ((struct class_146236300 *)(v1))->ctor(((struct s_1400df830_33 *)(((char *)((void *)this)) + 160)), v11, v3);
            return v1;
        }
    }
    v11 = 0;
    ((struct class_146236300 *)(v1))->ctor(((struct s_1400df830_33 *)(((char *)((void *)this)) + 160)), v11, v3);
    return v1;
}

struct class_146236300 *class_146236300::ctor(struct s_1400df830_33 *a2, uint64_t a3, uint64_t a4)
{
    v256_t v1;
    uint32_t v2, v4, v5, v7;
    struct s_1459eafd0_32 *v3;
    struct s_1459eafd0_33 *v6;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146236300_vtbl *)((void *)&g_1462c6b70));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    this->f0xe0_32 = a2->f0x40_32;
    this->f0x10_32 = 100;
    this->vt = ((struct class_146236300_vtbl *)((void *)&g_146236300));
    this->f0xe8_64 = 0x1ffff0001ffff;
    if (a3 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xe8_32 = v2;
    if (a4 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = (uint32_t)((a4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    this->f0xec_32 = v5;
    return this;
}
