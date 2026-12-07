#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457dfdf0.h"
#include "americas/src/sub_story/game/system/system_14193aef0.h"

void sub_1457dfdf0(struct s_14193aef0_0 *a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        sub_14193aef0(a1);
    }
    if (__builtin_expect(!!((a2 & 2) == 0), 0)) {
        return;
    }
    sub_14193aef0((uint64_t)a1 + 0x220760); return;
}
