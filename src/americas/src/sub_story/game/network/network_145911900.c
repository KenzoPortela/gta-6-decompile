#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145911900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"

void sub_145911900(struct s_145911900_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_145911900_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v12;
    uint8_t local_58[64];

    v1 = (void *)a1 + 208;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = a1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
            sub_1417b17d0(v2, a1->f0x330_64, local_58);
            v7 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)&local_58[48]);
            v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)local_58), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&local_58[16]), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&local_58[32]), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
            *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        }
    }
    return;
}
