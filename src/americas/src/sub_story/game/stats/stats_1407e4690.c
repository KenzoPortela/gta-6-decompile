#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e4690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"

float sub_1407e4690(struct s_1407e4690_0 *a1)
{
    struct s_140b1cbd0_3 *v1;
    uint128_t v2, v4;
    float v3, v5;
    uint8_t local_58[17];

    v1 = (struct s_140b1cbd0_3 *)sub_1404cb220(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3c088889;
        v3 = 0.0f;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(v1,   &v4);
        *(uint64_u *)local_58 = 0x3f800000;
        *(uint64_u *)&local_58[8] = 0x3f0000003f800000;
        *(uint8_t *)&local_58[16] = 0;
        sub_140b1c870(v1, a1, 0, 25.0f, local_58);
        v2 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.008333334f), 0, 32);
        v3 = *(float_u *)&local_58[4];
    }
    v5 = f32_fma(as_f32((uint32_t)as_u128(atanf(v2))) - 1.0f, 1.0f - v3, 1.0f);
    return v5;
}
