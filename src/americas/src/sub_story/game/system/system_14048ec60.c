#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048ec60.h"

void sub_14048ec60(struct s_14048ec60_0 *a1)
{
    if (a1->f0x2a0_32 != a1->f0xf8_32) {
        VCALL(a1, 2)(a1, 0);
        a1->f0x2a0_32 = a1->f0xf8_32;
    }
    return;
}
