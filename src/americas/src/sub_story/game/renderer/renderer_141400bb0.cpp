#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141400bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

int8_t class_1466fe170::vf7(struct s_141400bb0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t v4;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0 || a2->f0x8_32 != this->f0x8_32) {
        return 0;
    }
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 == a2->f0x18_64 && this->f0x20_8 == a2->f0x20_8), 0)) {
        v2 = this->f0x10_32;
        if (v2 != 0) {
            v3 = a2->f0x10_32;
            v4 = (v2 == v3) | (v3 == 0);
        } else {
            v4 = 1;
        }
        return v4;
    }
    return 0;
}
