#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449487a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc960.h"
#include "americas/src/sub_story/game/renderer/renderer_1449486e0.h"

void *class_1466a2170::vf1(void *a2)
{
    void *v1;
    float v2, v3;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = this->f0x18_f32;
    } else {
        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1));
    }
    v3 = this->f0x8_f32;
    sub_1448fe250(a2, f32_fma(v2, this->f0xc_f32 - v3, v3));
    return a2;
}
