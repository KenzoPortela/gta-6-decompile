#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb45c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/frontend/frontend_141206940.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"

int32_t sub_145eb45c0(struct s_145eb45c0_0 *a1, struct s_145eb45c0_1 *a2)
{
    float v1, v4, v8, v9;
    uint32_t v2, v14, v15, v17;
    struct s_145eb45c0_32 *v3;
    uint128_t v5, v6, v7;
    struct s_145eb45c0_33 *v10;
    uint64_t v11, v16;
    uint8_t v12;
    struct s_145eb45c0_34 *v13;
    void *v18;

    if ((void *)a1 == a2 || a1->f0x1133_8 != 0) {
        return 0;
    }
    v1 = a1->f0x10c8_f32;
    if (v1 >= as_f32((uint32_t)sub_141206940(a1, 0))) {
        return 0;
    }
    v2 = a2->f0x0_32;
    if (v2 != a1->f0x0_32) {
        return 0;
    }
    v3 = (struct s_145eb45c0_32 *)sub_140c65040(v2);
    v4 = as_f32((uint32_t)sub_141206940(a1, 1));
    v5 = v_fsub32x4(*(uint128_t *)((void *)a2 + 96), *(uint128_u *)((void *)a1 + 96));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    if (!(v4 * v3->f0x2c_f32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) + v4)) {
        return 0;
    }
    a1->f0x1138_32 = a1->f0x1138_32 + 1;
    a1->f0x10cc_f32 = f32_max_x86(a2->f0x10cc_f32, a1->f0x10cc_f32);
    v10 = (struct s_145eb45c0_33 *)a2->f0x10_64;
    if (v10 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = v10->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    v15 = a1->f0x1f74_32;
    if (v15 != a1->f0x1f70_32) {
        v16 = v15;
    } else {
        v17 = v15 >> 1;
        ((void (*)(FD_ANYARGS))sub_140d25920)((void *)a1 + 8048, (v15 > 1 ? v17 : 1) + v15, (uint8_t)v17);
        v16 = a1->f0x1f74_32;
    }
    v18 = (void *)a1->f0x1f78_64;
    a1->f0x1f74_32 = v16 + 1;
    *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v16 << 2)) = v11;
    sub_14251a450((void *)a1 + 6768);
    return (v11 & 0xffffffffffffff00) | 1;
}
