#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e142e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_145e142e0(uint32_t a1, uint128_t a2, uint128_t a3)
{
    struct s_144e2dd40_0 *v1;
    float v2;
    uint128_t v3, v4;
    uint8_t local_58[25];

    v1 = (struct s_144e2dd40_0 *)sub_144d9f7c0(a1);
    v2 = f32_sqrt(f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)a3), as_f32((uint32_t)a2) * as_f32((uint32_t)a2)));
    v3 = insert128(a2, as_u32(v2), 0, 32);
    if (v2 > 0.0f) {
        v4 = atan2f(a2 ^ u128(0x8000000080000000, 0x8000000080000000), a3);
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        sub_144e2d0f0(local_58, v4);
        sub_144e2dd40(v1, local_58);
        if (0.101f > v2) {
            v3 = 0x3dced917;
        }
    }
    sub_1409c7a00((void *)v1 + 5296, v3);
    return;
}
