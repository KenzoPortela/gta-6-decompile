#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"

int32_t class_146701b30::vf7()
{
    uint32_t v1, v2, v3;

    v1 = this->f0x90_32;
    this->f0x90_32 = v1 | 0x480012;
    if (__builtin_expect(!!(this->f0x118_8 != 1 || this->f0x11c_32 != 2), 1)) {
        v2 = v1;
    } else {
        v3 = v1 | 0x4480012;
        this->f0x90_32 = v3;
        v2 = v3;
    }
    return v2;
}
