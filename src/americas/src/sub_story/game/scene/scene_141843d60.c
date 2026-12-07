#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141843d60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1407ddc40.h"

void sub_141843d60(void *a1, void *a2)
{
    struct s_141843d60_32 *v1;
    struct s_1405798f0_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_141843d60_32 *)sub_140445600(&local_38);
    if (v1 != NULL) {
        v2 = (struct s_1405798f0_0 *)v1->f0x38_64;
        if (v2 != NULL) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) == 0) {
                sub_1405798f0(v2);
                local_28 = *(uint128_t *)a2;
                sub_141843de0(v2, &local_28, 0.0);
            }
        }
    }
    return;
}

void sub_141843de0(struct s_1407ddc40_0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1407ddc40(a1, &local_18, a3, 7, 0xfffcffff);
    return;
}
