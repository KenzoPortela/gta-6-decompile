#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

uint64_t sub_141d56630(struct s_141d56630_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v10, *v11, *v12;
    float v3, v20;
    uint64_t v4, v5;
    uint32_t v6, v8, v9, v13, v15, v16;
    struct s_141d56630_32 *v7;
    struct s_141d56630_33 *v14;
    uint128_t v17, v18, v19;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x199bc_8;
    local_89 = a4;
    if (v1 != 0) {
        v2 = (void *)a1 + 160;
        v3 = 100000000.0f;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)v2;
            if (v6 == 0x1ffff) goto continue_b12;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b12;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b12;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b12;
            v11 = v10 + v8 * v7->f0x8_32;
            v12 = v11 + 156;
            v13 = *(uint32_u *)v12;
            v14 = (struct s_141d56630_33 *)sub_144ef6110(v13);
            if (v14 == NULL) goto continue_b12;
            v15 = v14->f0x158_32;
            if (v15 == 0 || (*(uint32_u *)(a3 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) goto continue_b12;
            if (local_89 == 0) {
                if (sub_140a66e50(v11) != 0) goto continue_b12;
                v16 = *(uint32_u *)v12;
            } else {
                v16 = v13;
            }
            if ((uint8_t)sub_1453d8230(v16) == 0) {
                local_88 = *(uint128_t *)(v11 + 112);
                sub_144dc3790(&local_88, &local_78);
                v17 = v_fsub32x4(*(uint128_t *)a2, local_78);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v4 = v3 > v20 ? (uint64_t)v11 : v4;
                v3 = f32_min_x86(v20, v3);
            }
        continue_b12:
            v5 = v5 + 1;
            if (v5 >= a1->f0x199bc_8) {
                return v4;
            }
            v2 = v2 + 24;
        }
    }
    return 0;
}
