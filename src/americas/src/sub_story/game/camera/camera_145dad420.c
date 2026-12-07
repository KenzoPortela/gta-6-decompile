#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145dad420.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_145dad420(uint32_t a1, uint128_t a2)
{
    struct s_145dad420_32 *v1;
    float v2;

    v1 = (struct s_145dad420_32 *)sub_145855030(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) == 0) {
        return;
    }
    sub_1457f34b0(v1);
    if (as_f32((uint32_t)a2) >= 1.0f) {
        if (130.0f >= as_f32((uint32_t)a2)) {
            v2 = as_f32((uint32_t)a2);
            v1->f0x70_f32 = v2;
            return;
        }
    }
    v2 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)a2))), 0, 32)));
    v1->f0x70_f32 = v2;
    return;
}
