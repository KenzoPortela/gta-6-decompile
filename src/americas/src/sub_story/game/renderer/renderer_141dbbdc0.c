#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbdc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145df3830.h"

void sub_141dbbdc0(struct s_141dbbdc0_0 *a1, struct s_141dbbdc0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint128_t v1, v5, v6, v7, v8, v16, v17, v18, v19, v20, v21;
    bool v2, v3;
    uint8_t v4;
    float v9;
    uint32_t v10;
    void *v11, *v14;
    struct s_141dbbdc0_33 *v12;
    struct s_141dbbdc0_34 *v13;
    v256_t v15, v22, v23;
    uint8_t local_9c[68];

    if (a1->f0x18_32 != 0) {
        return;
    }
    v1 = *(uint128_t *)a6;
    v2 = a2 == NULL;
    v3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0;
    if (!v3) {
        v1 = 0x3f80000000000000;
    }
    v4 = a5;
    if ((v2 | v3) == 0) {
        v1 = *(uint128_t *)VCALL(a2, 6)(a2);
    }
    if (((v4 ^ 1) | v2) == 0) {
        sub_1453af8b0((void *)a1 + 32, (void *)a2 + 32);
        a1->f0x90_64 = a2->f0x140_64;
        a1->f0x98_32 = a2->f0x148_32;
    }
    v5 = v_shuffle64x2(v1, v1, 1, 2);
    v6 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5)) + -1.0f) & as_u128(atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
    if (!(as_f32((uint32_t)v5) > -1.0f)) {
        v7 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v5))) {
        v7 = 0x3fc90fdb;
    } else {
        v7 = asinf(v5);
    }
    if (a3 != 0) {
        v7 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), *(float_u *)(a1->f0x2c0_64 + 1052))), 0, 32);
    }
    sub_145df3830((void *)a1 + 4688, v6, v7);
    if (((a4 ^ 1) | v2) != 0) {
        v8 = v7;
    } else {
        v9 = *(float_u *)(((a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208) + 24);
        if (!(v9 > -1.0f)) {
            v8 = 0xbfc90fdb;
        } else if (!(1.0f > v9)) {
            v8 = 0x3fc90fdb;
        } else {
            v8 = asinf(v9);
        }
    }
    v10 = (uint32_t)sub_1452a1570(insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v7)), 0, 32));
    *(uint32_u *)local_9c = v10;
    v11 = (void *)a1->f0x17b8_64;
    VCALL(v11, 2)(v11, local_9c);
    if (v4 != 0) {
        v12 = (struct s_141dbbdc0_33 *)sub_144e6be00();
        if (v12 != NULL) {
            v12->f0x420_32 = v10;
        }
    }
    if (VCALL(a1, 4)(a1)   != 0) {
        v13 = (struct s_141dbbdc0_34 *)VCALL(a1, 4)(a1);
        v14 = (void *)v13 + 64;
        v15 = *(v256_u *)((void *)v13 + 80);
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(v256_u *)&local_9c[20] = *(v256_u *)v14;
        *(v256_u *)&local_9c[36] = v15;
        v17 = *(uint128_t *)((void *)v13 + 112);
        *(uint128_t *)&local_9c[4] = v17;
        v18 = v_shuffle32x4(v_fsub32x4(v17, v1), *(uint128_u *)&local_9c[4], 0, 1, 2, 7);
        v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v18));
        v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        v21 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v18), 0, 1, 2, 7);
        v22 = *(v256_u *)v14;
        a1->f0x3e0_64 = v13->f0x60_64;
        a1->f0x3e8_64 = v13->f0x68_64;
        *(v256_u *)((void *)a1 + 960) = v22;
        *(uint128_t *)((void *)a1 + 1008) = v17;
        v23 = *(v256_u *)&local_9c[20];
        *(v256_u *)((void *)a1 + 912) = *(v256_u *)&local_9c[36];
        *(v256_u *)((void *)a1 + 896) = v23;
        *(uint128_t *)((void *)a1 + 944) = v17;
        *(uint128_t *)((void *)a1 + 2416) = v17;
        *(uint128_t *)((void *)a1 + 2368) = v17;
        *(uint128_t *)((void *)a1 + 2816) = v21;
        *(uint128_t *)((void *)a1 + 0x4920) = v21;
    }
    return;
}
