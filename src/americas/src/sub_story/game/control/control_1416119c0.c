#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1416119c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/control/control_141611a90.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t sub_1416119c0(struct s_1416119c0_0 *a1, void *a2)
{
    struct s_1416119c0_32 *v1;
    uint64_t v2;
    struct s_1416119c0_33 *v3;
    uint32_t v4;
    float v5;
    uint128_t v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1416119c0_32 *)sub_144db62b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_141611a90(a1);
    if ((int32_t)v2 < 0 || (uint32_t)v2 >= v1->f0x83d_8) {
        return 0;
    }
    v3 = (struct s_1416119c0_33 *)sub_145305070(a1, (uint32_t)v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x36_8 & 2) != 0) {
        v4 = (uint32_t)sub_140970550(v1, (uint32_t)v2);
        if (v4 == -1) {
            return 0;
        }
        VCALL(a1, 29)(a1, v4, local_68,   &v3);
        local_88 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_88, &local_78);
        v5 = *(float_u *)&g_14abbe208;
        v6 = v_fsub32x4(local_78, *(uint128_u *)&local_68[48]);
        v7 = v_fmul32x4(v6, v6);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v5 * v5) {
            return 0;
        }
    }
    return 1;
}
