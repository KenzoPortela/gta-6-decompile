#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791800.h"

int8_t sub_145791800(struct s_145791800_0 *a1)
{
    uint32_t v1;

    if (a1->f0x75_8 != 0) {
        return 0;
    }
    if (a1->f0x74_8 == 1) {
        v1 = a1->f0x48_32;
        if (v1 == 0xc9534538) {
            return 0;
        }
        if (v1 != 0xdca92776) {
            a1->f0x76_8 = 1;
            return 1;
        }
    }
    if (a1->f0x40_32 != 0xc9534538) {
        a1->f0x76_8 = 1;
        return 1;
    }
    return 0;
}
