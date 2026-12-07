#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0bd40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"

void sub_145f0bd40(struct s_145f0bd40_0 *a1, uint64_t a2, struct s_145f0bd40_2 *a3)
{
    void *v1, *v3, *v14, *v15;
    uint32_t v2, v12;
    uint128_t v4, v5, v6, v7, v8, v9;
    struct s_145f0bd40_32 *v10;
    uint64_t v11, v13;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    local_3c = 0;
    v1 = (void *)a1->f0x4f0_64;
    VCALL(v1, 3)(v1, a2, &local_34, &local_38, &local_3c);
    v2 = a3->f0x4_32;
    v3 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v2 + 1;
    v4 = local_34;
    v5 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)local_3c ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)local_38, 0, 1, 4, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)(v3 + ((uint64_t)v2 << 4)) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_shuffle32x4(v5, v4, 0, 1, 2, 4)), 0x3f800000);
    if (a1->f0x40_32 == 0) {
        return;
    }
    v10 = (void *)a1 + 80;
    v11 = 0;
    do {
        v12 = v10->f0x4_32;
        if (v12 == v10->f0x0_32) {
            sub_1443af110(v10, (v12 > 1 ? v12 >> 1 : 1) + v12);
            v13 = v10->f0x4_32;
        } else {
            v13 = v12;
        }
        v14 = (void *)v10->f0x8_64;
        v11 = v11 + 1;
        v10->f0x4_32 = v13 + 1;
        v15 = v14 + ((uint64_t)(uint32_t)v13 << 4);
        *(uint64_u *)v15 = 0;
        *(uint32_u *)(v15 + 8) = a2;
        v10 = (void *)v10 + 592;
    } while (v11 < a1->f0x40_32);
    return;
}
