#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c27310(struct s_143c27310_0 *a1, struct s_143c27310_1 *a2)
{
    uint64_t v1, v2;
    struct s_143c27310_32 *v3;
    struct s_1401e3b80_0 *v4;
    float v5, v7, v9;
    bool v6, v8;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c27310_32 *)sub_1407ba630(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1401e3b80_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_144e40a00(v4, &local_28);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0) {
        return;
    }
    v5 = a2->f0x0_f32;
    v6 = f32_unordered(v5, 0.0f);
    if (!f32_lessgreater(v5, 0.0f) && !v6) {
        v7 = a2->f0x4_f32;
        v8 = f32_unordered(v7, 0.0f);
        if (!f32_lessgreater(v7, 0.0f) && !v8) {
            v9 = a2->f0x8_f32;
            if (v9 == 0.0f) {
                return;
            }
        }
    }
    local_38 = *(uint128_t *)a2;
    sub_1401e3b80(v4, &local_38);
    return;
}
