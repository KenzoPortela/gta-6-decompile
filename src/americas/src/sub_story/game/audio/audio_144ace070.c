#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void *sub_144ace070(void *a1)
{
    struct s_144ace070_32 *v1;
    uint32_t v2, v6, v8, v9, v11;
    uint64_t v3, v12;
    uint128_t v4, v10, v13, v14, v15, v16;
    void *v5, *v7;
    bool v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = local_98;
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v7 = (void *)v1->f0x0_64;
        v8 = v1->f0x8_32;
        v9 = v2 - 1;
        v10 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v3 = 0;
        do {
            v11 = v9 & 0x1ffff;
            v12 = (~*(uint32_u *)(v5 + ((uint64_t)v11 << 2)) & v6) != 0 ? 0 : v11 * v8 + (uint64_t)v7;
            if (((v12 == (uint64_t)a1) | (v12 == 0)) != 0) goto continue_b8;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(*(uint32_u *)(v12 + 156), 0)   == 0) {
                local_b8 = *(uint128_t *)(v12 + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v13 = v_fsub32x4(local_a8, v4);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = (v_fcmp_uge32x4(v16, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if (!v17) {
                    v16 = v10;
                }
                v10 = v16;
                v3 = v17 ? v12 : v3;
            }
        continue_b8:
            v9 = v9 - 1;
        } while (v9 != -1);
    }
    return (void *)v3;
}
