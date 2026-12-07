#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd20.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"

float class_1466dfd90::vf17()
{
    uint128_t v1, v2;
    float v3;

    v1 = this->vt->vf34__purecall(this, 1.0f);
    v2 = this->vt->vf11__purecall(this);
    v3 = as_f32((uint32_t)v1) - as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf34__purecall)(this, v2));
    return v3;
}
