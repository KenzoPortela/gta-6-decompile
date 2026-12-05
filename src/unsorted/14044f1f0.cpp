#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044f1f0.h"

void class_1465add40::vf6()
{
    uint8_t v1;
    uint32_t v2;

    v1 = this->f0x314_8;
    if (__builtin_expect(!!((v1 & 2) != 0 && (v1 & 1) == 0), 0)) {
        v2 = this->f0x30c_32;
        if (v2 != 3) {
            this->f0x258_32 = v2;
            this->f0x30c_32 = 3;
        }
    }
    this->f0x314_8 = v1 & 0xfe;
    return;
}
