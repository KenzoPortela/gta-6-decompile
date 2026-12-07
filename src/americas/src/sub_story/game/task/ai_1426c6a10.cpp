#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426c6a10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1426b93c0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int8_t class_1462717b0::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
        if (v1 == ((uint64_t)(sub_145245810(((struct class_14626b050 *)(a2)))))) {
            v2 = *(float_u *)&g_1477b55b0;
            v3 = (uint128_t)as_u32(v2 * v2);
            sub_14060d220(((struct class_14626b5d0 *)(this)), &local_38);
            sub_14060d220(((struct class_14626b5d0 *)(a2)), &local_48);
            v4 = v_fsub32x4(local_48, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
