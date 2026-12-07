#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14420cd90.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4260.h"
#include "americas/src/sub_story/game/renderer/renderer_145df3830.h"

void sub_14420cd90(struct s_14420cd90_0 *a1, struct s_14420cd90_1 *a2)
{
    uint64_t v1, v7, v8, v13;
    struct s_14420cd90_32 *v2;
    uint128_t v3, v5, v6, v10, v11, v14, v15, v16, v17, v18, v19, v21;
    float v4, v12, v20;
    struct s_14420cd90_38 *v9;
    void *v22;
    uint32_t local_7c;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x18_32 != 0) {
        return;
    }
    v1 = VCALL(a1, 4)(a1);
    v2 = (struct s_14420cd90_32 *)VCALL(a2, 6)(a2);
    v3 = *(uint128_t *)v2;
    v4 = v2->f0x8_f32;
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) & as_u128(atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x4_32));
    if (!(v4 > -1.0f)) {
        v6 = 0xbfc90fdb;
    } else if (!(1.0f > v4)) {
        v6 = 0x3fc90fdb;
    } else {
        v6 = asinf(v4);
    }
    if (6.2831845f > *(float_u *)(sub_145073c10() + 2604)) {
        v5 = *(uint32_u *)(sub_145073c10() + 2604);
    }
    if (3.1415918f > *(float_u *)(sub_145073c10() + 2608)) {
        v6 = *(uint32_u *)(sub_145073c10() + 2608);
    }
    *(uint64_u *)(sub_145073c10() + 2604) = 0x40490fdb40c90fdb;
    if (v1 != 0) {
        v7 = sub_1451ed070();
        v8 = sub_145bb46f0(VCALL(a1, 4)(a1));
        if ((uint8_t)v7 != 0 || (uint8_t)v8 != 0) {
            v9 = (struct s_14420cd90_38 *)VCALL(a1, 4)(a1);
            v10 = v9->f0x40_32;
            v11 = v9->f0x60_32;
            v12 = v9->f0x58_f32;
            v13 = *(uint64_u *)atan2f;
            v14 = ((fn_t)v13)(*(uint128_u *)((void *)v9 + 80) ^ u128(0x8000000080000000, 0x8000000080000000), v9->f0x54_32);
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)), ((fn_t)v13)(v11, v10), v14);
            if (!(v12 > -1.0f)) {
                v6 = 0xbfc90fdb;
            } else if (!(1.0f > v12)) {
                v6 = 0x3fc90fdb;
            } else {
                v6 = asinf(v12);
            }
            v15 = *(uint128_t *)(VCALL(a1, 4)(a1)   + 80);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        }
    }
    sub_145df3830((void *)a1 + 4224, v5, v6);
    a1->f0x4890_32 = v5;
    v20 = *(float_u *)(((a2->f0x29c_8 & 2) != 0 ? (uint64_t)a2 + 208 : (uint64_t)a2 + 32) + 24);
    if (!(v20 > -1.0f)) {
        v21 = 0xbfc90fdb;
    } else if (!(1.0f > v20)) {
        v21 = 0x3fc90fdb;
    } else {
        v21 = asinf(v20);
    }
    local_7c = (uint32_t)sub_1452a1570(insert128(v21, as_u32(as_f32((uint32_t)v21) - as_f32((uint32_t)v6)), 0, 32));
    v22 = (void *)a1->f0x15e8_64;
    VCALL(v22, 2)(v22, &local_7c);
    *(uint128_t *)((void *)a1 + 720) = v3;
    return;
}
