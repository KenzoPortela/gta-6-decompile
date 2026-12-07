#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee390.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/script/script_140196350.h"

float sub_144dee390(struct s_144dee390_0 *a1, struct s_144dee390_1 *a2, struct s_144dee390_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v6, v7, v8;
    void *v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;

    v1 = a1->f0x230_32;
    if (__builtin_expect(!!(a1->f0xa0_8 == 1), 0)) {
        v2 = a1->f0x8_64;
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_u *)a3;
        local_78 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
        local_68 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
        local_88 = v_shuffle32x4(v4, v4, 0, 1, 0, 0);
        sub_144dee4c0(&local_58, &local_68, &local_78, &local_88);
        if (a1->f0xa4_f32 > as_f32(local_58)) {
            v5 = (void *)a1 + 168;
            v6 = sub_140047380(v5, (uint64_t)v3);
            v7 = sub_140047380(v5, ((uint64_t)a2->f0x4_32 << 32) | a3->f0x0_32);
            v8 = sub_140047380(v5, a3->f0x0_64);
            v1 = as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)sub_140047380(v5, ((uint64_t)a3->f0x4_32 << 32) | a2->f0x0_32))), f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v7))));
        }
    }
    return as_f32(v1);
}

void sub_144dee4c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v1), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v2, v1), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    return;
}
