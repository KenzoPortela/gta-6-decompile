#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/camera/camera_1406bcfd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

void sub_144e7c540(struct s_144e7c540_0 *a1)
{
    void *v1, *v3, *v8;
    uint8_t v2;
    uint32_t v4, v10, v13, v17;
    uint64_t v5, v7, v9, v11, v14, v15;
    struct s_144e7c540_33 *v6;
    struct s_144e7c540_34 *v12;
    struct s_144e7c540_36 *v16;
    uint16_t v18;

    v1 = (void *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 20);
    v3 = *(ptr_u *)v1;
    if (__builtin_expect(!!((a1->f0x38_8 & 1) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = *(uint64_u *)(v3 + 352);
        if (__builtin_expect(!!(v5 != (uint64_t)sub_14504c120), 0)) {
            v6 = (struct s_144e7c540_33 *)((fn_t)v5)(v1);
            v3 = *(ptr_u *)v1;
        } else {
            v6 = v1 + 304;
        }
        if (__builtin_expect(!!(v6->f0x68_32 == 0), 0)) {
            v4 = ((uint32_t)*(uint8_t *)(((fn_t)*(uint64_u *)(v3 + 352))(v1, v3)   + 70) >> 1) & 1;
            v3 = *(ptr_u *)v1;
        } else {
            v4 = 1;
        }
    }
    v7 = *(uint64_u *)(v3 + 352);
    if (v7 != (uint64_t)sub_14504c120) {
        v8 = (void *)((fn_t)v7)(v1, v3);
    } else {
        v8 = v1 + 304;
    }
    v9 = *(uint64_u *)(*(uint64_u *)v8 + 64);
    if (v9 != (uint64_t)sub_14503f490) {
        v10 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v9))(v8, 0xffffffff);
    } else {
        v10 = 0;
    }
    v11 = *(uint64_u *)(*(uint64_u *)v1 + 352);
    if (v11 != (uint64_t)sub_14504c120) {
        v12 = (struct s_144e7c540_34 *)((fn_t)v11)(v1);
    } else {
        v12 = v1 + 304;
    }
    if ((v2 & 1) != 0 || ((v4 | v10) == 0 && (v12->f0x46_8 & 4) == 0)) {
        v13 = 0;
    } else {
        v14 = sub_144e7c6e0(v1);
        v15 = sub_144e7c740(a1->f0x60_64, (uint32_t)v14);
        v16 = *(ptr_u *)&g_1499ab090;
        v17 = v16->f0x8_32;
        v18 = ((uint64_t)a1 - v16->f0x0_64) / v17;
        sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f13f20 + 1088) + ((uint64_t)(uint32_t)v15 << 3)), v18, v17);
        v13 = 2;
    }
    a1->f0x38_32 = (a1->f0x38_32 & 0xfffffffd) | v13;
    return;
}

int32_t sub_144e7c6d0(struct s_140054d50_0 *a1, uint16_t a2, uint64_t a3)
{
    return sub_140054d50(a1, a2, (a3 & 0xffffffffffffff00) | 3);
}

int32_t sub_144e7c6e0(void *a1)
{
    uint64_t v1;
    struct s_144e7c6e0_32 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 == (uint64_t)sub_14504c120), 1)) {
        v2 = a1 + 304;
        return v2->f0x100_32;
    }
    if (v1 == (uint64_t)class_1465fb960__vf44) {
        v2 = a1 + 336;
        return v2->f0x100_32;
    }
    if (v1 != (uint64_t)sub_14504c120) {
        v2 = (struct s_144e7c6e0_32 *)((fn_t)v1)(a1, sub_14504c120);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 5;
        }
        return v2->f0x100_32;
    }
    v2 = a1 + 304;
    return v2->f0x100_32;
}

int32_t sub_144e7c740(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v6, v8;
    void *v3;
    struct s_144e7c740_32 *v5;
    struct s_144e7c740_33 *v7;
    struct s_144e7c740_34 *v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120), 0)) {
        v2 = ((fn_t)v1)(a1, a2);
        v3 = *(ptr_u *)a1;
        if (v2 == 0) {
            a2 = (uint32_t)a2;
            goto L_b5;
        }
        v4 = *(uint64_u *)(v3 + 352);
        a2 = (uint32_t)a2;
        if (v4 == (uint64_t)sub_14504c120) {
            v5 = a1 + 304;
        } else {
            v5 = (struct s_144e7c740_32 *)((fn_t)v4)(a1, a2);
        }
    } else {
        v5 = a1 + 304;
    }
    if ((v5->f0x46_8 & 1) != 0) {
        return 3;
    }
    v3 = *(ptr_u *)a1;
L_b5:
    v6 = *(uint64_u *)(v3 + 352);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_14504c120), 0)) {
        v7 = (struct s_144e7c740_33 *)((fn_t)v6)(a1);
        a2 = (uint32_t)a2;
    } else {
        v7 = a1 + 304;
    }
    if ((v7->f0x46_8 & 4) != 0) {
        return 0;
    }
    if ((uint32_t)a2 == 5) {
        v8 = *(uint64_u *)(*(uint64_u *)a1 + 352);
        if (v8 != (uint64_t)sub_14504c120) {
            v9 = (struct s_144e7c740_34 *)((fn_t)v8)(a1, v8, v7);
        } else {
            v9 = a1 + 304;
        }
        if (v9->f0x68_32 == 0) {
            return 0;
        }
    } else {
        if ((uint32_t)a2 == 3) {
            return 1;
        }
        if ((uint32_t)a2 != 4) {
            return 0;
        }
    }
    return 2;
}
