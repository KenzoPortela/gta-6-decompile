#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143831f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_14339ccc0.h"
#include "americas/src/sub_story/game/audio/audio_14339d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a820.h"

void sub_143831f60(struct s_143831f60_0 *a1, struct s_14339ccc0_0 *a2)
{
    int32_t v1;

    sub_14528a820(a2, 582, 2, (uint128_t)a1->f0x230_32 ^ u128(0x8000000080000000, 0x8000000080000000), 1, 0, 0);
    sub_14528a820(a2, 583, 0, (uint128_t)a1->f0x234_32 ^ u128(0x8000000080000000, 0x8000000080000000), 1, 0, 0);
    sub_14528a820(a2, 584, 0, (uint128_t)a1->f0x234_32 ^ u128(0x8000000080000000, 0x8000000080000000), 1, 0, 0);
    sub_143832060(a1, a2);
    v1 = a1->f0xac_32;
    if (v1 < 1) {
        return;
    }
    sub_14339d0b0(a2, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)v1 * 0.05f)), 0, 32)); return;
}

void sub_143832060(struct s_143832060_0 *a1, struct s_14339ccc0_0 *a2)
{
    struct s_143832060_32 *v1;
    int64_t v2;

    if ((int32_t)a1->f0x1540_32 >= 1) {
        v1 = (void *)a1 + 576;
        v2 = 0;
        do {
            VCALL(v1, 4)(v1);
            sub_14339ccc0(a2, (uint32_t)v2, v1->f0x38_32, v1->f0xc_32);
            v2 = v2 + 1;
            v1 = (void *)v1 + 1216;
        } while (v2 < (int32_t)a1->f0x1540_32);
    }
    return;
}
