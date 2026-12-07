#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3f440.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_145638a90.h"

void sub_145f3f440(uint64_t a1, struct s_145f3f440_1 *a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v6;
    struct s_1455f00d0_1 *v7;

    v1 = a2->f0x28_64;
    v2 = (void *)a2->f0xa8_64;
    v3 = v2 + (v1 << 6);
    v4 = v2 + (v1 << 5);
    v5 = a2->f0xa0_64;
    sub_1455f0060(__noarg, v4, v3, v2);
    v6 = (void *)a2->f0x20_64;
    sub_145638a90(v3, *(uint64_u *)v6, v4);
    v7 = (struct s_1455f00d0_1 *)a2->f0x30_64;
    sub_1455f00d0(v5, v7, *(uint64_u *)v6);
    *(ptr_u *)v6 = v7;
    _CxxThrowException(0, 0);
}
