#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fdc70.h"
#include "americas/src/sub_story/game/peds/peds_141fa2990.h"

int8_t class_1462374c0::vf2(struct s_1426fdc70_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32 && a2->f0xc0_32 == this->f0xc0_32), 0)) {
        v1 = a2->f0xb0_32;
        if (v1 == this->f0xb0_32 && a2->f0xb8_8 == this->f0xb8_8) {
            return a2->f0xb9_8 == this->f0xb9_8;
        }
    }
    return 0;
}
