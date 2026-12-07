#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140165300.h"
#include "americas/src/sub_story/game/audio/audio_144dd3870.h"

int8_t sub_140165300(struct s_140165300_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_38;

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_144dd3ed0(v1, &local_38);
        *(uint128_t *)a2 = local_38;
        v2 = (void *)a1->f0x50_64;
        if (v2 != NULL) {
            sub_144dd3ed0(v2, &local_38);
            v3 = local_38;
            v4 = v_fsub32x4(*(uint128_t *)a2, v3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
            *(uint128_t *)a2 = v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000)), v9), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v9, v4), v3);
        }
    }
    return v1 != NULL;
}
