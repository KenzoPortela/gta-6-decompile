#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80d20.h"
#include "americas/src/sub_story/game/audio/audio_1407a62f0.h"

int32_t sub_141f80d20(uint64_t a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint128_t v2, v3, v5, v7, v8, v9;
    uint8_t v4;
    uint64_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = a7;
    v5 = *(uint128_t *)(v1 + 144);
    if (((a6 ^ 1) | a4) != 1) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)(v1 + 96);
        local_68 = v5;
        local_58 = v2;
        local_78 = v7;
        v6 = sub_1407a62f0(&local_58, &local_68, &local_78);
        a1 = (uint64_t)&local_58;
    }
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v5), v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return (a1 & 0xffffffffffffff00) | ((((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f) | v4) & (uint8_t)v6) | (*(uint64_u *)v1 == a3));
}
