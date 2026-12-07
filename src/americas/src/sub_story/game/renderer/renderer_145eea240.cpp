#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eea240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e13b0.h"
#include "americas/src/sub_story/game/script/script_145d87a70.h"

int8_t class_1464fe330::vf11(uint64_t a2, struct s_1420e13b0_33 *a3)
{
    int32_t v1, v2;

    if (a3->f0x2b58_32 == 1) {
        v1 = a3->f0xb25c_32;
        if (__builtin_expect(!!(v1 >= (int32_t)this->f0x20_32), 1)) {
            v2 = this->f0x24_32;
            return (v1 <= v2) | (v2 < 0);
        }
    }
    return 0;
}
