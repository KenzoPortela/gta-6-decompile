#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84940.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

uint64_t sub_143c84940(struct s_143c84940_0 *a1)
{
    uint32_t v1, v5, v6;
    void *v2, *v8, *v16, *v19, *v21;
    struct s_143c84940_33 *v3;
    uint8_t v4;
    uint64_t v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v22;
    uint128_t local_98;
    uint8_t local_88[25];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (void *)sub_144d9f7c0(v1);
    v3 = (struct s_143c84940_33 *)sub_144e63d10(v1);
    v4 = v2 == NULL;
    if (((v3 == NULL) | v4) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    v5 = a1->f0xc_32;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
    *(uint8_t *)&local_88[24] = 2;
    sub_144e2d0f0(local_88, v5);
    sub_144e2c700(v2, local_88);
    v3->f0x225_8 = v3->f0x225_8 & 0x7f;
    if (a1->f0x11_8 == 1) {
        sub_143cafaa0(v3);
    }
    v6 = (uint32_t)a1->f0x8_8 << 26;
    v3->f0x234_32 = ((uint32_t)a1->f0x9_8 << 5) | ((v3->f0x234_32 & 0xfbffffdf) | v6);
    if (a1->f0x10_8 != 1) {
        v7 = v6;
    } else {
        sub_144fbe900(v3, &local_98);
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 56) + 8);
        v9 = VCALL(v8, 16)(v8, &local_98);
        v10 = local_98;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v13) > as_f32((uint32_t)v9)) {
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v14, v14);
            v16 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 56) + 8);
            v17 = v_fmul32x4(v15, v13);
            v18 = VCALL(v16, 16)(v16, v17, v15);
            v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 56) + 8);
            v20 = VCALL(v19, 16)(v19);
            v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 56) + 8);
            v22 = VCALL(v21, 16)(v21);
            local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, v20, 0, 4, 2, 3), v18, 0, 1, 4, 3), v22, 0, 1, 2, 4)));
        }
        v7 = sub_1401e3b80(v3, &local_98);
    }
    return v7;
}
