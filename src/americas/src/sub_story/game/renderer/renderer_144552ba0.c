#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144552ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_14585f8e0.h"

__regs_t sub_144552ba0(struct s_144552ba0_0 *a1)
{
    uint128_t xmm0;
    int32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9, v14;
    struct s_144552ba0_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return __regs(  v1,   xmm0);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return __regs(  v1,   xmm0);
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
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
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) != 0), 0)) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7,   &xmm0);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7,   &xmm0);
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        return __regs(  v8,   xmm0);
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8,   &xmm0);
    if (__builtin_expect(!!((v12 & 2) != 0), 0)) {
        v8 = sub_144dd9c70(v13, 0xd30a036b);
    } else {
        v8 = ((void * (*)(FD_ANYARGS))sub_1452cd000)(v13, 0xd30a036b,   &xmm0);
    }
    if (v8 != 0) {
        v14 = ((int8_t (*)(FD_ANYARGS))sub_144552ca0)(v8,   &xmm0);
        if ((uint8_t)v14 != 0 && *(uint8_t *)(v8 + 318) == 0) {
            return __tailcall(sub_14585f8e0(v8, 1));
        }
        v8 = v14;
    }
    return __regs(  v8,   xmm0);
}

int8_t sub_144552ca0(struct s_144552ca0_0 *a1)
{
    return (a1->f0x8c_32 != 0) | (a1->f0x88_32 != 0) | (*(uint128_u *)((void *)a1 + 120) != 0);
}
