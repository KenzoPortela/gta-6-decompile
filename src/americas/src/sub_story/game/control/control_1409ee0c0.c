#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ee0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/control/control_1409ee100.h"

int32_t sub_1409ee0c0(struct s_1409ee0c0_0 *a1)
{
    struct s_1409ee0c0_32 *v1;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000 && a1->f0x68_32 != 0) {
        v1 = (struct s_1409ee0c0_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 338), 0)) {
            return sub_1409ee100(v1);
        }
    }
    return 0;
}
