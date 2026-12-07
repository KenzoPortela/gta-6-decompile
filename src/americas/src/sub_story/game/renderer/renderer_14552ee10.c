#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175d310.h"
#include "americas/src/sub_story/game/renderer/renderer_14175d7d0.h"

void sub_14552ee10(void)
{
    uint32_t v1, v8, v9;
    struct s_14552ee10_32 *v2;
    uint64_t v3, v11, v12;
    struct s_14552ee10_33 *v4;
    struct s_14552ee10_34 *v5;
    uint128_t v6, v7;
    void *v10;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e250a8;
    v3 = (uint64_t)v1 * 112 + (uint64_t)v2;
    do {
        v4 = (struct s_14552ee10_33 *)v2->f0x38_64;
        if (v4 == NULL) goto continue_b6;
        v5 = (struct s_14552ee10_34 *)v4->f0x0_64;
        if (v5 == NULL || v5->f0x2c_32 == 0) goto continue_b6;
        if ((v4->f0x10_32 & 5) != 1) goto continue_b6;
        if (v2->f0x60_64 == 0) {
            v6 = v_fsub32x4(*(uint128_t *)&g_149e25610, *(uint128_u *)v5->f0x30_64);
            v7 = v_fmul32x4(v6, v6);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 22500.0f) goto continue_b6;
        }
        v8 = (uint32_t)sub_14175cfd0(v2);
        if (v8 != 1) {
            if (v8 != 0 && v8 != 3) goto continue_b6;
            sub_14175d310(v2);
            sub_140314900(&g_149e24fe0, v4, 1, 0, 0);
            v9 = v2->f0x14_32;
            if (v9 != 0) {
                v10 = (void *)v2->f0x18_64;
                v11 = (uint64_t)v9 << 3;
                v12 = 0;
                for (;;) {
                    sub_140314900(&g_149e24fe0, *(uint64_u *)(v10 + v12), 1, 0, 0);
                    v12 = v12 + 8;
                    if (v11 == v12) break;
                }
            }
        } else {
            if ((uint8_t)sub_14175ce30(v2) == 0) goto continue_b6;
            sub_14175d310(v2);
            sub_140314900(&g_149e24fe0, v4, 1, 0, 0);
        }
        sub_14175d7d0(&g_149e24fe0, v2, v4);
    continue_b6:
        v2 = (void *)v2 + 112;
    } while ((uint64_t)v2 != v3);
    return;
}
