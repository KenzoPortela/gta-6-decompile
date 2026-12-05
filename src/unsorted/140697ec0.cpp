#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140697ec0.h"
#include "unsorted/140260530.h"

void class_1465a9c60::vf4()
{
    uint8_t v1;

    v1 = this->f0x4aa_8;
    if (__builtin_expect(!!((v1 & 4) == 0 && (*(uint8_t *)(this->f0x40_64 + 1248) & 2) != 0), 0)) {
        this->f0x4aa_8 = v1 | 4;
    }
    return;
}
