#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b7f0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"

int8_t sub_14571b7f0(void *a1)
{
    uint128_t v1, v3, v4, v5;
    uint32_t v2;
    uint8_t v6;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_58;
    uint8_t local_40[24];

    sub_140936f40(local_88);
    sub_140936f20(*(uint64_u *)(*(uint64_u *)local_88 + 48), local_78, 1);
    sub_145421400(local_40, *(uint64_u *)local_78);
    sub_14571b8d0(*(uint64_u *)&local_40[16], local_78);
    v1 = *(uint128_t *)local_78;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, u128(0x477a0000477a0000, 0x477a0000477a0000)));
    if (__builtin_expect(!!((~(uint8_t)v2 & 7) != 0), 0)) {
        local_58 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_58, local_88);
        v3 = v_fsub32x4(*(uint128_t *)local_88, v1);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = !(2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    } else {
        v6 = 0;
    }
    return v6;
}
