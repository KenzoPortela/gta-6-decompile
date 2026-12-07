#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a2400.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bd10.h"

uint128_t sub_1443a2400(struct s_14501bd10_0 *a1, uint32_t a2)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_14501bd10)(a1, 0, a2,   &v1);
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
}
