#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143315220.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_143315220(void *a1, struct s_143315220_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x10_32 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return;
    }
    sub_1409620b0(a1 + (v1 << 4) + 48, 1); return;
}
