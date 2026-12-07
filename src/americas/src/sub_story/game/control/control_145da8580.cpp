#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145da8580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c300b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e240.h"

void *class_146534870::vf5(uint64_t a2, struct s_140001140_32 *a3)
{
    void *v1;
    float v2, v3;

    v1 = (void *)sub_140c300b0(this->f0x28_32, a3);
    v2 = *(float_u *)v1;
    v3 = this->f0x30_f32;
    *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(this->f0x34_f32, v2)));
    return v1;
}
