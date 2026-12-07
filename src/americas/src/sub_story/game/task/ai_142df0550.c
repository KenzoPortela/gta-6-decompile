#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142df0550.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142df0550(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_142df0550_32 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3->f0x108_8 == 1 && v3->f0xf8_32 == 0) goto continue_b6;
        local_98 = *(uint128_t *)(a3 + 112);
        sub_144dc3790(&local_98, &local_78);
        VCALL(v3, 15)(v3, &local_88);
        v4 = v_fsub32x4(local_78, local_88);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 25.0f)) {
            sub_142dd7950(v3, 1);
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
