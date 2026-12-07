#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf3280.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/frontend/frontend_141b23390.h"
#include "americas/src/sub_story/game/task/ai_145d22b50.h"

void sub_141bf3280(uint64_t a1, void *a2)
{
    uint64_t local_8;

    local_8 = a1;
    sub_141bf32b0(&local_8, a1 >> 32, a2);
    return;
}

void sub_141bf32b0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v11;
    struct s_141bf32b0_32 *v2;
    void *v3, *v7, *v10, *v14;
    uint64_t v5, v6, v9, v12;
    struct s_141bf32b0_33 *v8;
    uint128_t v13;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_141bf32b0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_149e253b0;
    v4 = *(uint32_u *)&g_149e253ac;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        v6 = 0;
        do {
            v7 = v3 + v6;
            if (*(uint32_u *)v7 != v1) goto continue_141bf330c;
            if (*(uint32_u *)(v7 + 4) != a2) goto continue_141bf330c;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
                sub_141b23390(v2->f0x4c_32, v2->f0x50_64, a2, a3);
                *(uint128_t *)(v7 + 16) = *(uint128_t *)a3;
                return;
            }
            v8 = (struct s_141bf32b0_33 *)v2->f0x0_64;
            if (v8 == NULL || v8->f0x2c_32 <= a2) {
                v9 = v4;
            } else {
                sub_141b23390(v2->f0x4c_32, v2->f0x50_64, a2, ((uint64_t)a2 << 5) + v8->f0x30_64);
                v9 = *(uint32_u *)&g_149e253ac;
                v3 = *(ptr_u *)&g_149e253b0;
            }
            v10 = v7 + 32;
            memmove(v7, v10, v3 + (v9 << 5) - (uint64_t)v10);
            *(uint32_u *)&g_149e253ac = *(uint32_u *)&g_149e253ac - 1;
            return;
        continue_141bf330c:
            v6 = v6 + 32;
        } while (v5 != v6);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return;
    }
    if (v4 == *(uint32_u *)&g_149e253a8) {
        v11 = v4 >> 1;
        ((void (*)(FD_ANYARGS))sub_145d22b50)((v4 > 1 ? v11 : 1) + v4, (uint8_t)v11);
        v12 = *(uint32_u *)&g_149e253ac;
        v3 = *(ptr_u *)&g_149e253b0;
    } else {
        v12 = v4;
    }
    *(uint32_u *)&g_149e253ac = v12 + 1;
    if (v3 != NULL) {
        v13 = *(uint128_t *)a3;
        v14 = v3 + ((uint64_t)(uint32_t)v12 << 5);
        *(uint32_u *)v14 = *(uint32_u *)a1;
        *(uint32_u *)(v14 + 4) = a2;
        *(uint128_t *)(v14 + 16) = v13;
    }
    sub_141b23390(v2->f0x4c_32, v2->f0x50_64, a2, a3); return;
}
