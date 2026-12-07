#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9b80.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_14585f8e0.h"

__regs_t sub_141b4b8a0(struct s_141b4b8a0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v6, v7, v15;
    void *v2, *v8, *v9, *v10;
    struct s_141b4b8a0_32 *v3;
    uint8_t v11;
    struct s_1404cc440_0 *v12;
    uint64_t v13;
    struct s_1419c9400_0 *v14;

    v1 = a1->f0x10_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v9 = v8 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x14_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v2 = (void *)VTCALL(v10, 44)(v9, v3, v7, v5,   &xmm0);
    } else {
        v2 = (void *)VTCALL(v10, 45)(v9, 1, v7, v5,   &xmm0);
    }
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2,   &xmm0);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v2 = (void *)sub_144dd9c70(v12, 0xd30a036b);
    } else {
        v2 = (void *)((void * (*)(FD_ANYARGS))sub_1452cd000)(v12, 0xd30a036b,   &xmm0);
    }
    if (v2 != NULL) {
        v13 = sub_1410c9ca0(a1->f0x0_32);
        v14 = (struct s_1419c9400_0 *)((void * (*)(FD_ANYARGS))sub_1410c9cc0)(*(uint32_u *)(v2 + 104), *(uint64_u *)(v2 + 112), (uint32_t)v13, a1->f0x8_64,   &xmm0);
        if (v14 == NULL) {
            v2 = (void *)v14;
        } else {
            ((void (*)(FD_ANYARGS))sub_1419c9400)(v14,   &xmm0);
            v15 = *(uint32_u *)(v2 + 312);
            if (v15 != 0) {
                *(uint32_u *)(v2 + 312) = v15 - 1;
                return __tailcall(sub_141b4b9d0(v2));
            }
            v2 = (void *)(uint64_t)v15;
        }
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_141b4b9d0(struct s_141b4b9d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x138_32 == 0), 0)) {
        if (a1->f0x13c_8 == 0 && a1->f0x13e_8 == 0) {
            sub_14585f8e0(a1, 0); return;
        }
    }
    return;
}
