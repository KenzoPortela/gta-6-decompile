#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e47c20.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_142e47c20(uint32_t a1, struct s_1451bcb40_0 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        v2 = a1;
        do {
            local_88 = 0;
            local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1451bcb40(a2, &local_78, &local_88, &local_98);
            v1 = v_fadd32x4(v1, local_78);
            a2 = (void *)a2 + 96;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    *(uint128_t *)a3 = v1;
    return;
}
