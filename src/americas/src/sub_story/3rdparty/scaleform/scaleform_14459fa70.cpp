#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459fa70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459f960.h"

int32_t class_146638c00::vf14(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (a3 == 0) {
        v1 = a2;
        this->f0x24_32 = v1;
        return v1;
    }
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 != 2) {
            return this->f0x24_32;
        }
        v2 = this->f0x20_32 - a2;
        this->f0x24_32 = v2;
        return v2;
    }
    v1 = a2 + this->f0x24_32;
    this->f0x24_32 = v1;
    return v1;
}
