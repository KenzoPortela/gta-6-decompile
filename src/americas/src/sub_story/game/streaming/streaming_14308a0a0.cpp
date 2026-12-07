#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_1426fb0d0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

uint64_t sub_14308a0a0(struct s_14308a0a0_0 *a1, void *a2, struct s_1426fb0d0_2 *a3, struct s_14308a0a0_3 *a4)
{
    struct class_146712648 *v1, *v2, *v21;
    int32_t v3;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7, v13, v15, v17;
    struct class_146209880 *v10, *v19;
    struct s_14308a0a0_32 *v11;
    uint32_t v12, v16;
    uint8_t v14;
    bool v18;
    struct class_146231320 *v20;

    v1 = (struct class_146712648 *)a1->f0x658_64;
    if (v1 == NULL) {
        v1 = (struct class_146712648 *)sub_144f97130(288);
        if (v1 != NULL) {
            v1->vt = ((struct class_146712648_vtbl *)((void *)&g_146712648));
            v1->f0x10_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
            v1->f0x28_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
            v1->f0x40_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
            v1->f0x58_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 96) = 0;
            v1->f0x70_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 120) = 0;
            v1->f0x88_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 144) = 0;
            v1->f0xa0_32 = 0;
            v1->f0xb8_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 168) = 0;
            v1->f0xd0_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 192) = 0;
            v1->f0xe8_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 216) = 0;
            v1->f0x8_32 = 0;
            v1->f0x100_32 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 240) = 0;
            v1->f0x108_32 = 0;
            v1->f0x10c_16 = 0;
            v1->f0x118_8 = 0;
            v1->f0x110_64 = 0;
        }
        a1->f0x658_64 = (uint64_t)v1;
    }
    v1->f0x8_32 = a4->f0x8_32;
    v2 = (struct class_146712648 *)a1->f0x658_64;
    if ((void *)v2 != a4) {
        v3 = a4->f0x100_32;
        v2->f0x100_32 = v3;
        if (v3 != 0) {
            v4 = ((char *)((void *)v2)) + 16;
            v5 = ((char *)((void *)a4)) + 16;
            v6 = ((int64_t)v3 << 3) + ((int64_t)v3 << 4);
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                v9 = ((char *)(v4)) + v7;
                *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v8)) + 16);
                *(uint128_u *)v9 = *(uint128_u *)v8;
                v7 = v7 + 24;
            } while (v6 != v7);
            v2 = (struct class_146712648 *)a1->f0x658_64;
        }
    }
    v2->f0x10c_16 = a4->f0x10c_16;
    v2->f0x110_64 = a4->f0x110_64;
    v10 = (struct class_146209880 *)a1->f0x660_64;
    if (v10 != NULL) {
        ((struct class_146209880 *)(v10))->dtor();
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
        v13 = v11->f0x28_64 + (v12 >> 3);
        v14 = atomic_and8(v13, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v12 & 7)));
        v15 = v11->f0x20_64;
        v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v11->f0x0_64 + v11->f0x8_32 * v12) = v15;
            v17 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v12) + 0x100000000);
            v18 = v15 == v17;
            if (v15 != v17) {
                v15 = v18 ? v15 : v17;
            } else {
                break;
            }
        }
        if (v11->f0x18_64 != 0) {
            sub_140189080(v11, v10);
        }
    }
    v19 = (struct class_146209880 *)sub_140871a00();
    if (v19 == NULL) {
        v20 = (struct class_146231320 *)v19;
    } else {
        v21 = (struct class_146712648 *)a1->f0x658_64;
        v20 = (struct class_146231320 *)((struct class_146231320 *)((struct class_146231320 *)v19))->ctor(a2, a3, v21->f0x8_32, v21->f0x10c_16, v21->f0x114_32, 0, v21->f0x108_32);
    }
    a1->f0x660_64 = (uint64_t)v19;
    return (uint64_t)v20;
}
