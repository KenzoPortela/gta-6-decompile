#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453db530.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1453db630.h"

int8_t sub_1453db530(float a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v6, v8;
    struct s_1453db530_32 *v2;
    uint64_t v3;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1453db530_32 *)sub_144eda820(a3);
    v3 = sub_144ef6280(a3);
    if (v2 != NULL && (v2->f0x13_8 & 1) != 0) {
        return 0;
    }
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 116) & 0x10) != 0 || (*(uint8_t *)(v3 + 256) & 0x10) != 0 || *(int8_t *)(v3 + 133) < 0 || *(int8_t *)(v3 + 273) < 0) {
            return 0;
        }
    }
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    sub_1453db630(&local_58);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(a1 > 0.0f)) {
        v7 = *(float_u *)&g_1499aaae8;
    } else {
        v7 = *(float_u *)&g_1499aab04;
    }
    v8 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}
