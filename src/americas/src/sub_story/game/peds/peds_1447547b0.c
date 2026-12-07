#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1447547b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t sub_1447547b0(struct s_1447547b0_0 *a1, void *a2)
{
    uint64_t v1, v7, v8;
    struct s_145234a80_0 *v2;
    uint32_t v3, v5, v6;
    struct s_1447547b0_32 *v4;
    uint128_t v9, v10, v12;
    float v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x3b8_64;
    if ((v1 >> 32) & 1) {
        return 1;
    }
    if ((v1 >> 33) & 1) {
        return 0;
    }
    v2 = (struct s_145234a80_0 *)a1->f0x10_64;
    if (sub_145234a80(v2, 1, 1) != 0) {
        return 0;
    }
    v3 = a1->f0x450_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        if (v7 == (uint64_t)a2) {
            v8 = sub_144739210(v3);
            if ((uint8_t)v8 != 0) {
                local_48 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_58, &local_38);
                v9 = v_fsub32x4(local_28, local_38);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = *(float_u *)&g_14a94b7c0;
                v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11);
            }
        }
    }
    return 0;
}
