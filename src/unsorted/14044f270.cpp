#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044f270.h"
#include "unsorted/14044f2b0.h"

void class_1465ae260::vf6()
{
    this->f0x319_8 = this->f0x319_8 & 0xda;
    this->f0x31b_8 = this->f0x31b_8 & 0xcf;
    this->f0x31a_8 = this->f0x31a_8 & 7;
    this->f0x310_32 = 0x3f800000;
    if ((uint8_t)sub_14044f2b0(this) != 0) {
        this->f0x319_8 = this->f0x319_8 | 0x20;
    }
    return;
}
