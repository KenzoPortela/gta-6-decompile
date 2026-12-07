#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455130f0.h"
#include "americas/src/sub_story/game/scene/scene_14139bd80.h"

void sub_1455130f0(struct s_1455130f0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_1455130f0_32 *v2;
    uint64_t v3, v9;
    uint128_t v4, v6;
    float v5, v7;
    bool v8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1455130f0_32 *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    for (;;) {
        if (v2->f0x11_8 != 0) {
            if (v2->f0x10_8 != 0) {
                v4 = a2;
            } else {
                v4 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v5 = as_f32((uint32_t)v4) + v2->f0xc_f32;
            v6 = ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v2->f0x4_f32, v5));
            v2->f0xc_32 = v6;
            sub_14139bd80(a1, v2, insert128(v6, as_u32(as_f32((uint32_t)v6) * v2->f0x8_f32), 0, 32));
            v7 = v2->f0xc_f32;
            if (v2->f0x10_8 != 1) {
                v8 = !(0.0f >= v7);
            } else {
                v8 = !(v7 >= v2->f0x4_f32);
            }
            if (!v8) {
                v2->f0x11_8 = 0;
            }
        }
        v2 = (void *)v2 + 20;
        v9 = v3 - 20;
        if (v3 == 20) break;
        v3 = v9;
    }
    return;
}
