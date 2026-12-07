#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b968a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_143b968a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    void *v5, *v6;

    sub_140004b40(&g_149298b58);
    v1 = *(uint128_t *)(a1 + 7872);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fsub32x4(*(uint128_t *)a2, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (2.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            sub_144d9dab0(&g_149298b58); return;
        }
    }
    sub_1451b9ca0(a1 + 7856, a2);
    v5 = a1 + 0x6168;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
    v6 = a1 + 0x6164;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    sub_144d9dab0(&g_149298b58); return;
}
