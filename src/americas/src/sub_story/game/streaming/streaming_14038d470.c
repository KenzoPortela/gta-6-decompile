#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d470.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"

void sub_14038d470(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_30[32];

    local_60 = (uint64_t)local_58;
    *(ptr_u *)local_30 = &local_60;
    *(ptr_u *)&local_30[8] = (void *)sub_142b9d400;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    sub_14005aef0(a1, 255, local_30);
    v1 = *(uint128_t *)local_58;
    v2 = *(uint128_t *)&local_58[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v2)) & 7) != 0) {
        v3 = 0;
    } else {
        v4 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = v_shuffle64x2(v4, v4, 1, 2);
        v3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)), insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), as_f32((uint32_t)v4)))), 0, 32), 0, 1, 2, 4);
    }
    *(uint128_t *)a2 = v3;
    return;
}
