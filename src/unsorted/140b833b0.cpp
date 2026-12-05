#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b833b0.h"
#include "unsorted/140151c40.h"

void class_146568df0::vf61()
{
    int32_t v1;

    v1 = this->f0x1228_32;
    if (v1 >= 0) {
        *(uint64_u *)(this->f0x1210_64 + ((int64_t)v1 << 3)) = 0;
        this->f0x1228_32 = v1 - 1;
    }
    return;
}
