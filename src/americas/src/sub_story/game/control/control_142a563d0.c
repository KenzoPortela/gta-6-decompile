#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a563d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

int32_t sub_142a563d0(struct s_142a563d0_0 *a1, void *a2)
{
    struct s_142a563d0_32 *v1;
    uint64_t v2, v3;
    uint32_t local_1c;

    VCALL(a2, 15)(a2, &local_1c);
    if (local_1c != a1->f0x0_32) {
        return 0;
    }
    v1 = (struct s_142a563d0_32 *)a1->f0x8_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(a2);
    } else {
        ((fn_t)v3)(v2, a2);
    }
    return 1;
}
