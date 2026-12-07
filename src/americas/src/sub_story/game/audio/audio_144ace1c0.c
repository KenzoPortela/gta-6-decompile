#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ace1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

void *sub_144ace1c0(void *a1)
{
    struct s_144ace1c0_32 *v1;
    uint32_t v2, v5, v7, v10;
    uint64_t v3, v8, v12;
    uint128_t v4, v6, v13, v14, v15, v16;
    void *v9;
    struct s_144ef62d0_0 *v11;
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
        v5 = v2 - 1;
        v6 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v3 = 0;
        do {
            v7 = v5 & 0x1ffff;
            v8 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0 ? 0 : v7 * v1->f0x8_32 + v1->f0x0_64;
            if (((v8 == (uint64_t)a1) | (v8 == 0)) != 0) goto continue_b9;
            v9 = (void *)(v8 + 156);
            v10 = *(uint32_u *)v9;
            if ((uint8_t)sub_144e52850(v10) != 0) goto continue_b9;
            v11 = (struct s_144ef62d0_0 *)sub_144e59150(v10);
            v12 = sub_144ef62d0(v11, 0);
            v1 = *(ptr_u *)&g_14abb6918;
            if ((uint8_t)v12 == 0) goto continue_b9;
            if ((uint8_t)sub_144e23920(*(uint32_u *)v9) != 0) goto continue_b9;
            local_b8 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v13 = v_fsub32x4(local_a8, v4);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = (v_fcmp_uge32x4(v16, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v17) {
                v16 = v6;
            }
            v6 = v16;
            v3 = v17 ? v8 : v3;
        continue_b9:
            v5 = v5 - 1;
        } while (v5 != -1);
    }
    return (void *)v3;
}
