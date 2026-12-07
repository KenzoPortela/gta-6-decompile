#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145465200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6580.h"
#include "americas/src/sub_story/game/audio/audio_145466170.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"

void sub_145465200(struct s_145465200_0 *a1)
{
    void *v1, *v2, *v3;
    uint16_t v4;
    struct s_145465200_32 *v5, *v7;
    float v6, v12, v19, v20;
    uint64_t v8, v28, v29;
    uint128_t v9, v11, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v31;
    struct s_145465200_33 *v10;
    struct s_145465200_34 *v30;
    uint32_t v32;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 256) == 0) {
        a1->f0x118c_8 = 0;
        *(v256_u *)((void *)a1 + 4400) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 4432) = v256(0, 0, 0, 0);
        ((void (*)(FD_ANYARGS))sub_144f7ac60)(local_118, 0);
        *(uint128_t *)((void *)a1 + 4464) = *(uint128_t *)local_118;
        a1->f0x1188_32 = 0;
        a1->f0x1180_64 = 0x7f7fffff7f7fffff;
    } else {
        if (a1->f0x38_16 == 0) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_140aadde0)(a1, 0);
        if (a1->f0x118c_8 != 0) {
            return;
        }
        v1 = (void *)a1 + 4400;
        a1->f0x118c_8 = 0;
        v2 = (void *)a1 + 4432;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_144f7ac60(local_118);
        v3 = (void *)a1 + 4464;
        *(uint128_t *)v3 = *(uint128_t *)local_118;
        a1->f0x1188_32 = 0;
        a1->f0x1180_64 = 0x7f7fffff7f7fffff;
        sub_1454662d0(a1, local_118);
        sub_144f7ac60(local_f8);
        v4 = a1->f0x38_16;
        if (v4 == 0) {
            return;
        }
        v5 = (struct s_145465200_32 *)a1->f0x30_64;
        v6 = *(float_u *)&local_118[8] + *(float_u *)&local_f8[8];
        v7 = v5;
        v8 = 0;
        for (;;) {
            if ((v7->f0x70_8 & 1) != 0 && v7->f0x58_f32 > v6) break;
            v8 = v8 + 1;
            if (v4 == v8) {
                return;
            }
            v7 = (void *)v7 + 128;
        }
        v9 = *(uint128_t *)((void *)v7 + 80);
        if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 2) != 0) {
            local_98 = *(uint128_t *)((void *)v5 + ((uint64_t)(uint32_t)v8 << 7) + 80);
            if ((uint8_t)sub_145466170(a1, &local_98) == 0) {
                return;
            }
        }
        v10 = (struct s_145465200_33 *)a1->f0x12d8_64;
        if (v10 == NULL) {
            v10 = (struct s_145465200_33 *)a1->f0x12d0_64;
        }
        v11 = v_fsub32x4(v9, *(uint128_u *)local_118);
        v12 = v10->f0x8c_f32;
        v13 = v_fmul32x4(v11, v11);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v12 * v12) {
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v14);
        sub_1454662d0(a1, &local_108);
        sub_144f7ac60(&local_a8);
        v15 = (uint32_t)v14;
        v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), local_a8, local_108);
        v17 = v_fsub32x4(v9, v16);
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
        v22 = v_shuffle32x4(v17, 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0) {
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v22 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        }
        v27 = sub_140ab2370(a1->f0x8_64);
        a1->f0x118c_8 = 1;
        if (v8 == 0) {
            v28 = (uint64_t)local_118;
        } else {
            v29 = a1->f0x30_64 + ((uint64_t)(uint32_t)v8 << 7);
            v28 = (*(uint8_t *)(v29 - 16) & 1) != 0 ? v29 - 48 : (uint64_t)local_118;
        }
        *(uint128_t *)v1 = *(uint128_t *)v28;
        *(uint128_t *)((void *)a1 + 4416) = v9;
        *(uint128_t *)((void *)a1 + 4448) = v16;
        v30 = (struct s_145465200_34 *)a1->f0x8_64;
        v31 = *(uint128_t *)((void *)v30 + 112);
        v32 = v30->f0x9c_32;
        local_d8 = v16;
        local_c8 = v31;
        local_e8 = v9;
        sub_144fc6580(&local_108, &local_c8, v32, &local_d8, &local_e8);
        *(uint128_t *)v3 = local_108;
        local_b8 = *(uint128_t *)v3;
        a1->f0x1188_32 = (uint32_t)sub_144fc5f20(v30, &local_b8);
        *(uint128_t *)v2 = v22;
        a1->f0x1184_32 = v21;
        a1->f0x1180_32 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v21, as_u32(as_f32((uint32_t)v21) / as_f32((uint32_t)v27)), 0, 32));
    }
    return;
}
