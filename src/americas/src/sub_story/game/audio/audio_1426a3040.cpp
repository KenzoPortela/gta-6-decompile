#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426a3040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_141a5cef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_146214eb0::class_1462adee0__vf86_off1(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_144fe0120_1 *v3;
    struct s_1426a3040_32 *v4;
    uint128_t v7, v8, v10;
    float v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xc0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_144fe0120_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if ((uint8_t)sub_144fe0120(a2, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        v1 = 91;
    } else {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v7 = v_fsub32x4(local_28, local_38);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = *(float_u *)&g_1477b19e0;
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v9 * v9 ? (uint32_t)185 : 1;
    }
    return v1;
}
