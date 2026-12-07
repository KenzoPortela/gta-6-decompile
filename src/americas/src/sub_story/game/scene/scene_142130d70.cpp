#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142130d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14172c990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_142130d70(void *a1, void *a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14669eda8 *v2;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v12;
    uint64_t v6;
    void *v7, *v13;
    uint32_t v14;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = (struct class_14669eda8 *)sub_144f97130(160);
    if (v2 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v2))->ctor();
        v2->vt = ((struct class_14669eda8_vtbl *)((void *)&g_14669eda8));
        v2->f0x28_64 = (uint64_t)v2 + 48;
        v2->f0x20_32 = 9;
    }
    local_80 = (uint64_t)v2;
    v3 = *(uint128_t *)a1;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_78 = *(uint128_t *)a2;
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)((void *)v2)) + 96) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    local_68 = u128(0x3f800000, 0x0);
    sub_1416700e0(&local_58, &local_78, &local_68);
    v7 = ((char *)((void *)v2)) + 112;
    *(uint128_t *)v7 = local_58;
    v8 = *(uint128_t *)v7;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    *(uint128_t *)v7 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v2->f0x80_32 = as_u32(a3);
    v2->f0x84_32 = as_u32(a4);
    v2->f0x24_32 = 0;
    v2->f0x90_8 = v1;
    v13 = (void *)sub_14172c990(&local_80);
    v14 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (v14 == 1) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    return v13;
}
