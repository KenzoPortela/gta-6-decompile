#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459fa40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459f960.h"

int32_t class_146638c00::vf11(uint64_t a2)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = this->f0x20_32;
    v2 = this->f0x24_32;
    v3 = (int32_t)(v2 + a2) <= v1 ? (uint32_t)a2 : v1 - v2;
    this->f0x24_32 = v2 + v3;
    return v3;
}
