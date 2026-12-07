#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141303e40.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

void sub_141303e40(struct s_141303e40_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = a1->f0x2d8_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            a1->f0x2dc_32 = v1;
        }
    }
    a1->f0x2d8_32 = a2;
    return;
}
