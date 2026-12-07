#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141644ba0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/network/network_1416450e0.h"

void sub_141644ba0(struct s_141644ba0_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_20;

    sub_1416450e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 520) + 208), &local_20);
    v1 = local_20;
    if (a1->f0x48_64 != v1) {
        sub_140d04a30((void *)a1 + 72);
        a1->f0x48_64 = v1;
    }
    v2 = sub_141127c60(a1);
    VCALL(a1, 26)(a1, v2); return;
}
