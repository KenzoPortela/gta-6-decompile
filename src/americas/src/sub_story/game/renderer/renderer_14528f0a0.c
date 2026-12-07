#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f0a0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

uint128_t sub_14528f0a0(void *a1, uint32_t a2)
{
    struct class_14655f2f0 *v1;
    float v2, v4;
    uint64_t v3;

    v1 = (struct class_14655f2f0 *)sub_14528f110(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(float_u *)(a1 + ((uint64_t)a2 << 2) + 812);
    v3 = (uint64_t)v1->vt->vf4__purecall;
    if (v3 != (uint64_t)class_14655f2f0__vf4) {
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v1));
    } else {
        v4 = as_f32((uint32_t)class_14655f2f0__vf4(v1));
    }
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & (uint128_t)as_u32(v2 / v4);
}
