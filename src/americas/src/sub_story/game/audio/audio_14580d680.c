#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580d680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c030.h"

float sub_14580d680(struct s_140d61400_0 *a1, struct s_14580d680_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;
    float v5, v6;
    uint32_t v7;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if ((a2->f0x51_8 & 1) != 0) {
        v1 = (void *)a2 + 16;
        v2 = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)a3, u128(0x3fc000003fc00000, 0x3fc000003fc00000), u128(0x80000000c0c00000, 0x8000000080000000)), *(uint128_u *)v1);
        *(uint128_t *)local_58 = 0;
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a1,   &v3);
        local_38 = v2;
        local_48 = *(uint128_t *)v1;
        v4 = sub_141a3c030(a1, &local_48, &local_38, local_58, (uint32_t)v3);
        v5 = a2->f0x8_f32;
        if ((uint8_t)v4 != 0) {
            v6 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        } else {
            v6 = *(float_u *)&local_58[8];
        }
        v7 = as_u32(v5 - v6);
    } else {
        v7 = as_u32(a2->f0x8_f32 - a2->f0x18_f32);
    }
    return as_f32(v7);
}
