#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2b580.h"
#include "unsorted/140209f60.h"

void class_1465a9a80::vf12(uint64_t a2, uint64_t a3)
{
    if ((uint16_t)((uint32_t)*(uint16_u *)(this->f0x48_64 + 30) & 0xc) != 8) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 0xdbe0ee64), 0)) {
        if ((uint32_t)a3 != 0x44e21c90 || this->f0x68_32 == (uint32_t)a2) {
            return;
        }
    } else if (this->f0x6c_32 == (uint32_t)a2) {
        return;
    }
    this->vt->vf11(this, a2, a3); return;
}
