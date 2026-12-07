#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3f500.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"

void sub_145f3f500(uint64_t a1, struct s_145f3f500_1 *a2)
{
    void *v1;
    struct s_1455f00d0_1 *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x20_64;
    v2 = (struct s_1455f00d0_1 *)a2->f0x28_64;
    v3 = a2->f0xa0_64;
    sub_1455f0060(__noarg, v2, *(uint64_u *)v1, a2->f0xa8_64);
    sub_1455f00d0(v3, v2, *(uint64_u *)v1);
    *(uint64_u *)v1 = a2->f0x30_64;
    _CxxThrowException(0, 0);
}
