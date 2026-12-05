#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7e7f0.h"
#include "unsorted/1400053d0.h"

int8_t class_1463cd830::sub_140c7e7f0(uint8_t a2)
{
    uint8_t v1, v2, v3;

    v1 = this->f0x494_8;
    if ((v1 & 1) == a2) {
        v2 = v1;
    } else {
        v3 = (v1 & 0xfe) | a2;
        this->f0x494_8 = v3;
        v2 = v3;
    }
    return v2;
}
