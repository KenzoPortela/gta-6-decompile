#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t sub_140057660(uint32_t a1, struct s_140057660_1 *a2, float a3, struct s_144e9a620_0 *a4)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint64_t v2, v7;
    struct s_140057660_32 *v3;
    uint32_t v4;
    uint128_t v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x0_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = (struct s_140057660_32 *)sub_1418ac660(a1);
        if (v3 != NULL) {
            v4 = v3->f0xa8_32;
            a2->f0x4_32 = v4;
            v5 = v3->f0x8c_8;
            a2->f0x1_8 = v5;
            a2->f0x0_8 = 1;
            v6 = v4;
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
            goto L_b6;
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | a2->f0x0_8;
    }
    if (((uint8_t)v2 & 1) == 0) {
        return 0;
    }
    v6 = a2->f0x4_32;
L_b6:
    if (a4 != NULL) {
        sub_144f2b0e0(&local_48);
        local_58 = v_shuffle32x4(local_48, v6, 0, 1, 2, 4);
        v7 = sub_144e9a620(a4, &local_58);
        return v7;
    }
    v7 = (v2 & 0xffffffffffffff00) | 1;
    if (a2->f0x1_8 == 0) {
        return v7;
    }
    if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
        v7 = (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) >= a3);
    }
    return v7;
}
