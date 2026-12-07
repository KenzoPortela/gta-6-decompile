#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bff220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141bfef50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141bff220(void *a1, struct s_141bff220_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    uint128_t v5;
    float v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];

    if (a3 == 0) {
        v1 = 0;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_141bff0c0)(a2,   &v2);
        v1 = v2;
    }
    v3 = a5;
    if ((uint8_t)a4 != 0) {
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_88);
    } else {
        VCALL(a2, 138)(a2, &local_88, v1);
    }
    v4 = (void *)a6;
    if (v3 != 0) {
        local_78 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_78, &local_98);
    } else {
        VCALL(a1, 138)(a1, &local_98, 1);
    }
    v5 = v_fsub32x4(local_98, local_88);
    VCALL(a2, 142)(a2, local_58, v1);
    v6 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)), *(float_u *)&local_58[4], as_f32((uint32_t)v5) * *(float_u *)local_58);
    if (v4 != NULL) {
        *(float_u *)v4 = v6;
    }
    return;
}
