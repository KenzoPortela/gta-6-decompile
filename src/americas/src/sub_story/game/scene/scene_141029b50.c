#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141029b50.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141029b50(struct class_14652df90 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint128_t v5, v6;
    bool v7;
    uint128_t local_38;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 20))(a2)   == 0) {
        v1 = 0;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xece9b297)   == 0 ? NULL : a2;
        v3 = VCALL(v2, 22)(v2);
        if (v3 == 0) {
            v1 = 0;
        } else {
            local_38 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_38, &local_28);
            v4 = v2 + 256;
            v5 = *(uint128_t *)v4;
            v6 = local_28;
            *(uint128_t *)v4 = v6;
            v7 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 7;
            v1 = ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)v7;
            if (v7) {
                sub_141029c30(a1, v2);
            }
        }
    }
    return v1;
}

uint64_t sub_141029c20(struct s_141029c20_0 *a1)
{
    return a1->f0xf8_64;
}

void sub_141029c30(struct s_141029c30_0 *a1, void *a2)
{
    uint128_t v1;
    uint8_t local_28[16];

    if (a1->f0x2158_64 != 0) {
        if ((*(uint8_t *)&g_149e4467f & 1) != 0) {
            sub_144fa06a0(VCALL(a2, 5)(a2), local_28);
            v1 = *(uint128_t *)local_28;
            sub_1401dfc40(a1->f0x2158_64, a2 + 128, v1, *(uint32_u *)&local_28[4], (uint32_t)(v1 >> 64), 1);
        }
    }
    return;
}
