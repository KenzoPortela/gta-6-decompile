#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141737fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_141737fb0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10;
    struct s_141737fb0_32 *v4;
    uint64_t v11;
    uint8_t v12;
    uint32_t v13, v15;
    void *v14;
    uint32_t local_3c;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = (struct s_141737fb0_32 *)sub_144e63d10(a1);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = v_shuffle32x4(v_select32x4(v2, v1, v_shuffle32x4(v3, v3, 0, 0, 2, 2)), v3, 4, 5, 2, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8))) > 30.0f) {
        v5 = v_fmul32x4(v_fmul32x4(v5, u128(0x41f0000041f00000, 0x41f0000041f00000)), v10);
    }
    *(uint128_t *)((void *)v4 + 1568) = v_fadd32x4(v5, *(uint128_u *)((void *)v4 + 2096));
    if ((int8_t)v4->f0x234_8 <= -1) {
        v11 = v4->f0x8_64 & 0xfffffffffffffff0;
        v12 = *(uint8_t *)(v11 + 48);
        v4 = (struct s_141737fb0_32 *)sub_144dd12a0(v12, *(uint32_u *)(v11 + 156), &local_3c);
        if ((uint8_t)(uint64_t)v4 != 0) {
            v13 = local_3c;
            v4 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v12 << 3)) + 16);
            v14 = (void *)v4 + ((uint64_t)(v13 >> 5) << 2);
            v15 = atomic_or32((uint64_t)v14, (uint32_t)1 << ((uint8_t)v13 & 0x1f));
        }
    }
    return (uint64_t)v4;
}
