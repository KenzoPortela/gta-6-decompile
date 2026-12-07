#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efee0.h"

float sub_1432efee0(void *a1, uint16_t a2)
{
    uint32_t v1;
    struct s_1432efee0_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = 0x3f800000;
    } else {
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else if ((*(uint32_u *)(v2->f0x10_64 + 28) & 0xfffffffd) == 4) {
            v1 = 0;
        } else {
            v1 = 0x3f800000;
        }
    }
    return as_f32(v1);
}
