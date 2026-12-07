#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140b497d0.h"

int8_t class_146515830::vf14()
{
    uint128_t xmm1;
    float v1, v2;
    uint8_t v3;

    v1 = this->f0xfc_f32;
    v2 = this->f0xf4_f32;
    if (__builtin_expect(!!(v1 != v2), 1)) {
        this->vt->vf17__purecall(this, v1, xmm1);
        v3 = this->f0xf4_f32 == this->f0xfc_f32;
    } else {
        v3 = 1;
    }
    return v3;
}
