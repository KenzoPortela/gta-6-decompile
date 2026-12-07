#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141085d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/scene/scene_141085f30.h"
#include "americas/src/sub_story/game/physics/physics_1453181e0.h"

void sub_141085d70(struct s_141085d70_0 *a1, struct s_141085d70_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v12, v13, v14, v15;
    void *v3, *v11;
    struct s_14048efd0_0 *v9;
    uint32_t v10;
    float v16;
    uint8_t local_88[64];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    *(uint128_t *)local_88 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 1, 6, 4), v2);
    v3 = a4 + 16;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v1, v4, 4, 1, 2, 3);
    *(uint128_t *)&local_88[16] = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 1, 6, 4), v2);
    v6 = v_fadd32x4(v4, v1);
    v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) * 0.5f), 0, 32);
    *(uint128_t *)&local_88[32] = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 4, 5, 2, 3), v7, 4, 1, 2, 3), v7, 0, 1, 2, 4), v2);
    v8 = v_shuffle32x4(v4, v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
    *(uint128_t *)&local_88[48] = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 1, 6, 4), v2);
    v9 = (struct s_14048efd0_0 *)a2->f0x78_64;
    v10 = (uint32_t)sub_1453181e0(v9, a3);
    v11 = (void *)a1 + 80;
    sub_141085ef0(v9, a2->f0x140_64, v10 != 0xffff ? v10 : (uint32_t)a2->f0x98_16, local_88, v11);
    sub_14048efb0(a2->f0x78_64, a2->f0x140_64, 4, v11, (void *)a1 + 144);
    v12 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)a4);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32(rsqrtss((uint32_t)v15));
    a1->f0x44_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(v16 * v16 * as_f32((uint32_t)v15), -0.5f, 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32);
    return;
}

void sub_141085ef0(struct s_141085f30_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_141085f30(a1, a3, 4, a4, a2, 1, 1, 1, a5);
    return;
}
