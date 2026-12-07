#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a070.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

void sub_14039a070(struct s_14039a070_0 *a1)
{
    struct s_14408ee70_0 *v1;

    a1->f0x40_32 = 0x687ad00d;
    v1 = (struct s_14408ee70_0 *)a1->f0x30_64;
    if (((v1 == NULL) | (a1->f0x38_8 != 1)) == 0) {
        sub_14408ee70(v1, a1); return;
    }
    return;
}
