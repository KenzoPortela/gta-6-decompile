#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f585c0.h"

int8_t sub_140f585c0(struct s_140f585c0_0 *a1, struct s_140f585c0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x2b_8;
    if (v1 != 0 && v1 != 1) {
        v2 = a1->f0xc_32 & 0x420000;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return 0;
        }
    }
    if (a2->f0x10_8 == 1) {
        if (__builtin_expect(!!(a2->f0x8_f32 > a1->f0x8_f32), 0)) {
            return 0;
        }
    }
    return 1;
}
