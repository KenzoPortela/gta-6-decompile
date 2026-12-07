#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f235b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_142f235b0(struct s_142f235b0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v5, v6;
    uint128_t v3, v13, v14, v15;
    struct s_142f235b0_32 *v4;
    float v7, v16;
    uint32_t v8, v9, v10;
    void *v11, *v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_140004b40(&g_147effe30);
    local_88 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = local_98;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (int64_t)v1 * 104;
        v6 = 0;
        v7 = 3.4028235e38f;
        v2 = 0;
        do {
            v8 = *(uint32_u *)((void *)a1 + v6 + 504);
            if (v8 == 0x1ffff) goto continue_b8;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v4->f0x30_32) != 0) goto continue_b8;
            if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b8;
            v11 = (void *)v4->f0x0_64;
            if (v11 == NULL) goto continue_b8;
            v12 = v11 + v9 * v4->f0x8_32;
            if (v12 != a2) {
                local_b8 = *(uint128_t *)(v12 + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v13 = v_fsub32x4(v3, local_a8);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v2 = v7 > v16 ? (uint64_t)v12 : v2;
                v7 = f32_min_x86(v16, v7);
            }
        continue_b8:
            v6 = v6 + 104;
        } while (v5 != v6);
    }
    sub_144d9dab0(&g_147effe30);
    return (void *)v2;
}
