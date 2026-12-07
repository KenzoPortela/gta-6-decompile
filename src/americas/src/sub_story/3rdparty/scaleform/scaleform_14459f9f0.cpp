#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459f9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459f960.h"

int32_t class_146638c00::vf10(void *a2, uint64_t a3)
{
    int32_t v1, v2, v3;

    v2 = this->f0x24_32;
    v1 = this->f0x20_32;
    v3 = (int32_t)(v2 + a3) <= v1 ? (uint32_t)a3 : (uint32_t)(v1 - v2);
    if (v3 >= 1) {
        memcpy(a2, ((void *)(v2 + this->f0x18_64)), (uint32_t)v3);
        this->f0x24_32 = this->f0x24_32 + v3;
    }
    return v3;
}
