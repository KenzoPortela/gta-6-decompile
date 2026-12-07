#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14179e930.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_140d744c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141254a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/streaming/streaming_145506a00.h"

void class_1466a5ca0::vf6()
{
    struct class_1466a5ca0 *self = this;
    uint32_t v1, v8, v13, v15, v16, v17, v19, v24;
    struct s_14179e930_34 *v2;
    struct s_14179e930_35 *v3;
    struct s_140d74840_0 *v4, *v9, *v11;
    void *v5, *v6, *v25;
    uint64_t v7, v14, v18, v20, v26, v27;
    struct s_14179e930_39 *v10;
    struct s_14179e930_36 *v12;
    bool v21;
    struct s_14179e930_32 *v22;
    struct s_14179e930_37 *v23;
    struct s_14179e930_38 *v28;
    struct s_140d748f0_0 *v29;
    uint8_t local_80[56];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))))) + 156);
    v2 = (struct s_14179e930_34 *)sub_144d9f7c0(v1);
    *(uint128_u *)&local_80[20] = 0;
    *(ptr_u *)local_80 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_80[8] = 0;
    *(uint128_u *)&local_80[40] = 0;
    v3 = (struct s_14179e930_35 *)v2->f0x1eb0_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_140d74840_0 *)self->f0x30_64;
        if (v4 == NULL) goto L_b9;
        sub_140d74990(v4, 0);
        v5 = ((char *)((void *)self)) + 48;
    } else {
        v6 = ((char *)((void *)v3)) + 896;
        v7 = sub_1405faa30(((struct s_1405faa30_0 *)(v6)), ((struct class_1466a69c0 *)(local_80)));
        sub_14179ec00(((struct s_14000b810_32 *)(v3)));
        v8 = v3->f0x504_32;
        *(uint128_u *)v6 = 0;
        if (v3->f0x360_64 != 0 && self->f0x78_32 == v3->f0x458_32) {
            *(uint128_u *)&v3->f0x360_64 = 0;
            v3->f0x3dc_64 = 0x3f800000bf800000;
            v3->f0x491_8 = 0;
        }
        v3->f0x10c_32 = 0;
        v9 = (struct s_140d74840_0 *)self->f0x30_64;
        if (v9 == NULL) goto L_b9;
        sub_140d74990(v9, (uint8_t)(v8 >> 31));
        if ((uint8_t)v7 != 0) {
            v10 = (struct s_14179e930_39 *)sub_1404a94d0(*(uint32_u *)&local_80[12], *(uint32_u *)&local_80[16]);
            if (v10 != NULL && v10->f0x2c_8 != 0) goto L_b9;
            v5 = ((char *)((void *)self)) + 48;
        } else {
            v5 = ((char *)((void *)self)) + 48;
        }
    }
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feefb8, 0);
    v11 = (struct s_140d74840_0 *)self->f0x30_64;
    if (v11 != NULL) {
        sub_140d74840(v11);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
        v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
        v14 = v12->f0x20_64;
        v15 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
        v16 = (v15 & 0x7f000000) != 0 ? v15 : (v13 & 0xffffff) | 0x1000000;
        v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        v19 = v16 & 0x7f000000;
        v18 = v16 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v14 & 0xffffff) | v19;
            v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v18) + 0x100000000);
            v21 = v14 == v20;
            if (v14 != v20) {
                v14 = v21 ? v14 : v20;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v12->f0x18_64 != 0), 0)) {
            sub_140189080(v12, v11);
        }
    }
    *(uint64_u *)v5 = 0;
L_b9:
    sub_145506a00(((struct s_1403ddef0_0 *)(((char *)((void *)self)) + 56)));
    v22 = (struct s_14179e930_32 *)self->f0x10_64;
    if (v22 == NULL) {
        return;
    }
    v23 = (struct s_14179e930_37 *)v22->f0x20_64;
    do {
        v24 = v23->f0xc_32;
        if (v24 == 0) goto continue_b23;
        v25 = (void *)v23->f0x10_64;
        v26 = (uint64_t)v24 << 3;
        v27 = 0;
        do {
            v28 = ((struct s_140d744c0_41 *)(*(ptr_u *)(((char *)(v25)) + v27)));
            if (v28 == NULL) goto continue_b22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 0))(v28, 0x9a60256d)   != 0) {
                sub_14179ec60(((struct s_140051d40_34 *)(v28->f0x8_64)), ((struct s_140683690_44 *)(v28->f0xb8_64)));
                v29 = (struct s_140d748f0_0 *)v28->f0xb8_64;
                sub_14523f890(((void *)(self->f0x10_64)));
                sub_14179ec10(((struct s_14179ec10_0 *)(v29)));
                return;
            }
        continue_b22:
            v27 = v27 + 8;
        } while (v26 != v27);
    continue_b23:
        v23 = (struct s_14179e930_37 *)v23->f0x28_64;
    } while (v23 != NULL);
    return;
}

void sub_14179ec00(struct s_14179ec00_0 *a1)
{
    a1->f0x40_64 = 0;
    return;
}

void sub_14179ec10(struct s_14179ec10_0 *a1)
{
    struct s_14179ec10_32 *v1;
    uint32_t v2;

    v1 = (struct s_14179ec10_32 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0xd0_64 = 0;
    }
    return;
}

void sub_14179ec60(struct s_144ecff10_0 *a1, struct s_140d748f0_0 *a2)
{
    uint32_t v1;
    struct s_14179ec60_34 *v2;

    if (a2 != NULL) {
        v1 = *(uint32_u *)(((char *)(sub_144ecff10(a1))) + 156);
        v2 = ((struct s_1405f8fe0_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
        if (__builtin_expect(!!(v2 != NULL && v2->f0x380_64 == 0), 1)) {
            sub_140d748f0(a2, 1); return;
        }
    }
    return;
}
