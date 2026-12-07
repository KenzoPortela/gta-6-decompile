#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144617770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"

int32_t class_1466412f0::class_146641770__vf1_off1()
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)((void *)this)) + 112);
    if ((uint8_t)sub_140ea74e0(((char *)((void *)this)) + 128) == 0) {
        v2 = 0;
    } else {
        v2 = this->vf1();
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != -1) & (uint8_t)v2);
}
