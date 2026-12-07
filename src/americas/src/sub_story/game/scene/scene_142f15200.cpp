#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142f15200.h"
#include "americas/src/sub_story/game/scene/scene_142f150e0.h"

int32_t class_14639daa0::vf6()
{
    uint64_t rdi;
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
            v2 = (rdi & 0xffffffffffffff00) | 1;
            if (this->f0x10_8 == 0) goto L_b5;
            this->f0x11_8 = this->f0x11_8 | (uint8_t)v2;
            return v2;
        }
    }
    if (__builtin_expect(!!(this->f0x11_8 == 0), 0)) {
        return 0;
    }
    v2 = 0;
L_b5:
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this)   == 0) {
        this->vt->vf5__purecall(this);
        this->f0x11_8 = 0;
        return 0;
    }
    this->f0x11_8 = this->f0x11_8 | (uint8_t)v2;
    return v2;
}
