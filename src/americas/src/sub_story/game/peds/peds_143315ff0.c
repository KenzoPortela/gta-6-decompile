#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143315ff0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_143315ff0(void *a1, struct s_143315ff0_1 *a2)
{
    uint32_t v1;

    sub_1409620b0(a1 + 16, 1);
    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 > 2), 0)) {
        return;
    }
    sub_1409620b0(a1 + ((uint64_t)v1 << 4) + 32, 1); return;
}
