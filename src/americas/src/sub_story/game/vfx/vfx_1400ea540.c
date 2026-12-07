#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"

int8_t sub_1400ea540(struct s_1400ea540_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (a1->f0x14_32 & 0x20) | a1->f0x5f38_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v1 = 1;
        } else {
            v1 = a1->f0x5f40_32 != 0;
        }
    }
    return v1;
}
