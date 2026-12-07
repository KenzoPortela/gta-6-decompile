#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/network/network_145811e20.h"

void sub_145812240(struct class_1466a92e0 *a1, struct s_145812240_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v5, v6;
    uint64_t v4;
    float v7, v8;
    struct s_145811e20_0 *v9;
    bool v10;
    uint8_t v11;
    uint8_t local_6d;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)(sub_144e24670(a2->f0x9c_32) + 1792);
    v2 = v_fadd32x4(*(uint128_t *)(v1 + 5904), *(uint128_u *)(v1 + 5952));
    VCALL(a2, 138)(a2, &local_48, 0);
    v3 = v_fsub32x4(v2, local_48);
    v4 = VCALL(a2, 143)(a2, &local_58, 0);
    v5 = v_shuffle32x4(v_fmul32x4(v3, local_58), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(as_u32(v7) ^ 0x80000000);
    if (!(f32_max_x86(v8, v7) > 1.0f)) {
        local_6c = 0;
        local_6d = 0;
        v9 = (struct s_145811e20_0 *)a1->f0x308_64;
        v10 = 0.0f > v7;
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_145811e20(v9, &local_68, &local_6c, &local_6d);
        v11 = local_6d == 0 ? (uint32_t)v10 : (uint32_t)(as_f32(local_6c) >= 0.0f);
    } else {
        v11 = v8 > v7;
    }
    a1->f0x300_32 = (uint32_t)v11 + 1;
    return;
}
