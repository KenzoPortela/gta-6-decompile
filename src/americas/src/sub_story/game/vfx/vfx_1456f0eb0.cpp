#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1456f0eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/vfx/vfx_142511a60.h"
#include "americas/src/sub_story/game/frontend/frontend_14380b320.h"
#include "americas/src/sub_story/game/camera/camera_1438281d0.h"
#include "americas/src/sub_story/game/camera/camera_1438327d0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3e6a0.h"
#include "americas/src/sub_story/game/physics/physics_143d63110.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void class_146679e20::vf12(struct s_140013e80_0 *a2)
{
    struct s_1456f0eb0_32 *v1;
    uint64_t v2, v4, v5, v6, v10;
    uint8_t v3;
    uint32_t v7, v9, v12;
    struct s_143d63110_0 *v8;
    struct s_1456f0eb0_33 *v11;
    void *v13;
    int32_t v14;
    struct s_143d3e6a0_0 *v15;
    struct class_1462b03e0 *v16;
    uint8_t local_d0[176];

    v1 = (struct s_1456f0eb0_32 *)sub_140b55d60(a2->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    sub_140b55ef0(this->f0x8_64, a2);
    sub_1456f1120(((struct s_1456f1120_0 *)(((char *)((void *)a2)) + 128)));
    ((void (*)(FD_ANYARGS))sub_140b55d80)(a2,   &v2);
    v3 = v1->f0xfa_8;
    if (v3 > 6) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        ((void (*)(FD_ANYARGS))sub_1456f1080)(v1->f0x9c_32,   &v5);
        v4 = (v5 & 0xffffffffffffff00) | v1->f0xfa_8;
    }
    if (__builtin_expect(!!((uint8_t)(v4 - 9) < 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_14380b320)(v1->f0x9c_32,   &v6);
        v4 = (v6 & 0xffffffffffffff00) | v1->f0xfa_8;
    }
    if (__builtin_expect(!!((uint8_t)v4 == 1), 0)) {
        sub_1438281d0(v1);
    }
    v7 = v1->f0x9c_32;
    v8 = (struct s_143d63110_0 *)sub_144dd0a10(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_143d63110(v8);
        v9 = v1->f0x9c_32;
    } else {
        v9 = v7;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd09f0(v9) != 0), 0)) {
        v10 = ((uint64_t)(sub_144dd0a10(v9)));
        if (v10 != 0) {
            sub_1438327d0(((void *)(v10 + 192)), v9);
            v9 = v1->f0x9c_32;
        }
    }
    v11 = (struct s_1456f0eb0_33 *)sub_14518cf60(v9);
    if (v11 != NULL) {
        if ((int32_t)v11->f0x24_32 >= 1) {
            v12 = 0;
            do {
                v13 = (void *)sub_144f2e340(((void *)(v11->f0x28_64)), v12);
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13)   == 19), 0)) {
                    sub_142511a60(((struct s_142511a60_0 *)(sub_144f2e340(((void *)(v11->f0x28_64)), v12))));
                }
                v14 = v12 + 1;
                v12 = v14;
            } while ((int32_t)v12 < (int32_t)v11->f0x24_32);
            v9 = v1->f0x9c_32;
        }
    }
    v15 = (struct s_143d3e6a0_0 *)sub_14528a760(v9);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_143d3e6a0(v15);
    }
    sub_141b5d690(v1, 0, 0, 0);
    a2->f0x2b1_8 = a2->f0x2b1_8 | 6;
    ((struct class_14625a9d0 *)((struct class_14625a9d0 *)local_d0))->ctor(v1);
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v16->vt->vf1(v16, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

void sub_1456f1080(uint32_t a1)
{
    struct s_1456f1080_32 *v1;

    v1 = (struct s_1456f1080_32 *)sub_145314ea0(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x55c_64 = 0;
    v1->f0x564_32 = 0;
    v1->f0x580_32 = 0;
    v1->f0x584_8 = v1->f0x584_8 & 0xfe;
    return;
}

struct class_14625a9d0 *class_14625a9d0::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = 0;
    this->f0x10_32 = 594;
    this->vt = ((struct class_14625a9d0_vtbl *)((void *)&g_14625a9d0));
    sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    return this;
}

void sub_1456f1120(struct s_1456f1120_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1456f1120_32 *v3;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                a1->f0x10_32 = 0x1ffff;
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_t *)&g_14abb6900;
    a1->f0x18_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x70_8 = 0;
    a1->f0x38_64 = 0;
    a1->f0x3f_64 = 0;
    return;
}
