#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432826a0.h"

int32_t sub_1432826a0(struct s_1432826a0_0 *a1, struct s_1432826a0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v6;
    bool v5;

    v1 = a1->f0xc_8;
    if (v1 != a2->f0xc_8) {
        v2 = -(uint32_t)v1;
    } else {
        v3 = a1->f0x0_32;
        v4 = a2->f0x0_32;
        v5 = (v3 & 6) - 2 < 4;
        if (((v4 & 6) - 6 < 0xfffffffc) ^ v5) {
            v6 = v3 & 0x80;
            if (v6 >> 7 == ((v4 >> 7) & 1)) {
                return ((uint64_t)!(a1->f0x8_f32 > a2->f0x8_f32) << 1) - 1;
            }
            v5 = v6 != 0;
        }
        v2 = -(int32_t)v5;
    }
    return v2 | 1;
}
