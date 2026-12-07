#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744820.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/network/network_1412347b0.h"

void sub_145744820(struct s_145744820_0 *a1, void *a2, void *a3, void *a4)
{
    float v1;
    uint128_t v2, v3, v5, v6;
    v256_t v4, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x1c_f32;
    if (v1 != 1.0f) {
        if (v1 != 0.0f && (a1->f0x10_8 != 0 || a1->f0x11_8 == 1)) {
            v1 = as_f32((uint32_t)sub_1400fac80(a1, v1));
        }
    }
    if (v1 != 0.0f) {
        if (v1 != 1.0f) {
            v2 = *(uint128_t *)a3;
            local_48 = *(uint128_t *)a4;
            local_38 = v2;
            sub_1412347b0(a1, &local_78, &local_38, &local_48);
            *(uint128_t *)a2 = local_78;
            v3 = *(uint128_t *)(a3 + 16);
            local_68 = *(uint128_t *)(a4 + 16);
            local_58 = v3;
            sub_140b70680(a1, &local_78, &local_58, &local_68);
            *(uint128_t *)(a2 + 16) = local_78;
            return;
        }
        v4 = *(v256_u *)a4;
        v5 = trunc128_256(v4);
        v6 = extract128_256(v4, 128);
    } else {
        v7 = *(v256_u *)a3;
        v5 = trunc128_256(v7);
        v6 = extract128_256(v7, 128);
    }
    *(v256_u *)a2 = concat256_128(v6, v5);
    return;
}
