#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_14501dba0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_14015c7e0(struct s_14015c7e0_0 *a1, uint32_t a2, struct s_14015caa0_0 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_14015c7e0_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3ef + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 7);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14015caa0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae30));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return v4;
}

void sub_14015c960(struct s_14015c960_0 *a1, struct s_14015c960_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14650f210 *)((struct class_14650f210 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14650f210::vf2()
{
    void *v1;

    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    if (__builtin_expect(!!(this->f0x30_64 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 40;
        sub_140993770(((struct class_1463b6720 *)(v1)));
        sub_140993800(v1); return;
    }
    return;
}

void sub_14015c9f0(struct s_14015c9f0_0 *a1, uint64_t a2)
{
    struct s_14015c9f0_33 *v1;
    struct s_14015c9f0_34 *v2;
    struct s_14015c9f0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 8) {
        return;
    }
    v1 = ((struct s_14015c9f0_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015c9f0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae30));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015c9f0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_14015caa0(struct s_14015caa0_0 *a1)
{
    struct s_14015caa0_32 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_14015caa0_33 *v3;
    struct s_14015caa0_34 *v5;
    struct s_14015caa0_35 *v7;
    uint64_t v9;

    sub_14501dba0(a1);
    v1 = (struct s_14015caa0_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_14015caa0_33 *)a1->f0x78_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_14015caa0_34 *)a1->f0x70_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_14015caa0_35 *)a1->f0x68_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 40)))->dtor_7();
    a1->f0x1c_32 = 0;
    v9 = a1->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
