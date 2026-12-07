#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3e790.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"

void sub_145f3e790(uint64_t a1, struct s_145f3e790_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0xa8_64;
    v2 = (void *)a2->f0x20_64;
    sub_145621d40(a2->f0xa0_64, v1 + (a2->f0x30_64 << 6), *(uint64_u *)v2);
    *(ptr_u *)v2 = v1;
    _CxxThrowException(0, 0);
}
