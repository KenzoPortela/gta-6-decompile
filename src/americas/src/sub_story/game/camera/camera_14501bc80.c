#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"

uint128_t sub_14501bc80(struct s_144db8640_0 *a1, uint32_t a2)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(a1, 0, a2,   &v1);
    if (as_f32((uint32_t)v1) > 1.0f || -1.0f > as_f32((uint32_t)v1)) {
        v1 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) < -1.0f), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    return v1;
}
