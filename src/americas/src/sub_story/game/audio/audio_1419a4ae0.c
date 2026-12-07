#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a4ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_1419a4ae0(void *a1, void *a2, struct s_1419a4ae0_2 *a3)
{
    int32_t v1, v2, v3, v6;
    uint128_t v4;
    struct class_146600350 *v5;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_130[258];

    v1 = a3->f0x8_32;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v4 = *(uint128_t *)(a1 + 112);
    local_158 = *(uint128_t *)(a2 + 112);
    local_148 = v4;
    if ((uint8_t)sub_1419a4bf0(&local_148, &local_158, v2, v3, v1) != 0) {
        v5 = (struct class_146600350 *)a3->f0x10_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_130, 0, a1);
            sub_144ed0120(local_130, 1, a2);
            if ((uint8_t)sub_14519fae0(v5, local_130) == 0) {
                return 0;
            }
            a3 = NULL;
        }
        v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v6 = 0;
    }
    return v6;
}

uint64_t sub_1419a4bf0(void *a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v12;
    float v5, v6, v7, v8, v9, v10, v11;
    uint64_t v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_78 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_78, &local_58);
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    v2 = v_fsub32x4(local_58, local_68);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = a4 + 1.0f;
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) || !(v8 > a4)) {
        v9 = a3 + 1.0f;
        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) || !(a3 > v8)), 0)) {
            v10 = as_f32(a5);
            v11 = v10 + 1.0f;
            v12 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = (uint32_t)(v_fcmp_ole32x4(insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v11)), 0, 32), 0x358637bd) | v_fcmp_uge32x4((uint128_t)as_u32(v10), v_shuffle64x2(v2, v2, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
        }
    }
    v13 = 0;
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
}
