#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4c770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t sub_140c4c770(struct s_140c4c770_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1;
    struct s_140072980_0 *v2;
    uint64_t v3, v5;
    struct s_140072a40_0 *v4;

    if (a1 != NULL) {
        v1 = *(uint32_u *)&g_149e43f40;
        v2 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144ed5a70(a1, 11);
            v4 = (struct s_140072a40_0 *)sub_140072980(v2, (uint32_t)v3);
            if (v4 != NULL) {
                v5 = sub_140072a40(v4, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), v1, a2), a3);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}
