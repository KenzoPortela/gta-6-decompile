#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a04f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

__regs_t sub_1455a04f0(struct class_14667eb80 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    struct s_1455a04f0_33 *rax;
    struct s_1455a04f0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1455a04f0_33 *v3;
    struct s_144debd30_0 *v7;
    uint128_t v8, v11, v14, v15, v17;
    void *v9;
    float v10, v12, v13, v16;
    uint64_t local_60;

    if (a5 == 0) {
        return __regs(  (uint64_t)rax,   a4);
    }
    v1 = (struct s_1455a04f0_32 *)a1->f0x20_64;
    v2 = v1->f0x20_64;
    v3 = (void *)v1 + v2 + 32;
    rax = v2 != 1 ? v3 : NULL;
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        return __regs(  (uint64_t)rax,   a4);
    }
    v5 = (v4 << 3) + (v4 << 6);
    while (rax->f0x40_32 != 0x3d60e870) {
        rax = (void *)rax + 72;
        if (v5 == 72) {
            return __regs(  (uint64_t)rax,   a4);
        }
        v5 = v5 - 72;
    }
    v6 = sub_144d9e2f0(rax, 0x49ba799a);
    sub_144debac0(&local_60, v6);
    v7 = (struct s_144debd30_0 *)local_60;
    rax = (struct s_1455a04f0_33 *)sub_144debd70(v7);
    if ((uint8_t)(uint64_t)rax != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_144debd30)(v7,   &v8);
        v9 = *(ptr_u *)(a1->f0x60_64 + ((uint64_t)a2 << 4));
        v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, v6, v5, v3));
        v11 = insert128(a3, as_u32(as_f32((uint32_t)a3) / v10), 0, 32);
        v12 = f32_max_x86(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v10) & v11)), as_f32((uint32_t)v8));
        v13 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, v11));
        v14 = insert128(a4, as_u32(as_f32((uint32_t)a4) / v13), 0, 32);
        v15 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v13) & v14;
        v16 = f32_min_x86(as_f32((uint32_t)v15), v12);
        rax = (struct s_1455a04f0_33 *)VCALL(v9, 4)(v9, v14,   &v17);
        a4 = insert128(v15, as_u32(v16 * as_f32((uint32_t)v17)), 0, 32);
    }
    return __regs(  (uint64_t)rax,   a4);
}
