#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426ff00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_14426ff00(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v7;
    uint32_t v2, v4, v5;
    struct s_14426ff00_33 *v3;
    void *v6;
    uint128_t v8, v9, v10, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_14520d610();
    v2 = *(uint32_u *)(sub_144ed2680() + 644);
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (((v6 == NULL) | (v1 == 0)) == 0) {
            v7 = v4 * v3->f0x8_32;
            local_58 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(v6 + v7 + 112);
            sub_144dc3790(&local_68, &local_48);
            v8 = v_fsub32x4(local_38, local_48);
            *(uint128_t *)a3 = v8;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            *(uint128_t *)a3 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), *(uint128_t *)(v1 + 80));
            return 1;
        }
    }
    return 0;
}
