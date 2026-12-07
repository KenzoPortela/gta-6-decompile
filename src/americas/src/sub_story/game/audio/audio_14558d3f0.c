#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558d3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/text/text_14189d3d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a820.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"

void sub_14558d3f0(struct s_14558d3f0_0 *a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint64_t v3, v10, v11;
    struct s_14558d3f0_34 *v4;
    float v5, v13;
    uint128_t v6, v7, v8, v9;
    struct s_14558d3f0_32 *v12;
    uint8_t local_58;
    uint64_t local_50;
    uint8_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250);
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        v4 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248);
        if ((int16_t)v4->f0x102_16 <= -1 && (int16_t)v4->f0x104_16 < 0) {
            return;
        }
        sub_14528a820(v1, 128, 3, a1->f0x10c_f32 * 0.17453292f, 1, 0, 0);
        v5 = a1->f0x110_f32;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        v6 = (uint128_t)as_u32(v5 * 0.1134464f);
    } else {
        if ((uint8_t)(v3 - 5) >= 2) {
            return;
        }
        if (v2 == 6) {
            v7 = sub_1450487e0(a1);
            v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.17453292f), 0, 32);
            sub_14528a820(v1, 460, 5, v8, 1, 0, 0);
            sub_14528a820(v1, 461, 5, v8, 1, 0, 0);
            v9 = sub_145334cd0(a1);
            v6 = insert128(v9, as_u32(as_f32((uint32_t)v9) * -0.34906584f), 0, 32);
            sub_14528a820(v1, 458, 3, v6, 1, 0, 0);
            local_48 = 0;
            local_50 = 0;
            local_58 = 1;
            v10 = 459;
            v11 = 3;
            sub_14528a820(v1, v10, v11, v6, local_58, local_50, local_48);
            return;
        }
        v12 = (struct s_14558d3f0_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
        if (v12 == NULL) {
            return;
        }
        if ((uint8_t)sub_144e52850(v12->f0x9c_32) == 0) {
            return;
        }
        sub_14528a820(v1, 128, 3, a1->f0x10c_f32 * 0.06981317f, 1, 0, 0);
        v13 = a1->f0x110_f32;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        v6 = (uint128_t)as_u32(v13 * -0.1134464f);
    }
    v10 = 128;
    v11 = 4;
    sub_14528a820(v1, v10, v11, v6, local_58, local_50, local_48);
    return;
}
