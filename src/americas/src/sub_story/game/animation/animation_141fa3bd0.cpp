#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fa3bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462452d0 *class_1462452d0::vf1()
{
    struct class_1462452d0 *v1;
    uint32_t v2, v6, v7, v9, v12;
    uint64_t v3;
    struct s_141fa3bd0_33 *v4;
    struct s_141fa3bd0_32 *v5;
    uint128_t v8;
    uint8_t v10;
    struct s_141fa3bd0_34 *v11;

    v1 = (struct class_1462452d0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = NULL;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_141fa3bd0_33 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_1462452d0_vtbl *)((void *)&g_1462d2ed0));
    v8 = *(uint128_u *)(((char *)((void *)this)) + 172);
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    *(uint128_u *)(((char *)((void *)v1)) + 172) = v8;
    v1->f0x10_32 = 415;
    v1->vt = ((struct class_1462452d0_vtbl *)((void *)&g_1462452d0));
    v1->f0xc0_32 = 0x1ffff;
    if (v4 == NULL) {
        v9 = 0x1ffff;
    } else {
        v10 = v4->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xc0_32 = v9;
    return v1;
}
