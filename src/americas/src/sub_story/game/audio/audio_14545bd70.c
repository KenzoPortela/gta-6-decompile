#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14545bee0.h"

int32_t sub_14545bd70(void *a1, struct s_14545bd70_1 *a2, float a3)
{
    uint64_t r15;
    float v1, v4;
    uint32_t v2, v9, v11, v13, v14, v20;
    uint64_t v3, v5, v6, v7, v12;
    uint128_t v8, v10, v15, v16, v17, v18, v19;
    int32_t v21;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a2->f0x0_f32;
    v2 = (uint32_t)sub_144e91d50(v1 - a3);
    v3 = sub_144e91d50(v1 + a3);
    v4 = a2->f0x4_f32;
    v5 = sub_144e91d80(v4 - a3);
    v6 = sub_144e91d80(v4 + a3);
    v7 = (r15 & 0xffffffffffffff00) | 1;
    local_94 = v3;
    if (__builtin_expect(!!(v2 > (uint32_t)v3), 0)) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if (__builtin_expect(!!((uint32_t)v5 > (uint32_t)v6), 0)) {
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = *(uint128_t *)a2;
    v9 = (uint32_t)v6 + 1;
    local_98 = v5;
    v10 = (uint128_t)as_u32(a3 * a3);
    v11 = (uint32_t)v5 * 60 + v2;
    v12 = v2;
    v13 = v5;
    v7 = 0;
    for (;;) {
        v14 = v11;
        do {
            sub_144ea7840((uint32_t)v12, v13, &local_8c, &local_90);
            v15 = local_8c;
            v16 = v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)local_90, 0, 4, -1, -1), v15, 0, 1, 5, 4);
            v17 = v_fsub32x4(v8, v_fmin_x86_32x4(v_fmax_x86_32x4(v8, v_fadd32x4(u128(0xc380000080000000, 0xc3800000c3800000), v16)), v_fadd32x4(u128(0x4380000000000000, 0x4380000043800000), v16)));
            v18 = v_fmul32x4(v17, v17);
            v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((uint8_t)sub_14545bee0(a1, v14) != 0) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            }
            v20 = v13 + 1;
            v13 = v20;
            v14 = v14 + 60;
        } while (v9 != v13);
        v21 = local_94;
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)v12 >= v21);
        if ((uint32_t)v12 != (uint32_t)v21) {
            v11 = v11 + 1;
            v12 = (uint32_t)(v12 + 1);
            v13 = local_98;
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
