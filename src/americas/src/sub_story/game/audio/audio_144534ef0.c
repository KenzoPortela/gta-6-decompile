#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144534ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_14587add0.h"

__regs_t sub_144534ef0(struct s_144534ef0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_144534ef0_32 *v5;
    struct s_1445350c0_0 *v8;
    uint128_t v9;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = (struct s_1445350c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_14587add0)(v4, v2,   &v9);
    if (v8 == NULL) {
        return __regs(  (uint64_t)v8,   v9);
    }
    return __tailcall(sub_1445350c0(v8, a1->f0x0_32, a1->f0x4_32));
}

uint128_t sub_144534f90(struct s_144534f90_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_144534f90_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144535080_0 *v14;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return xmm0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return xmm0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return xmm0;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return xmm0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return xmm0;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6,   &xmm0);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6,   &xmm0);
    }
    if (v12 == 0) {
        return xmm0;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12,   &xmm0);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144535080_0 *)sub_144dd9c70(v13, 0x99896358);
    } else {
        v14 = (struct s_144535080_0 *)((void * (*)(FD_ANYARGS))sub_1452cd000)(v13, 0x99896358,   &xmm0);
    }
    if (v14 != NULL) {
        return sub_144535080(v14, a1->f0x0_32, a1->f0x4_32);
    }
    return xmm0;
}

uint128_t sub_144535080(struct s_144535080_0 *a1, uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    float v1, v2;

    if (__builtin_expect(!!(a2 == 0x7ab78474), 0)) {
        v1 = f32_max_x86(as_f32((uint32_t)a3), a1->f0x1150_f32);
        a1->f0x1150_f32 = v1;
        return insert128(a3, as_u32(v1), 0, 32);
    }
    if (__builtin_expect(!!(a2 == 0x4c3bcb7d), 0)) {
        v2 = f32_max_x86(as_f32((uint32_t)a3), a1->f0x1154_f32);
        a1->f0x1154_f32 = v2;
        xmm0 = insert128(a3, as_u32(v2), 0, 32);
    } else if (a2 == 0xa7b518ba) {
        v1 = f32_max_x86(as_f32((uint32_t)a3), a1->f0x1150_f32);
        a1->f0x1150_f32 = v1;
        return insert128(a3, as_u32(v1), 0, 32);
    }
    return xmm0;
}

void sub_1445350c0(struct s_1445350c0_0 *a1, int32_t a2, float a3)
{
    if (__builtin_expect(!!(a2 > 1441575035), 0)) {
        if (__builtin_expect(!!(a2 == 1441575036), 1)) {
            a1->f0x664_32 = as_u32(a3);
        } else if (a2 == 1626929639) {
            a1->f0x658_32 = as_u32(a3);
            return;
        }
    } else {
        if (a2 == -2835100) {
            a1->f0x65c_32 = as_u32(a3);
            return;
        }
        if (__builtin_expect(!!(a2 == 716472532), 1)) {
            a1->f0x660_32 = as_u32(a3);
            return;
        }
    }
    return;
}
