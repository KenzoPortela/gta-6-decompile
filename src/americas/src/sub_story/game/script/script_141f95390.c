#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"

void sub_141f95390(void)
{
    struct s_141f95390_32 *v1;
    uint128_t v2, v5, v6, v7;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        *(uint128_t *)&g_1476d5170 = 0;
        v2 = u128(0x3a83126f00000000, 0x3a83126f);
    } else {
        do {
            v3 = v1->f0x9c_32;
            v1 = (struct s_141f95390_32 *)sub_144de6230(v3);
        } while (v1 != NULL);
        v4 = sub_144e29d40(v3);
        if (v4 == 0) {
            return;
        }
        v5 = *(uint128_t *)(v4 + 48);
        v2 = v_fsub32x4(v5, *(uint128_u *)(v4 + 32));
        v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.001f)) {
            return;
        }
        *(uint128_t *)&g_1476d5170 = v5;
    }
    *(uint128_t *)&g_1476d5180 = v2;
    return;
}
