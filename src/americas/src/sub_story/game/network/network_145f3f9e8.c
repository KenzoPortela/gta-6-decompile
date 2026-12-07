#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3f9e8.h"

uint64_t sub_145f3f9e8(uint64_t a1, struct s_145f3f9e8_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    a2->f0x40_64 = a1;
    a2->f0x30_64 = a1;
    v1 = *(uint64_u *)a2->f0x30_64;
    a2->f0x28_64 = v1;
    if (*(uint32_u *)a2->f0x28_64 == 0xe06d7363) {
        v2 = (void *)__current_exception(v1);
        v3 = a2->f0x28_64;
        *(uint64_u *)v2 = v3;
        v4 = *(uint64_u *)(a2->f0x30_64 + 8);
        *(uint64_u *)__current_exception_context(v3)   = v4;
        v5 = terminate();
    } else {
        a2->f0x20_32 = 0;
        v5 = a2->f0x20_32;
    }
    return v5;
}
