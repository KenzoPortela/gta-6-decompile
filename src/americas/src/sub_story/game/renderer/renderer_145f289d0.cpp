#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f289d0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"

void class_1466605f0::vf33(uint32_t a2, uint64_t a3)
{
    struct s_145f289d0_32 *v1;
    uint64_t v2;

    if (a2 != 1) {
        return;
    }
    if (a3 != 0) {
        return;
    }
    v1 = (struct s_145f289d0_32 *)this->f0x5f0_64;
    if (v1 != NULL && v1->f0xba_16 == this->f0x498_16) {
        v1->f0x3f_8 = v1->f0x3f_8 | 1;
        v2 = this->f0x5f0_64 + 132;
        if (0.5f > *(float_u *)v2) {
            *(uint32_u *)v2 = 0x3f000000;
        }
    }
    return;
}
