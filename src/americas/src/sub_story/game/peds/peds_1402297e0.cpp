#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"

void class_14667eec0::vf16(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct class_14667f0c0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    uint8_t v4;
    uint8_t local_68[16];

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v1 != NULL) {
        v2 = a6;
        v3 = a9;
        v4 = this->f0x54_8;
        v5 = this->vt->vf36__purecall(this);
        v6 = this->vt->vf38__purecall(this);
        v1->vt->vf10__purecall(v1, a2, a3, a5, local_68, a4, v2, v4 & 1, a8, v3, (uint32_t)v5, v6);
    }
    return;
}
