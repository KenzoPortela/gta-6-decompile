#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

void sub_14121f130(struct s_14121f130_0 *a1, struct s_14121f130_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_144fe0120_1 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(a1->f0x9c_32) != 0), 0)) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144fe0120(a1, v2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
    if (a2 == NULL || (uint8_t)v3 != 0 || a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
            return;
        }
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_68, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(*(float_u *)&g_149e40c54 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return;
        }
    }
    sub_14121f240(v1); return;
}

void sub_14121f240(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v2 = *(uint32_u *)&g_1492e0034;
    v1 = *(uint32_u *)&g_1492e0038;
    if (v1 != v2) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)&g_1492e003c;
        v5 = v1 - 1;
        *(uint32_u *)&g_1492e003c = v4 + (uint64_t)-(v4 + 1 >= v1 ? v1 : 0) + 1;
        *(uint32_u *)&g_1492e0038 = v5;
        v3 = v5;
    }
    if (v3 == v2) {
        __trap("bp");
    }
    v6 = *(uint32_u *)&g_1492e0040;
    *(uint32_u *)(g_1492e0044 + ((uint64_t)v6 << 2)) = a1;
    v7 = v6 + 1;
    *(uint32_u *)&g_1492e0040 = v7 - (v7 >= v2 ? v2 : 0);
    *(uint32_u *)&g_1492e0038 = v3 + 1;
    return;
}
