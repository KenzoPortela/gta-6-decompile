#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ce450.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

int8_t sub_1438ce450(uint32_t a1)
{
    struct s_1438ce450_32 *v1;
    uint32_t v2;
    uint128_t v3;
    struct s_144e2d5a0_0 *v4;
    float v5, v6;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = (struct s_1438ce450_32 *)sub_144d9f7c0(a1);
    v2 = v1->f0x1550_32;
    local_28 = *(uint128_t *)((void *)v1 + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v2, 1,   &v3);
    v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
    sub_141083180(v1->f0x8_64, local_30, v4, v3);
    v5 = *(float_u *)local_30;
    v6 = *(float_u *)&local_30[4];
    return as_f32((uint32_t)v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f < as_f32(as_u32(v5) & 0x7fffffff)), 0, 32), (uint128_t)as_u32(f32_sqrt(f32_fma(v6, v6, v5 * v5))), (uint128_t)as_u32(v6))) >= 2.001f;
}
