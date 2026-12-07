#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14212ff80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int32_t sub_14212ff80(struct class_1466998a0 *a1, struct s_14212ff80_1 *a2, void *a3, float a4, uint32_t a5)
{
    void *v1, *v2, *v4;
    uint64_t v3, v9, v13;
    bool v5;
    float v6;
    uint128_t v7, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t v8;
    struct s_14212ff80_35 *v10;
    uint32_t v11;
    uint8_t local_118[48];
    uint8_t local_d8[28];
    uint8_t local_b8[64];

    v1 = (void *)a2->f0x0_64;
    if (!(((uint64_t)36 >> (VCALL(v1, 52)(v1, a2->f0x8_32)   & 0x3f)) & 1)) {
        return 0xffffffff;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = VCALL(v2, 52)(v2, a2->f0x8_32);
    v4 = (void *)a2->f0x0_64;
    v5 = (uint32_t)v3 != 2;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 52))(v4, a2->f0x8_32)   == 2) {
        v6 = a4;
    } else {
        v6 = as_f32(a5);
    }
    v7 = *(uint128_t *)a3;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + v5 + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_d8))->ctor_2(a1, v8, v5);
    *(ptr_u *)local_d8 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[8] + 0x3b30) + 8))));
    v10 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_d8[8]));
    v11 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_d8[24] << 2) + 68);
    if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v12 = 0;
    } else {
        v13 = VCALL(v10, 30)(v10, v11);
        VCALL(v10, 33)(v10, (uint32_t)v13, local_118);
        v12 = *(uint128_t *)&local_118[16];
    }
    VCALL(v10, 17)(v10, local_118);
    v14 = *(uint128_t *)&local_118[16];
    v15 = v_fmul32x4(v12, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v14, v_shuffle32x4(v14, *(uint128_u *)&local_118[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    VCALL(v10, 17)(v10, local_b8);
    v16 = *(uint128_t *)&local_b8[48];
    v17 = (uint32_t)v15;
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_b8, v16)));
    v20 = v_shuffle32x4(v19, v16, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23), v7);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v6) {
        return (uint32_t)v5;
    }
    return 0xffffffff;
}
