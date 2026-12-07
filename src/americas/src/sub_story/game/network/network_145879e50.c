#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879e50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

uint64_t sub_145879e50(void *a1)
{
    return sub_145879e60(a1);
}

uint64_t sub_145879e60(void *a1)
{
    struct s_145879e60_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1 = (struct s_145879e60_32 *)VCALL(v1, 0)(v1, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    return (uint64_t)v1;
}
