#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144617590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1446174f0.h"

int32_t class_1466417a0::vf1()
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_28;

    v1 = this->f0x40_32;
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 80);
    if ((uint8_t)sub_140ea71e0(&local_28) == 0) {
        v2 = (uint64_t)&local_28;
        v3 = 0;
    } else {
        v3 = sub_140ea71b0(((struct class_1466412a0 *)(this)));
        v2 = __clobbered_rcx;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != -1) & (uint8_t)v3);
}
