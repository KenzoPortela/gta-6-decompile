#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407453d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"

uint64_t sub_1407453d0(void)
{
    return sub_140745400(((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40));
}

uint64_t sub_140745400(struct s_140745400_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_14041e990(a1->f0xd8_64);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0xd0_64;
    VCALL(v2, 12)(v2);
    v3 = (void *)a1->f0xd8_64;
    VCALL(v3, 12)(v3);
    return VCALL(a1, 9)(a1);
}
