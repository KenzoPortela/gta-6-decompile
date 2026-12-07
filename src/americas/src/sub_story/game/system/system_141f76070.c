#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f76070.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2000.h"

void sub_141f76070(struct s_141f76070_0 *a1)
{
    if (a1->f0xe1_8 == 1) {
        sub_1402a2000(a1->f0xd8_64);
    }
    a1->f0xd8_64 = 0;
    return;
}
