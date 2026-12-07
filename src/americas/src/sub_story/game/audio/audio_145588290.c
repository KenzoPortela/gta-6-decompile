#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145588290.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

int8_t sub_145588290(struct s_145310bd0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        sub_145310bd0(a1, local_68);
        v2 = *(uint128_t *)&local_68[48];
        local_88 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_88, &local_78);
        v3 = v_fsub32x4(local_78, v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}
