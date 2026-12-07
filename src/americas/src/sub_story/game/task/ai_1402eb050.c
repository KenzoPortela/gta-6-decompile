#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402eb890.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"

int32_t sub_1402eb050(void)
{
    struct s_1402eb050_32 *v1;
    struct s_1402eb050_33 *v2;
    uint128_t v3, v4, v5, v6;
    struct s_1402eb050_34 *v7;
    struct s_1402eb050_35 *v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return (uint32_t)(*(uint32_u *)&g_147b942bc != 0) << 3;
    }
    v2 = (struct s_1402eb050_33 *)sub_1402eb370(v1, 0);
    if ((uint8_t)sub_1402eb170(v1) != 0) {
        return 2;
    }
    if (v2 != NULL) {
        if ((v2->f0xb270_8 & 0x10) == 0) {
            local_48 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = v_fsub32x4(local_38, *(uint128_u *)((void *)v2 + 0x2ad0));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            ((void (*)(FD_ANYARGS))sub_140f4bc40)(v2,   &v6);
            return (uint32_t)(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) + 3;
        }
        if ((int32_t)v2->f0xb224_32 >= 1) {
            if ((uint8_t)sub_1451ad1b0(v2) != 0) {
                return 5;
            }
        }
        return 4;
    }
    v7 = (struct s_1402eb050_34 *)sub_144da6540(v1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_1402eb050_35 *)v7->f0x10e0_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_1402eb890(v8->f0x8_64) != 0) {
                return 6;
            }
        }
    }
    return (uint32_t)(*(uint32_u *)&g_147b942bc != 0) << 3;
}
