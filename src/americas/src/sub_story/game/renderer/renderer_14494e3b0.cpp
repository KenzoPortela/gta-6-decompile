#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14494e3b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

int8_t class_1466a1b60::vf3(uint32_t a2)
{
    uint8_t v1;
    struct s_14494e3b0_32 *v2;

    v1 = 1;
    if (__builtin_expect(!!(a2 == 3), 0)) {
        if (this->f0x28_8 == 0) {
            v2 = (struct s_14494e3b0_32 *)this->f0x8_64;
            if (v2->f0x18_32 != 0) {
                return v1;
            }
            return v2->f0x1c_32 != 0;
        }
    } else if (a2 == 0) {
        return v1;
    }
    return 0;
}
