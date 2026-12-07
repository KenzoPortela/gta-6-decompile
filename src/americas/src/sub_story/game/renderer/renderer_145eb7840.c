#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb7840.h"

int8_t sub_145eb7840(struct s_145eb7840_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
        v1 = (a1->f0x0_64 != 0) & !sub_overflow_s8(0, a1->f0xf_8);
    } else {
        v1 = 1;
    }
    return v1;
}
