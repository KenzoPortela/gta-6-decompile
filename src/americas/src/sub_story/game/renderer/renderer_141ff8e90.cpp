#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8e90.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"

void class_1463cc7a0::vf1()
{
    float v1;
    void *v2, *v3;

    this->f0x1c_16 = 0;
    v1 = this->f0x50_f32;
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        v2 = (void *)this->f0x8_64;
        v3 = *(ptr_u *)v2;
        this->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v3, 66))(v2, v3);
    }
    return;
}
