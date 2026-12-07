#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb90c0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

int8_t sub_143bb90c0(struct s_143bb90c0_0 *a1, void *a2)
{
    struct s_143bb90c0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143bb90c0_32 *)sub_1451c6b80(a1->f0x0_64, a1->f0x10_32);
    if (v1 != NULL && v1->f0x1fc_32 != 0) {
        v2 = (void *)v1->f0x178_64;
        if (v2 != NULL) {
            local_58 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_58, &local_38);
            sub_144edb2c0(a1, &local_48, 0);
            v3 = v_shuffle32x4(v_fsub32x4(local_48, local_38), 0, 0, 1, 6, 3);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000);
            return 1;
        }
    }
    return 0;
}
