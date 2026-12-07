#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"

void sub_141b40fc0(uint32_t a1, uint64_t a2, struct s_141b40fc0_2 *a3, void *a4)
{
    uint32_t v1, v3, v4;
    struct s_141b40fc0_32 *v2;
    uint128_t v5, v6, v7;
    uint8_t local_58[48];

    *(uint128_t *)a3 = *(uint128_t *)a4;
    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
            sub_1417b17d0(a1, a2, local_58);
            v5 = a3->f0x0_32;
            v6 = a3->f0x4_32;
            v7 = a3->f0x8_32;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_58)));
        }
    }
    return;
}
