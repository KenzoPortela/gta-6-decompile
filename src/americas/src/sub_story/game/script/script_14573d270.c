#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573d270.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_14573d270(struct s_14573d270_0 *a1, struct s_14573d270_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        a2->f0x0_64 = 0x3fffffffff;
        v2 = 0xffffffff;
        v3 = 63;
    } else {
        v4 = v1 | a2->f0x0_32;
        a2->f0x0_32 = v4;
        v5 = a2->f0x4_32 | a1->f0x14_32;
        a2->f0x4_32 = v5;
        v2 = v4;
        v3 = v5;
    }
    v6 = a1->f0x18_32;
    if (__builtin_expect(!!(((uint8_t)v6 & 1) == 0), 1)) {
        a2->f0x0_32 = ~v6 & v2;
        a2->f0x4_32 = ~a1->f0x1c_32 & v3;
        return;
    }
    a2->f0x0_64 = 0;
    return;
}
