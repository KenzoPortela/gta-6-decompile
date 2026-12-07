#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d54260.h"

void sub_143d54260(struct s_143d54260_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        a1->f0x24_16 = 0;
        return;
    case 1:
        a1->f0x26_16 = 0;
        return;
    case 2:
        a1->f0x28_16 = 0;
        return;
    case 3:
        a1->f0x2a_32 = 0;
        return;
    case 4:
        a1->f0x2c_16 = 0;
        a1->f0x24_64 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}
