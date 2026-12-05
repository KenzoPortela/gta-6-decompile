#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400ea0c0.h"

void class_146344f50::vf5()
{
    uint32_t v1;

    v1 = this->f0x9a0_32;
    this->f0x9a0_32 = v1 - 1;
    if (v1 == 1) {
        this->vt->vf0_deleting_dtor(this, 1); return;
    }
    return;
}
