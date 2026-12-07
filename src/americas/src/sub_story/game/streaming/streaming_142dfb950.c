#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_142dfb950(struct s_142dfb950_0 *a1, void *a2, float a3)
{
    uint32_t v1, v10, v11, v12;
    uint64_t v2, v5, v7;
    uint128_t v3, v6, v8, v15, v16, v17, v18;
    struct s_142dfb950_32 *v4;
    void *v9, *v13, *v14;
    bool v19;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v6 = (uint128_t)as_u32(a3 * a3);
        v7 = 0;
        v8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v2 = 0;
        do {
            v9 = (void *)a1 + v7;
            v10 = *(uint32_u *)(v9 + 232);
            if (v10 == 0x1ffff) goto continue_b11;
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v4->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b11;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) goto continue_b11;
            v14 = v13 + v11 * v4->f0x8_32;
            if ((*(uint8_t *)(v14 + 52) & 1) == 0 || *(uint32_u *)(v9 + 244) != 4) goto continue_b11;
            local_98 = *(uint128_t *)(v14 + 112);
            sub_144dc3790(&local_98, &local_88);
            v15 = v_fsub32x4(v3, local_88);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = (v_fcmp_uge32x4(v18, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v19) {
                v18 = v8;
            }
            v8 = v18;
            v2 = v19 ? (uint64_t)v14 : v2;
        continue_b11:
            v7 = v7 + 40;
        } while (v5 != v7);
    }
    return (void *)v2;
}
