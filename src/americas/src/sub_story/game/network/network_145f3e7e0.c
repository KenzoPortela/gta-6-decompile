#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3e7e0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"

void sub_145f3e7e0(uint64_t a1, struct s_145f3e7e0_1 *a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4, *v6, *v7;

    v1 = a2->f0x30_64;
    v2 = (void *)a2->f0xa8_64;
    v3 = v2 + (v1 << 7);
    v4 = v2 + (v1 << 6);
    v5 = a2->f0xa0_64;
    sub_145621d20(__noarg, v4, v3, v2);
    v6 = (void *)a2->f0x20_64;
    sub_145622720(v3, *(uint64_u *)v6, v4);
    v7 = (void *)a2->f0x38_64;
    sub_145621d40(v5, v7, *(uint64_u *)v6);
    *(ptr_u *)v6 = v7;
    _CxxThrowException(0, 0);
}
