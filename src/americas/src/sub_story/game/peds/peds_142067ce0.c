#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142067ce0.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"

void sub_142067ce0(struct s_142067ce0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x10_32;
    v2 = (v1 & 0xffffffe8) | ((a1->f0x20_32 | a1->f0x18_32) & 0x17);
    a1->f0x10_32 = v2;
    if (v1 != v2) {
        sub_1409d2b10(a1, v1, v2);
    }
    a1->f0x18_32 = 0;
    return;
}
