#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145efc7a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"

void sub_145efc7a0(struct s_145efc7a0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x1710_32 = 0;
    if (__builtin_expect(!!(a1->f0x10e8_32 != 0), 0)) {
        if (a2 == 0 || a1->f0x15a0_32 == 0) {
            v1 = 3;
            a1->f0x1710_32 = v1;
            return;
        }
        if (a1->f0xb78_32 != 0 && a1->f0x1030_32 == 0) {
            v1 = 2;
            a1->f0x1710_32 = v1;
            return;
        }
    } else if (a1->f0xb78_32 != 0) {
        if (a2 == 0) {
            v1 = 2;
            a1->f0x1710_32 = v1;
            return;
        }
        if (a1->f0x1030_32 == 0) {
            v1 = 2;
            a1->f0x1710_32 = v1;
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x608_32 == 0), 1)) {
        return;
    }
    if (a2 == 0 || a1->f0xac0_32 == 0) {
        v1 = 1;
        a1->f0x1710_32 = v1;
    }
    return;
}
