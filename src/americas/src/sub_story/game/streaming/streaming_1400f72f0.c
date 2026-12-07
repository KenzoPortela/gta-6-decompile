#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f72f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"

int32_t sub_1400f72f0(struct s_1400f72f0_0 *a1, struct s_1400f72f0_1 *a2)
{
    uint128_t v1, v2, v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t local_b8[28];
    uint8_t local_98[64];

    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_b8);
    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if (!(*(float_u *)&local_b8[24] - *(float_u *)&local_b8[8] > as_f32(as_u32(a1->f0x598_f32 - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) & 0x7fffffff))) {
        v4 = 0;
    } else {
        v5 = sub_144eb4210(a2->f0x9c_32);
        if (v5 != 0) {
            v6 = (void *)(v5 + 192);
            return sub_144f8d2c0(v6, (void *)a1 + 1472);
        }
        *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_98[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_98[56] = 0x3f8000003f800000;
        *(uint128_t *)local_98 = 0;
        sub_14014d520(local_98, a2, 1);
        v4 = sub_144f8d2c0((void *)a1 + 1472, local_98);
    }
    return v4;
}
