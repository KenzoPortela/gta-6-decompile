#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d170.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_14204d170(struct s_14204d170_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x28_32;
    v2 = ((a3 & 0x7ff) << 13) | (a2 & 0x1fff);
    if (__builtin_expect(!!(v1 >> 8 == v2), 0)) {
        return;
    }
    a1->f0x28_32 = (v2 << 8) | (uint8_t)v1;
    sub_1450b6bd0(a1); return;
}
