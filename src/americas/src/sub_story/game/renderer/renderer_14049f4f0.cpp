#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f4f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140164600.h"
#include "americas/src/sub_story/game/renderer/renderer_141525020.h"
#include "americas/src/sub_story/game/renderer/renderer_141525110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143be9f40.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d960.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"

uint64_t sub_14049f4f0(void *a1, uint64_t a2, uint32_t a3, struct class_1465357d0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_14049f4f0_32 *v5;
    bool v10;
    void *v13;
    struct s_14049f4f0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf418 + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab010));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465357d0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465357d0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf418 + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab010));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_14049f660(struct s_14049f660_0 *a1, uint64_t a2, struct s_14049f660_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465357d0 *)((struct class_1465357d0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_14049f6b0(struct s_14049f6b0_0 *a1, uint64_t a2)
{
    struct s_14049f6b0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14049f6b0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 49) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 384)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab010));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465357d0 *class_1465357d0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465357d0_vtbl *)((void *)&g_1465357d0));
    ((struct class_1462064c0 *)((struct class_1462064c0 *)((uint64_t)this + 16)))->ctor();
    this->f0x80_32 = 0;
    this->f0x84_8 = 0;
    this->f0x85_8 = 0;
    return this;
}

struct class_1462064c0 *class_1462064c0::ctor()
{
    void *v1, *v3;
    uint64_t v2;

    this->vt = ((struct class_1462064c0_vtbl *)((void *)&g_1462064c0));
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v1 = 0;
    this->f0x58_32 = 0xffffffff;
    this->f0x50_64 = 0;
    v2 = this->f0x68_64;
    this->f0x10_64 = 0;
    this->f0x68_64 = v2 & 0xffffffffffffffe2;
    this->f0x60_8 = 0;
    this->f0x68_64 = (v2 & 0xfffffffff8000000) | 0x4ffff00;
    *(uint128_t *)v1 = 0;
    this->f0x5c_32 = 0xffffffff;
    v3 = ((char *)((void *)this)) + 32;
    *(uint64_u *)v3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)v3;
    return this;
}

int8_t class_1465357d0::vf1()
{
    void *v1, *v2, *v3;
    struct s_14049f7d0_32 *v4, *v6;
    uint128_t v5;
    uint64_t v7, v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)this)) + 16;
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_1462064c0 *)((struct class_1462064c0 *)v1))->vf1(v2);
    v3 = ((char *)(v2)) + 32;
    v4 = ((struct s_14049f7d0_32 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_1492ab2b0)   != 0) {
            this->f0x84_8 = 1;
        }
    }
    local_58 = 0;
    this->f0x80_32 = (uint32_t)sub_140164600(this->f0x8_64, this->f0x84_8, &local_58);
    v5 = local_58;
    local_48 = v5;
    sub_14509eac0(v1, &local_48);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v5;
    this->f0x78_8 = this->f0x78_8 | 4;
    if ((uint8_t)sub_141525090(((struct s_141525090_0 *)(v2))) != 0) {
        sub_141525110(((struct class_1462064e0 *)(v1)));
    }
    v6 = ((struct s_14049f7d0_32 *)(*(ptr_u *)v3));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    v8 = sub_143be9f40(v7);
    if ((uint8_t)v8 != 0) {
        this->f0x7b_8 = this->f0x7b_8 & 0xfb;
    }
    return v8;
}
