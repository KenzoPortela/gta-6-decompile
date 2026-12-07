#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fd60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

float sub_14254fd60(struct s_14254fd60_0 *a1)
{
    float v1, v3, v6, v7;
    struct s_14254fd60_36 *v2;
    struct s_14254fd60_33 *v4;
    struct s_14254fd60_38 *v5;
    uint8_t local_58[16];

    v1 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 568);
    ((struct class_146300e48 *)((struct class_146300e48 *)local_58))->ctor_30();
    if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_58))) == 0) {
        v2 = (struct s_14254fd60_36 *)a1->f0x18_64;
        if (v2 != NULL) {
            v3 = *(float_u *)(v2->f0x10_64 + 156);
            v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), (uint128_t)as_u32(v1), (uint128_t)as_u32(v3)));
        }
    } else {
        v1 = *(float_u *)(*(uint64_u *)&local_58[8] + 56);
    }
    v4 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(a1->f0x28_64 + 40)));
    v5 = (struct s_14254fd60_38 *)v4->f0xd8_64;
    if (v5 == NULL) {
        v6 = 0.0f;
    } else {
        v6 = v5->f0x14_f32 + -1.0f;
    }
    v7 = f32_fma(v6, as_f32((uint32_t)sub_1432efee0(((void *)(v4->f0x110_64)), v4->f0x118_16)), 1.0f) * v1;
    return v7;
}
