#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"

float sub_14423fcc0(void)
{
    struct s_14423fcc0_32 *v1;
    float v2, v3;

    v1 = (struct s_14423fcc0_32 *)sub_145220e30();
    v2 = v1->f0x78_f32;
    v3 = v1->f0x88_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3 - v2), (uint128_t)as_u32(v2 - v3)));
}
