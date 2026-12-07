#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445502c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

__regs_t sub_1445502c0(struct s_1445502c0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_1445502c0_32 *v3;
    void *v10, *v11;
    uint8_t v12, v14;
    struct s_1404cc440_0 *v13;
    uint128_t v15;
    float v16, v17;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return __regs(  v1,   xmm0);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return __regs(  v1,   xmm0);
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v5 >> 17) & 0x3ff) != v4), 0)) {
        return __regs(  v4,   xmm0);
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return __regs(  v6,   xmm0);
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return __regs(  v8,   xmm0);
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x14_32;
    if ((v12 & 6) == 0) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7,   &xmm0);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7,   &xmm0);
    }
    if (v8 == 0) {
        return __regs(  v8,   xmm0);
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8,   &xmm0);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0x222368d4);
    } else {
        v8 = ((void * (*)(FD_ANYARGS))sub_1452cd000)(v13, 0x222368d4,   &xmm0);
    }
    if (v8 == 0) {
        return __regs(  v8,   xmm0);
    }
    v14 = a1->f0x0_8;
    if (v14 != 1) {
        v15 = 0x3f800000;
    } else {
        v16 = a1->f0x4_f32;
        v17 = a1->f0x8_f32;
        if (!(v16 > v17)) {
            v15 = 0x3f800000;
        } else {
            v15 = (uint128_t)as_u32(f32_min_x86(v16 - v17, 25.0f) * 0.04f);
        }
    }
    return __tailcall(sub_1445503f0(v8, a1->f0xc_8, v14, v15));
}

void sub_1445503f0(struct s_144550450_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1;

    if (a2 == 0) {
        sub_144550450(a1, 0);
        v1 = (uint32_t)a3;
    } else {
        sub_144550450(a1, 1);
        v1 = 0;
        a4 = 0;
    }
    sub_144550460(a1, v1, a4); return;
}

void sub_144550450(struct s_144550450_0 *a1, uint8_t a2)
{
    a1->f0xe0_8 = a2;
    return;
}

void sub_144550460(struct s_144550460_0 *a1, uint8_t a2, float a3)
{
    a1->f0xe1_8 = a2;
    a1->f0xe4_32 = as_u32(a3);
    return;
}
